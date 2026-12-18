// rea decompile_all
// name: FUN_00e574e0
// address: 0xe574e0
// body: available
// range: 0xe574e0-0xe5761d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e574e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_009afb80(local_10,&PTR_vftable_01b0551c,&local_c,0x80,8);
  piVar1 = (int *)FUN_00e574b0(local_10,param_2,param_3,&local_c);
  if ((*piVar1 == 0) &&
     (piVar1 = (int *)(**(code **)(*param_4 + 4))(local_10,param_2,param_3,&local_c), *piVar1 == 0))
  {
    iVar3 = 0;
    iVar2 = local_c;
    if (0 < local_8) {
      do {
        piVar1 = *(int **)(iVar2 + iVar3 * 8);
        if (*piVar1 != 0) {
          piVar1 = (int *)FUN_00e574e0(local_10,*piVar1,*(undefined4 *)(iVar2 + 4 + iVar3 * 8),
                                       param_4);
          iVar2 = local_c;
          if (*piVar1 == 1) {
            *param_1 = 1;
            if (local_4 < 0) {
              return param_1;
            }
            iVar3 = local_4 * 8;
            goto LAB_00e57604;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_8);
    }
    *param_1 = 0;
    if (local_4 < 0) {
      return param_1;
    }
    iVar3 = local_4 * 8;
  }
  else {
    *param_1 = 1;
    if (local_4 < 0) {
      return param_1;
    }
    iVar3 = local_4 * 8;
    iVar2 = local_c;
  }
LAB_00e57604:
  local_8 = 0;
  (**(code **)(PTR_vftable_01b0551c + 0x10))(iVar2,iVar3);
  return param_1;
}

