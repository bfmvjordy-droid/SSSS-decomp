// rea decompile_all
// name: FUN_00834100
// address: 0x834100
// body: available
// range: 0x834100-0x83430d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00834100(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9
            ,undefined4 param_10,int param_11,int param_12,int param_13,int param_14,
            undefined4 param_15)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  uVar1 = param_9;
  uVar7 = param_9 - 1;
  if (uVar7 < 5) {
    cVar2 = FUN_00880510();
    if (cVar2 == '\0') {
      iVar6 = *(int *)(in_ECX + 0xe0 + (param_9 * 0x16 + param_14) * 4);
      uVar7 = param_9;
      if (iVar6 != 0) {
LAB_008341b1:
        (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar6);
        FUN_0082f7f0(param_9,param_10,uVar7,8);
        if (param_11 == 0) {
          if (0 < (int)param_9) {
            puVar3 = &DAT_01ff3690;
            do {
              *puVar3 = 0x3f800000;
              puVar3[1] = 0x3f800000;
              puVar3[2] = 0x3f800000;
              puVar3[3] = 0x3f800000;
              puVar3 = puVar3 + 4;
              param_9 = param_9 - 1;
            } while (param_9 != 0);
          }
        }
        else if (0 < (int)param_9) {
          puVar3 = &DAT_01ff3690;
          do {
            *puVar3 = *(undefined4 *)(param_11 + -0x1ff3690 + (int)puVar3);
            puVar3[1] = *(undefined4 *)(param_11 + -0x1ff368c + (int)puVar3);
            puVar3[2] = *(undefined4 *)(param_11 + -0x1ff3688 + (int)puVar3);
            puVar3[3] = *(undefined4 *)(param_11 + -0x1ff3684 + (int)puVar3);
            puVar3 = puVar3 + 4;
            param_9 = param_9 - 1;
          } while (param_9 != 0);
        }
        if ((int)uVar1 < (int)uVar7) {
          puVar3 = &DAT_01ff3690 + uVar1 * 4;
          iVar6 = uVar7 - uVar1;
          do {
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
            puVar3[3] = 0;
            puVar3 = puVar3 + 4;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
                  (*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,uVar7);
        if (param_12 != 0) {
          (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x28),param_12);
        }
        if (param_13 != 0) {
          (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x24),param_13);
        }
        uVar4 = FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             param_15);
        return uVar4;
      }
    }
    else {
      piVar5 = (int *)(in_ECX + 0x21e0 + (uVar7 * 0x16 + param_14) * 4);
      do {
        uVar7 = uVar7 + 1;
        piVar5 = piVar5 + 0x16;
        if ((param_14 != 0x15) && (iVar6 = *piVar5, iVar6 != 0)) goto LAB_008341b1;
      } while ((int)uVar7 < 5);
    }
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x286f);
      FUN_007e7290("CTextureUtil::DrawRectGPU_MadT1_Sn(): GetHandle_tech_MadT1_Sn(%d, %d) failed.\n"
                   ,param_9,param_14);
    }
  }
  return 0x80004001;
}

