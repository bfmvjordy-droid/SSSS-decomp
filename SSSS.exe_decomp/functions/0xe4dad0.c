// rea decompile_all
// name: FUN_00e4dad0
// address: 0xe4dad0
// body: available
// range: 0xe4dad0-0xe4dbd0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4dad0(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  piVar2 = (int *)FUN_009ddf50(param_1,0);
  piVar1 = param_3;
  if ((piVar2 != (int *)0x0) && (uVar7 = piVar2[1] & 0x7fffffff, uVar7 != 0)) {
    iVar5 = param_3[1];
    iVar4 = iVar5 + uVar7;
    if ((int)(param_3[2] & 0x3fffffffU) < iVar4) {
      iVar3 = (param_3[2] & 0x3fffffffU) * 2;
      if (iVar3 <= iVar4) {
        iVar3 = iVar4;
      }
      FUN_009afb80(&param_3,&PTR_vftable_01b0551c,param_3,iVar3,4);
    }
    piVar1[1] = piVar1[1] + uVar7;
    iVar4 = piVar2[2];
    iVar3 = 0;
    puVar8 = (undefined4 *)(*piVar1 + iVar5 * 4);
    if (-1 < iVar4) {
      piVar6 = (int *)*piVar2;
      do {
        if (*piVar6 != -1) break;
        iVar3 = iVar3 + 1;
        piVar6 = piVar6 + 2;
      } while (iVar3 <= iVar4);
    }
    if (iVar3 <= iVar4) {
      do {
        *puVar8 = *(undefined4 *)(*piVar2 + iVar3 * 8);
        iVar4 = piVar2[2];
        iVar3 = iVar3 + 1;
        puVar8 = puVar8 + 1;
        if (iVar4 < iVar3) break;
        piVar6 = (int *)(*piVar2 + iVar3 * 8);
        do {
          if (*piVar6 != -1) break;
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 2;
        } while (iVar3 <= iVar4);
      } while (iVar3 <= iVar4);
    }
  }
  if (param_2 != 0) {
    iVar4 = FUN_00e4c330(param_1);
    if (iVar4 != -1) {
      iVar5 = *(int *)(in_ECX + 0x14);
      do {
        FUN_00e4dad0(*(undefined4 *)(iVar5 + iVar4 * 8),param_2,piVar1);
        iVar5 = *(int *)(in_ECX + 0x14);
        iVar4 = *(int *)(iVar5 + 4 + iVar4 * 8);
      } while (iVar4 != -1);
    }
  }
  return;
}

