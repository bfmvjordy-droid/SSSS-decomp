// rea decompile_all
// name: FUN_00c6edd0
// address: 0xc6edd0
// body: available
// range: 0xc6edd0-0xc6eeaa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c6edd0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  
  iVar3 = param_3;
  piVar1 = (int *)(in_ECX + 0x20);
  if (param_3 < 0) {
    if (*(uint *)(in_ECX + 0x24) == (*(uint *)(in_ECX + 0x28) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,0x30);
    }
    puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x24) * 0x30 + *piVar1);
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x24) + 1;
    iVar5 = *(int *)(in_ECX + 0x24) - param_3;
    uVar6 = *(uint *)(in_ECX + 0x28) & 0x3fffffff;
    if ((int)uVar6 < iVar2) {
      iVar7 = uVar6 * 2;
      if (iVar7 <= iVar2) {
        iVar7 = iVar2;
      }
      FUN_009afb80(&param_3,&PTR_vftable_01b05524,piVar1,iVar7,0x30);
    }
    iVar7 = iVar3 * 0x30 + *piVar1;
    FUN_009d1db0(iVar7 + 0x30,iVar7,iVar5 * 0x30);
    *(int *)(in_ECX + 0x24) = iVar2;
    puVar4 = (undefined4 *)(*piVar1 + iVar3 * 0x30);
  }
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  puVar4[4] = *param_2;
  puVar4[5] = param_2[1];
  puVar4[6] = param_2[2];
  puVar4[7] = param_2[3];
  puVar4[8] = 0;
  return;
}

