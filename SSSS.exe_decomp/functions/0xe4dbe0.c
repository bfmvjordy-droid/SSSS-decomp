// rea decompile_all
// name: FUN_00e4dbe0
// address: 0xe4dbe0
// body: available
// range: 0xe4dbe0-0xe4dd3c inclusive
// range: 0xe4dd40-0xe4dd7c inclusive
// range: 0xe4dd80-0xe4ddb4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4dbe0(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if ((param_1 != 0) && (iVar1 = FUN_009dd960(param_1,0), iVar1 != 0)) {
    for (iVar2 = FUN_00e4c4b0(iVar1); iVar2 != -1;
        iVar2 = *(int *)(*(int *)(in_ECX + 0x34) + 4 + iVar2 * 8)) {
      uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 8);
      if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b0551c,param_4,4);
      }
      *(undefined4 *)(*param_4 + param_4[1] * 4) = uVar4;
      param_4[1] = param_4[1] + 1;
    }
    if (((param_3 != 0) && (piVar3 = (int *)FUN_009ddf50(iVar1,0), piVar3 != (int *)0x0)) &&
       ((piVar3[1] & 0x7fffffffU) != 0)) {
      iVar2 = piVar3[2];
      param_1 = 0;
      if (-1 < iVar2) {
        piVar5 = (int *)*piVar3;
        do {
          if (*piVar5 != -1) break;
          param_1 = param_1 + 1;
          piVar5 = piVar5 + 2;
        } while (param_1 <= iVar2);
      }
      if (param_1 <= iVar2) {
        do {
          piVar5 = *(int **)(*piVar3 + param_1 * 8);
          iVar6 = 0;
          iVar2 = (**(code **)(*piVar5 + 0x14))();
          if (0 < iVar2) {
            do {
              uVar4 = (**(code **)(*piVar5 + 0x54))(iVar6);
              if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b0551c,param_4,4);
              }
              *(undefined4 *)(*param_4 + param_4[1] * 4) = uVar4;
              param_4[1] = param_4[1] + 1;
              iVar6 = iVar6 + 1;
              iVar2 = (**(code **)(*piVar5 + 0x14))();
            } while (iVar6 < iVar2);
          }
          iVar2 = piVar3[2];
          param_1 = param_1 + 1;
          if (param_1 <= iVar2) {
            piVar5 = (int *)(*piVar3 + param_1 * 8);
            do {
              if (*piVar5 != -1) break;
              param_1 = param_1 + 1;
              piVar5 = piVar5 + 2;
            } while (param_1 <= iVar2);
          }
        } while (param_1 <= iVar2);
      }
    }
    if ((param_2 != 0) && (iVar1 = FUN_00e4c330(iVar1), iVar1 != -1)) {
      iVar2 = *(int *)(in_ECX + 0x14);
      do {
        iVar6 = param_2;
        iVar7 = param_3;
        piVar3 = param_4;
        uVar4 = (**(code **)(**(int **)(iVar2 + iVar1 * 8) + 8))(param_2,param_3,param_4);
        FUN_00e4dbe0(uVar4,iVar6,iVar7,piVar3);
        iVar2 = *(int *)(in_ECX + 0x14);
        iVar1 = *(int *)(iVar2 + 4 + iVar1 * 8);
      } while (iVar1 != -1);
    }
  }
  return;
}

