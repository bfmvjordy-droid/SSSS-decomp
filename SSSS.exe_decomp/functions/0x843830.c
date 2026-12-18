// rea decompile_all
// name: FUN_00843830
// address: 0x843830
// body: available
// range: 0x843830-0x84393c inclusive
// range: 0x843940-0x843b8c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00843830(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,undefined4 param_10,int param_11,int param_12,int param_13,
                 undefined4 param_14)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int local_98 [4];
  int local_88 [32];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_98 + 0x25);
  uVar6 = param_9 - 1;
  if (uVar6 < 0x1c) {
    local_98[3] = in_ECX;
    cVar1 = FUN_00880510();
    if (cVar1 == '\0') {
      uVar6 = param_9 + 1;
      piVar4 = (int *)(in_ECX + 0xbe0 + (uVar6 * 0x16 + param_13) * 4);
      do {
        iVar5 = piVar4[-0x2d6];
        piVar4 = piVar4 + -0x16;
        uVar6 = uVar6 - 1;
        if (param_13 == 0x15) {
          iVar3 = 0;
        }
        else {
          iVar3 = *piVar4;
        }
        if (iVar5 != 0) goto LAB_00843a03;
        if (iVar3 != 0) {
          iVar5 = 0;
          if (3 < param_9) {
            iVar3 = iVar5;
            piVar4 = (int *)(param_11 + 0x1c);
            do {
              iVar5 = iVar3 + 4;
              local_98[iVar5] = piVar4[-4];
              local_98[iVar3 + 5] = *piVar4;
              local_98[iVar3 + 6] = piVar4[4];
              local_98[iVar3 + 7] = piVar4[8];
              iVar3 = iVar5;
              piVar4 = piVar4 + 0x10;
            } while (iVar5 < param_9 + -3);
          }
          if (iVar5 < param_9) {
            piVar4 = (int *)(param_11 + 0xc + iVar5 * 0x10);
            do {
              iVar3 = iVar5 + 1;
              local_98[iVar5 + 4] = *piVar4;
              piVar4 = piVar4 + 4;
              iVar5 = iVar3;
            } while (iVar3 < param_9);
          }
          FUN_00834310(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,local_98 + 4,param_12,param_13,param_14);
          __security_check_cookie(local_8 ^ (uint)(local_98 + 0x25));
          return;
        }
      } while (0 < (int)uVar6);
    }
    else {
      iVar3 = in_ECX + 0xe0 + (uVar6 * 0x16 + param_13) * 4;
      do {
        iVar5 = *(int *)(iVar3 + 0x58);
        iVar3 = iVar3 + 0x58;
        uVar6 = uVar6 + 1;
        if (iVar5 != 0) goto LAB_00843a03;
      } while ((int)uVar6 < 0x1c);
    }
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x2783);
      FUN_007e7290("CTextureUtil::DrawRectGPU_MadT1_Sn(): GetHandle_tech_MadT1_Sn(%d, %d) failed.\n"
                   ,param_9,param_13);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_98 + 0x25));
  return;
LAB_00843a03:
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar5);
  FUN_0082f7f0(param_9,param_10,uVar6,8);
  if (param_11 == 0) {
    if (param_9 < 1) goto LAB_00843aaa;
    puVar2 = &DAT_01ff3690;
    local_98[2] = 0x3f800000;
    local_98[1] = 0x3f800000;
    local_98[0] = 0x3f800000;
    iVar5 = param_9;
    do {
      *puVar2 = 0x3f800000;
      puVar2[1] = 0x3f800000;
      puVar2[2] = 0x3f800000;
      puVar2[3] = 0x3f800000;
      puVar2 = puVar2 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  else {
    if (param_9 < 1) goto LAB_00843aaa;
    puVar2 = &DAT_01ff3690;
    iVar5 = param_9;
    do {
      *puVar2 = *(undefined4 *)(param_11 + -0x1ff3690 + (int)puVar2);
      puVar2[1] = *(undefined4 *)(param_11 + -0x1ff368c + (int)puVar2);
      puVar2[2] = *(undefined4 *)(param_11 + -0x1ff3688 + (int)puVar2);
      puVar2[3] = *(undefined4 *)(param_11 + -0x1ff3684 + (int)puVar2);
      puVar2 = puVar2 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  in_ECX = local_98[3];
LAB_00843aaa:
  if (param_9 < (int)uVar6) {
    local_98[2] = 0;
    local_98[1] = 0;
    local_98[0] = 0;
    puVar2 = &DAT_01ff3690 + param_9 * 4;
    param_9 = uVar6 - param_9;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2 = puVar2 + 4;
      param_9 = param_9 + -1;
    } while (param_9 != 0);
    in_ECX = local_98[3];
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
            (*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,uVar6);
  if (param_12 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x24),param_12);
  }
  FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_14);
  __security_check_cookie(local_8 ^ (uint)(local_98 + 0x25));
  return;
}

