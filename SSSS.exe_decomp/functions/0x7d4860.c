// rea decompile_all
// name: FUN_007d4860
// address: 0x7d4860
// body: available
// range: 0x7d4860-0x7d4df1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d4860(float param_1,float *param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  bool bVar2;
  float *pfVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  uint uVar8;
  float10 fVar9;
  int local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [4];
  int local_4c;
  uint local_48;
  int local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  float *local_28;
  float local_24;
  int local_20;
  undefined1 local_1c [4];
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1a593;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x148) = 0;
  *(undefined4 *)(in_ECX + 0x14c) = 0;
  FUN_007d3760();
  if (*(int *)(in_ECX + 0x10) == 0) {
    *(float *)(in_ECX + 0x11c) = param_3;
    *(float *)(in_ECX + 0x120) = param_4;
    *(float *)(in_ECX + 0x138) = param_5;
    *(undefined4 *)(in_ECX + 0x13c) = 0;
    local_20 = FUN_007d2cb0();
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x30) = 0;
    if (param_2 == (float *)0x0) {
      param_3 = 1.0;
      param_5 = 1.0;
      *(float *)(in_ECX + 0x80) = (float)*(int *)(local_20 + 0xc);
      *(float *)(in_ECX + 0x84) = (float)*(int *)(local_20 + 0x10);
    }
    else {
      param_3 = *param_2 / (float)*(int *)(local_20 + 0xc);
      param_5 = param_2[1] / (float)*(int *)(local_20 + 0x10);
      *(float *)(in_ECX + 0x80) = *param_2;
      *(float *)(in_ECX + 0x84) = param_2[1];
      *(float *)(in_ECX + 0x88) = param_2[2];
      *(float *)(in_ECX + 0x8c) = param_2[3];
    }
    local_40 = param_5;
    local_3c = param_3;
    FUN_007ca4b0();
    FUN_007d4810(param_1,in_ECX + 0xcc);
    FUN_00616ab0();
    uVar5 = FUN_007cbc90();
    local_38 = uVar5;
    FUN_007d33b0(uVar5,param_3,param_5);
    param_1 = 0.0;
    iVar6 = FUN_007cc6a0(0);
    param_4 = -*(float *)(iVar6 + 0x10);
    local_14 = 1;
    *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(iVar6 + 0x14);
    FUN_004968b0(in_ECX + 0x90);
    local_48 = FUN_0060f4f0();
    local_18 = 0;
    if (local_48 != 0) {
      do {
        uVar8 = local_18;
        iVar6 = FUN_007cc600(uVar5,local_18,&param_3);
        if (iVar6 == 0) {
          piVar7 = (int *)FUN_00682820(uVar8);
          local_30 = *piVar7;
          iVar6 = FUN_007d28e0(local_30);
          if (iVar6 == 0) {
            *(undefined4 *)(in_ECX + 0x14) = 1;
          }
          else {
            bVar2 = true;
            local_28 = (float *)0x0;
            FUN_007d0cb0(local_30,0,&local_28);
            if (local_30 == 10) {
              iVar6 = FUN_007cc6a0(local_14);
              param_4 = -*(float *)(iVar6 + 0x10);
              if (*(int *)(in_ECX + 0x44) != 0) {
                *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(iVar6 + 0x14);
              }
              local_14 = local_14 + 1;
              param_1 = 0.0;
              bVar2 = false;
            }
            FUN_00422c60(in_ECX + 0x90);
            param_3 = local_3c;
            param_5 = local_40;
            FUN_007ca310();
            FUN_007cf080(local_1c);
            FUN_007cf0b0(local_34);
            cVar4 = FUN_007cc7c0(local_34);
            while (cVar4 != '\0') {
              piVar7 = (int *)thunk_FUN_007ccd80();
              if (((uint)piVar7[2] <= local_18) && (local_18 <= (uint)piVar7[3])) {
                if (*piVar7 == 0) {
                  if (piVar7[1] == 1) {
                    local_24 = 0.0;
                    FUN_007ca320(*(undefined4 *)(in_ECX + 0x1c0),*(undefined4 *)(in_ECX + 0x80),
                                 &local_24,&local_4c);
                    FUN_007cdac0();
                    local_78 = piVar7[4];
                    local_64 = local_14 + -1;
                    local_74 = local_24 * 0.8 + param_4;
                    local_70 = *(undefined4 *)(in_ECX + 0x30);
                    local_6c = local_74;
                    local_68 = local_70;
                    FUN_007d1210(&local_78);
                    bVar2 = false;
                    param_1 = param_1 + local_24 * 1.9;
                    param_4 = local_24 * 1.9 + param_4;
                  }
                }
                else if (*piVar7 == 2) {
                  if (piVar7[1] == 0) {
                    local_2c = piVar7[4];
                  }
                  else if (piVar7[1] == 1) {
                    param_3 = (float)piVar7[4];
                    if (piVar7[4] < 0) {
                      param_3 = param_3 + 4.2949673e+09;
                    }
                    param_3 = param_3 / (float)*(int *)(local_20 + 0xc);
                    param_5 = (float)piVar7[5];
                    if (piVar7[5] < 0) {
                      param_5 = param_5 + 4.2949673e+09;
                    }
                    param_5 = param_5 / (float)*(int *)(local_20 + 0x10);
                  }
                }
              }
              FUN_007ce060(local_50,0);
              cVar4 = FUN_007cc7c0(local_34);
            }
            if (bVar2) {
              local_4c = FUN_004046a0(0x80,0,0xffffffff,0);
              local_8 = 0;
              if (local_4c == 0) {
                param_2 = (float *)0x0;
              }
              else {
                param_2 = (float *)FUN_00463990();
              }
              pfVar3 = local_28;
              local_8 = 0xffffffff;
              if (*(int *)(in_ECX + 0x144) == 0) {
                local_60 = local_28[2] * param_3;
                fVar1 = local_28[3];
                local_58 = *local_28 + local_28[2];
              }
              else {
                local_60 = param_3 * 0.0;
                fVar1 = local_28[3];
                local_58 = *local_28;
              }
              local_5c = -(fVar1 * param_5);
              local_58 = local_58 * param_3;
              local_54 = (local_28[1] - local_28[3]) * param_5;
              if (*(float *)(in_ECX + 0x148) < param_5 * local_28[3]) {
                *(float *)(in_ECX + 0x148) = param_5 * local_28[3];
              }
              FUN_007cb280(&local_60);
              FUN_007cb2e0(param_4);
              FUN_007cb310(*(undefined4 *)(in_ECX + 0x30));
              if (*(int *)(in_ECX + 0x144) == 0) {
                fVar1 = pfVar3[4];
              }
              else {
                fVar1 = *pfVar3;
              }
              fVar1 = fVar1 * param_3 + *(float *)(in_ECX + 0x3c);
              param_4 = param_4 + fVar1;
              param_1 = fVar1 + param_1;
              FUN_007d2d50(param_2,local_60,local_5c,local_58,local_54);
              FUN_007cb370(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),
                           *(undefined4 *)(in_ECX + 0x58));
              FUN_004967a0(&local_2c);
              FUN_007d1180(&param_2);
              FUN_0061afd0(&local_30);
              if (local_18 == 0) {
                param_3 = 0.0;
                FUN_00521a80(&param_3);
              }
              else {
                FUN_00708860(in_ECX + 0x11c);
              }
              FUN_00708860(in_ECX + 0x120);
              local_44 = local_14;
              FUN_00708860(&local_44);
            }
            uVar8 = local_18;
            uVar5 = local_38;
          }
        }
        local_18 = uVar8 + 1;
      } while (local_18 < local_48);
    }
    fVar9 = (float10)FUN_00429070(*(undefined4 *)(in_ECX + 0x2c),param_1);
    *(float *)(in_ECX + 0x2c) = (float)fVar9;
    *(undefined4 *)(in_ECX + 0x10) = 1;
    *(float *)(in_ECX + 0x14c) = *(float *)(in_ECX + 0x84) - *(float *)(in_ECX + 0x148);
  }
  ExceptionList = local_10;
  return;
}

