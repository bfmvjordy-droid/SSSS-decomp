// rea decompile_all
// name: FUN_00851690
// address: 0x851690
// body: available
// range: 0x851690-0x85171c inclusive
// range: 0x851720-0x8519d5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00851690(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
            undefined4 param_10,int param_11,int param_12,int *param_13,int param_14,
            undefined4 param_15)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  
  if (param_13 == (int *)0x0) {
    uVar5 = FUN_00843830(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_14,param_15);
    return uVar5;
  }
  uVar8 = param_9 - 1;
  if (uVar8 < 4) {
    iVar7 = in_ECX + 0x6970 + (uVar8 * 0x16 + param_14) * 4;
    do {
      piVar1 = (int *)(iVar7 + 0x58);
      iVar7 = iVar7 + 0x58;
      uVar8 = uVar8 + 1;
      if (*piVar1 != 0) {
        (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*piVar1);
        FUN_0082f7f0(param_9,param_10,uVar8,8);
        if (param_11 == 0) {
          if (0 < param_9) {
            puVar6 = &DAT_01ff3690;
            iVar7 = param_9;
            do {
              *puVar6 = 0x3f800000;
              puVar6[1] = 0x3f800000;
              puVar6[2] = 0x3f800000;
              puVar6[3] = 0x3f800000;
              puVar6 = puVar6 + 4;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
        else if (0 < param_9) {
          puVar6 = &DAT_01ff3690;
          param_14 = param_9;
          do {
            *puVar6 = *(undefined4 *)(param_11 + -0x1ff3690 + (int)puVar6);
            puVar6[1] = *(undefined4 *)(param_11 + -0x1ff368c + (int)puVar6);
            puVar6[2] = *(undefined4 *)(param_11 + -0x1ff3688 + (int)puVar6);
            puVar6[3] = *(undefined4 *)(param_11 + -0x1ff3684 + (int)puVar6);
            puVar6 = puVar6 + 4;
            param_14 = param_14 + -1;
          } while (param_14 != 0);
        }
        if (param_9 < (int)uVar8) {
          puVar6 = &DAT_01ff3690 + param_9 * 4;
          param_9 = uVar8 - param_9;
          do {
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar6[2] = 0;
            puVar6[3] = 0;
            puVar6 = puVar6 + 4;
            param_9 = param_9 + -1;
          } while (param_9 != 0);
        }
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
                  (*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,uVar8);
        if (param_12 != 0) {
          (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_12);
        }
        (**(code **)(*param_13 + 0x34))(4);
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x6c),param_13);
        fVar2 = (float)param_13[0xd];
        if (param_13[0xd] < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar3 = (float)param_13[0xe];
        if (param_13[0xe] < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        fVar4 = (float)param_13[0x17];
        if (param_13[0x17] < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        DAT_01ff3080 = (fVar2 - 1.0) / fVar2;
        DAT_01ff3084 = (fVar3 - 1.0) / fVar3;
        DAT_01ff3088 = (fVar4 - 1.0) / fVar4;
        DAT_01ff3090 = 0.5 / fVar2;
        DAT_01ff308c = 0;
        DAT_01ff3094 = 0.5 / fVar3;
        DAT_01ff3098 = 0.5 / fVar4;
        DAT_01ff309c = 0x3f000000;
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
                  (*(undefined4 *)(in_ECX + 0xf0),&DAT_01ff3080,2);
        uVar5 = FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             param_15);
        return uVar5;
      }
    } while ((int)uVar8 < 4);
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x26f5);
      FUN_007e7290("CTextureUtil::DrawRectGPU_MadT1_Sn(): GetHandle_tech_MadT1_Sn(%d, %d) failed.\n"
                   ,param_9,param_14);
    }
  }
  return 0x80004001;
}

