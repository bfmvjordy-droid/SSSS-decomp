// rea decompile_all
// name: FUN_0091ab4f
// address: 0x91ab4f
// body: available
// range: 0x91ab4f-0x91ace8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091ab4f(int *param_1,uint param_2,uint param_3,int param_4,uint *param_5,int *param_6,
                 undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int local_8;
  
  piVar2 = param_1;
  *param_5 = param_2;
  piVar6 = param_1 + 4;
  local_8 = (int)(param_3 * 0x1000 - param_1[2]) / param_1[1] - *param_1;
  if (*param_6 < local_8) {
    local_8 = *param_6;
  }
  if (local_8 < 1) {
    *param_6 = 0;
    *param_5 = 0;
  }
  else {
    param_1 = (int *)0x0;
    if (param_2 != 0) {
      do {
        FUN_009241a6(*(undefined4 *)(param_4 + (int)param_1 * 4),param_3 << 2);
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < param_2);
    }
    if (param_2 == 1) {
      iVar3 = FUN_0091a52d(piVar2[1],piVar6,local_8,param_7);
    }
    else if (param_2 == 2) {
      iVar3 = FUN_0091a6d3(piVar2[2],piVar2[1],piVar6,local_8,param_4);
    }
    else {
      iVar3 = FUN_0091a9c0(piVar2[2],piVar2[1],param_2);
    }
    if (param_3 < 4) {
      param_1 = (int *)0x0;
      if (param_2 != 0) {
        uVar4 = 4 - param_3;
        param_5 = (uint *)(piVar6 + param_3);
        do {
          uVar5 = 0;
          if (uVar4 != 0) {
            piVar7 = piVar6;
            uVar8 = uVar4;
            do {
              *piVar7 = *(int *)(((int)param_5 - (int)piVar6) + (int)piVar7);
              piVar7 = piVar7 + 1;
              uVar8 = uVar8 - 1;
              uVar5 = uVar4;
            } while (uVar8 != 0);
          }
          iVar1 = *(int *)(param_4 + (int)param_1 * 4);
          if (uVar5 < 4) {
            piVar7 = piVar6 + uVar5;
            iVar9 = 4 - uVar5;
            do {
              *piVar7 = *(int *)(((iVar1 + param_3 * 4 + -0x10) - (int)piVar6) + (int)piVar7);
              piVar7 = piVar7 + 1;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
          param_1 = (int *)((int)param_1 + 1);
          param_5 = param_5 + 5;
          piVar6 = piVar6 + 5;
        } while (param_1 < param_2);
      }
    }
    else {
      uVar4 = 0;
      if (param_2 != 0) {
        param_1 = piVar6;
        do {
          iVar1 = *(int *)(param_4 + uVar4 * 4);
          iVar9 = 4;
          piVar6 = param_1;
          do {
            *piVar6 = *(int *)(((iVar1 + param_3 * 4 + -0x10) - (int)param_1) + (int)piVar6);
            piVar6 = piVar6 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          param_1 = param_1 + 5;
          uVar4 = uVar4 + 1;
        } while (uVar4 < param_2);
      }
    }
    piVar2[2] = iVar3 + param_3 * -0x1000;
    *param_6 = local_8;
  }
  return;
}

