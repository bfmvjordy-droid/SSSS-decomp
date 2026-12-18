// rea decompile_all
// name: FUN_00e43f80
// address: 0xe43f80
// body: available
// range: 0xe43f80-0xe440b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e43f80(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_8 = 0;
  piVar4 = param_2;
  if (0 < param_2[4]) {
    do {
      iVar7 = *(int *)(piVar4[3] + 4 + local_8 * 8);
      uVar2 = *(undefined4 *)(piVar4[3] + local_8 * 8);
      if (iVar7 == -1) {
        iVar7 = *(int *)(in_ECX + 0x50);
        piVar5 = (int *)(iVar7 + 0x34);
        if (*(uint *)(iVar7 + 0x38) == (*(uint *)(iVar7 + 0x3c) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar5,4);
        }
        *(undefined4 *)(*piVar5 + *(int *)(iVar7 + 0x38) * 4) = uVar2;
      }
      else {
        iVar6 = *(int *)(in_ECX + 0x50);
        piVar5 = (int *)(iVar6 + 0x40);
        if (*(uint *)(iVar6 + 0x44) == (*(uint *)(iVar6 + 0x48) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar5,0xc);
        }
        puVar1 = (undefined4 *)(*piVar5 + *(int *)(iVar6 + 0x44) * 0xc);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uVar2;
          puVar1[1] = iVar7;
          puVar1[2] = 7;
        }
        piVar4 = param_2;
      }
      piVar5[1] = piVar5[1] + 1;
      local_8 = local_8 + 1;
    } while (local_8 < piVar4[4]);
  }
  iVar7 = 0;
  if (0 < piVar4[1]) {
    iVar6 = 0;
    do {
      iVar3 = *piVar4;
      local_8 = *(int *)(iVar3 + 8 + iVar6);
      local_4 = *(undefined1 *)(iVar3 + 0xc + iVar6);
      local_3 = *(undefined1 *)(iVar3 + iVar6 + 0xd);
      piVar5 = (int *)FUN_00e43e00(&param_2,&local_8,iVar3 + iVar6);
      if (*piVar5 == 1) {
        *param_1 = 1;
        return;
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar7 < piVar4[1]);
  }
  *param_1 = 0;
  return;
}

