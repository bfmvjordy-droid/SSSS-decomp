// rea decompile_all
// name: FUN_00afafb0
// address: 0xafafb0
// body: available
// range: 0xafafb0-0xafb0e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00afafb0(int param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  piVar3 = param_5;
  iVar8 = param_3;
  if (param_1 == 3) {
    iVar1 = param_5[1];
    iVar6 = iVar1 + param_3;
    if ((int)(param_5[2] & 0x3fffffffU) < iVar6) {
      iVar4 = (param_5[2] & 0x3fffffffU) * 2;
      if (iVar4 <= iVar6) {
        iVar4 = iVar6;
      }
      FUN_009afb80(&param_1,&PTR_vftable_01b05524,param_5,iVar4,4);
    }
    piVar3[1] = piVar3[1] + iVar8;
    piVar3 = (int *)(*piVar3 + iVar1 * 4);
    if (param_4 == 0) {
      if (0 < iVar8) {
        iVar6 = (int)param_2 - (int)piVar3;
        do {
          *piVar3 = *(int *)(iVar6 + (int)piVar3);
          piVar3 = piVar3 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        return;
      }
    }
    else if (0 < iVar8) {
      iVar6 = (int)param_2 - (int)piVar3;
      do {
        *piVar3 = *(int *)((int)piVar3 + iVar6) + param_4;
        piVar3 = piVar3 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  else if (param_1 == 4) {
    iVar4 = param_5[1];
    iVar1 = param_3 * 3 + -6;
    iVar6 = iVar4 + iVar1;
    if ((int)(param_5[2] & 0x3fffffffU) < iVar6) {
      iVar2 = (param_5[2] & 0x3fffffffU) * 2;
      if (iVar6 < iVar2) {
        iVar6 = iVar2;
      }
      FUN_009afb80(&param_1,&PTR_vftable_01b05524,param_5,iVar6,4);
    }
    piVar3[1] = piVar3[1] + iVar1;
    uVar7 = 2;
    piVar3 = (int *)(*piVar3 + iVar4 * 4);
    if (2 < iVar8) {
      do {
        piVar5 = param_2 + 1;
        *piVar3 = *param_2 + param_4;
        if ((uVar7 & 1) == 0) {
          piVar3[1] = *piVar5 + param_4;
          iVar6 = param_2[2];
        }
        else {
          piVar3[1] = param_2[2] + param_4;
          iVar6 = *piVar5;
        }
        piVar3[2] = iVar6 + param_4;
        uVar7 = uVar7 + 1;
        piVar3 = piVar3 + 3;
        param_2 = piVar5;
      } while ((int)uVar7 < iVar8);
      return;
    }
  }
  return;
}

