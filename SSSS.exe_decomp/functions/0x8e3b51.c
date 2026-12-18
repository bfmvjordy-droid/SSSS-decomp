// rea decompile_all
// name: FUN_008e3b51
// address: 0x8e3b51
// body: available
// range: 0x8e3b51-0x8e4343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e3b51(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 float param_5,undefined4 param_6)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  undefined1 local_334 [4];
  int local_330;
  int local_324;
  int local_320;
  float local_31c;
  float local_318 [64];
  float local_218 [64];
  float local_118;
  float local_114 [16];
  float local_d4;
  float local_d0;
  float local_cc [15];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78 [10];
  float *local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34 [11];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_34 + 0xc));
  iVar2 = FUN_009066cf(DAT_01ff3f68 + 0x2e4,param_1,local_334);
  if ((iVar2 == 0) || (local_330 != 0)) goto LAB_008e4336;
  switch(local_334[0]) {
  case 1:
    FUN_008e2fcd(param_1,local_34 + 3,0x20,param_6);
    FUN_008e3abc(param_2,local_78 + 3,0x20);
    param_3[7] = ((float)local_50 - local_34[10]) * param_5 + local_34[10];
    param_3[6] = (local_78[9] - local_34[9]) * param_5 + local_34[9];
    param_3[5] = local_78[8];
    param_3[3] = (local_78[6] - local_34[6]) * param_5 + local_34[6];
    param_3[4] = (local_78[7] - local_34[7]) * param_5 + local_34[7];
    break;
  case 2:
    FUN_008e2fcd(param_1,local_34 + 8,0xc,param_6);
    FUN_008e3abc(param_2,local_78 + 8,0xc);
    dVar7 = floor((double)(param_5 * 10.0));
    param_3[1] = (local_78[9] - local_34[9]) * (float)dVar7 * 0.1 + local_34[9];
    param_3[2] = ((float)local_50 - local_34[10]) * param_5 + local_34[10];
    break;
  case 3:
    FUN_008e2fcd(param_1,local_34 + 7,0x10,param_6);
    FUN_008e3abc(param_2,local_78 + 7,0x10);
    *param_3 = local_78[7];
    param_3[1] = (local_78[8] - local_34[8]) * param_5 + local_34[8];
    param_3[2] = (local_78[9] - local_34[9]) * param_5 + local_34[9];
    param_3[3] = ((float)local_50 - local_34[10]) * param_5 + local_34[10];
    break;
  case 4:
    FUN_008e2fcd(param_1,local_34 + 9,8,param_6);
    FUN_008e3abc(param_2,local_78 + 9,8);
    *param_3 = (local_78[9] - local_34[9]) * param_5 + local_34[9];
    param_5 = ((float)local_50 - local_34[10]) * param_5;
    goto LAB_008e3d19;
  case 5:
    FUN_008e2fcd(param_1,local_34 + 4,0x1c,param_6);
    FUN_008e3abc(param_2,local_78 + 4,0x1c);
    *param_3 = (local_78[4] - local_34[4]) * param_5 + local_34[4];
    local_78[5] = local_78[5] - local_34[5];
    goto LAB_008e3d5d;
  case 6:
    FUN_008e2fcd(param_1,local_34 + 9,8,param_6);
    FUN_008e3abc(param_2,local_78 + 9,8);
    dVar7 = floor((double)(param_5 * 10.0));
    param_5 = ((float)local_50 - local_34[10]) * (float)dVar7 * 0.1;
LAB_008e3d19:
    param_3[1] = param_5 + local_34[10];
    break;
  case 7:
    FUN_008e2fcd(param_1,local_34 + 6,0x14,param_6);
    FUN_008e3abc(param_2,local_78 + 6,0x14);
    param_3[2] = local_78[8];
    param_3[1] = (local_78[7] - local_34[7]) * param_5 + local_34[7];
    *param_3 = (local_78[6] - local_34[6]) * param_5 + local_34[6];
    break;
  case 8:
    FUN_008e2fcd(param_1,&local_7c,0x30,param_6);
    FUN_008e3abc(param_2,&local_38,0x30);
    local_320 = (int)local_34 - (int)param_3;
    local_31c = (float)((int)local_78 - (int)param_3);
    iVar2 = (int)local_78 + (-4 - (int)param_3);
    uVar5 = 0;
    pfVar3 = param_3 + 2;
    do {
      fVar1 = *(float *)((int)local_34 + uVar5);
      pfVar3[-2] = *(float *)((int)local_34 + (uVar5 - 4));
      pfVar4 = (float *)((int)local_78 + uVar5);
      uVar5 = uVar5 + 0x10;
      pfVar3[-1] = (fVar1 - *pfVar4) * param_5 + *pfVar4;
      *pfVar3 = (*(float *)((int)local_34 + (-4 - (int)param_3) + (int)pfVar3) -
                *(float *)(iVar2 + (int)pfVar3)) * param_5 + *(float *)(iVar2 + (int)pfVar3);
      pfVar3[1] = (*(float *)(local_320 + (int)pfVar3) - *(float *)((int)local_31c + (int)pfVar3)) *
                  param_5 + *(float *)((int)local_31c + (int)pfVar3);
      pfVar3 = pfVar3 + 4;
    } while (uVar5 < 0x30);
    break;
  case 9:
    FUN_008e2fcd(param_1,local_34 + 2,0x24,param_6);
    FUN_008e3abc(param_2,local_78 + 2,0x24);
    param_3[1] = local_78[3];
    param_3[2] = (local_78[4] - local_34[4]) * param_5 + local_34[4];
    param_3[3] = (local_78[5] - local_34[5]) * param_5 + local_34[5];
    param_3[4] = (local_78[6] - local_34[6]) * param_5 + local_34[6];
    param_3[5] = (local_78[7] - local_34[7]) * param_5 + local_34[7];
    param_3[6] = (local_78[8] - local_34[8]) * param_5 + local_34[8];
    param_3[7] = (local_78[9] - local_34[9]) * param_5 + local_34[9];
    param_3[8] = ((float)local_50 - local_34[10]) * param_5 + local_34[10];
    break;
  case 10:
    FUN_008e2fcd(param_1,local_34 + 5,0x18,param_6);
    FUN_008e3abc(param_2,local_78 + 5,0x18);
    *param_3 = local_78[5];
    param_3[1] = (local_78[6] - local_34[6]) * param_5 + local_34[6];
    param_3[2] = (local_78[7] - local_34[7]) * param_5 + local_34[7];
    param_3[3] = (local_78[8] - local_34[8]) * param_5 + local_34[8];
    param_3[4] = (local_78[9] - local_34[9]) * param_5 + local_34[9];
    param_3[5] = ((float)local_50 - local_34[10]) * param_5 + local_34[10];
    break;
  case 0xb:
    FUN_008e2fcd(param_1,local_34 + 7,0x10,param_6);
    FUN_008e3abc(param_2,local_78 + 7,0x10);
    *param_3 = (local_78[7] - local_34[7]) * param_5 + local_34[7];
    param_3[1] = (local_78[8] - local_34[8]) * param_5 + local_34[8];
    param_3[2] = (local_78[9] - local_34[9]) * param_5 + local_34[9];
    param_3[3] = ((float)local_50 - local_34[10]) * param_5 + local_34[10];
    break;
  default:
    break;
  case 0xd:
    FUN_008e2fcd(param_1,local_78 + 7,0x10,param_6);
    FUN_008e3abc(param_2,local_34 + 7,0x10);
    param_3[1] = local_34[8];
    param_3[3] = local_34[10];
    param_3[2] = (local_34[9] - local_78[9]) * param_5 + local_78[9];
    break;
  case 0xe:
    FUN_008e2fcd(param_1,&local_4c,0x44,param_6);
    FUN_008e3abc(param_2,&local_90,0x44);
    *param_3 = (local_90 - local_4c) * param_5 + local_4c;
    param_3[1] = (local_8c - local_48) * param_5 + local_48;
    param_3[2] = (local_88 - local_44) * param_5 + local_44;
    param_3[3] = (local_84 - local_40) * param_5 + local_40;
    param_3[4] = (local_80 - local_3c) * param_5 + local_3c;
    local_31c = param_5 * 10.0;
    dVar7 = floor((double)local_31c);
    param_3[5] = (local_7c - local_38) * (float)dVar7 * 0.1 + local_38;
    param_3[6] = (local_78[0] - local_34[0]) * param_5 + local_34[0];
    dVar7 = floor((double)local_31c);
    param_3[7] = (local_78[1] - local_34[1]) * (float)dVar7 * 0.1 + local_34[1];
    param_3[8] = (local_78[2] - local_34[2]) * param_5 + local_34[2];
    param_3[9] = (local_78[3] - local_34[3]) * param_5 + local_34[3];
    param_3[10] = (local_78[4] - local_34[4]) * param_5 + local_34[4];
    param_3[0xb] = (local_78[5] - local_34[5]) * param_5 + local_34[5];
    param_3[0xc] = (local_78[6] - local_34[6]) * param_5 + local_34[6];
    param_3[0xd] = (local_78[7] - local_34[7]) * param_5 + local_34[7];
    param_3[0xe] = (local_78[8] - local_34[8]) * param_5 + local_34[8];
    param_3[0xf] = (local_78[9] - local_34[9]) * param_5 + local_34[9];
    param_3[0x10] = ((float)local_50 - local_34[10]) * param_5 + local_34[10];
    break;
  case 0xf:
    FUN_008e2fcd(param_1,&local_118,0x44,param_6);
    FUN_008e3abc(param_2,&local_d4,0x44);
    pfVar3 = &local_d0;
    local_324 = (int)pfVar3 - (int)param_3;
    local_320 = (int)local_114 - (int)param_3;
    local_34[10] = (float)((int)local_cc - (int)param_3);
    iVar6 = (int)local_218 + (0x100 - (int)param_3);
    iVar2 = (int)local_114 + (4 - (int)param_3);
    local_31c = 5.60519e-45;
    pfVar4 = param_3 + 2;
    do {
      pfVar4[-1] = *pfVar3;
      local_50 = (float *)(local_320 + (int)pfVar4);
      pfVar3 = pfVar3 + 4;
      *pfVar4 = (*(float *)((int)local_114 + (0x40 - (int)param_3) + (int)pfVar4) -
                *(float *)(iVar6 + (int)pfVar4)) * param_5 + *(float *)(iVar6 + (int)pfVar4);
      pfVar4[1] = (*(float *)(local_324 + (int)pfVar4) - *local_50) * param_5 + *local_50;
      local_31c = (float)((int)local_31c + -1);
      pfVar4[2] = (*(float *)(((int)local_cc - (int)param_3) + (int)pfVar4) -
                  *(float *)(iVar2 + (int)pfVar4)) * param_5 + *(float *)(iVar2 + (int)pfVar4);
      pfVar4 = pfVar4 + 4;
    } while (local_31c != 0.0);
    local_31c = 0.0;
    break;
  case 0x10:
    FUN_008e2fcd(param_1,local_34 + 4,0x1c,param_6);
    FUN_008e3abc(param_2,local_78 + 4,0x1c);
    local_78[5] = local_78[5] - local_34[5];
    *param_3 = local_78[4];
LAB_008e3d5d:
    param_3[6] = (float)local_50;
    param_3[1] = local_78[5] * param_5 + local_34[5];
    param_3[2] = (local_78[6] - local_34[6]) * param_5 + local_34[6];
    param_3[3] = (local_78[7] - local_34[7]) * param_5 + local_34[7];
    param_3[4] = (local_78[8] - local_34[8]) * param_5 + local_34[8];
    param_3[5] = (local_78[9] - local_34[9]) * param_5 + local_34[9];
    break;
  case 0x11:
    FUN_008e2fcd(param_1,local_318);
    FUN_008e3abc(param_2,local_218,0x100);
    iVar2 = 0;
    do {
      iVar6 = 8;
      do {
        *(float *)(iVar2 + (int)param_3) =
             (*(float *)((int)local_218 + iVar2) - *(float *)((int)local_318 + iVar2)) * param_5 +
             *(float *)((int)local_318 + iVar2);
        iVar2 = iVar2 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    } while (iVar2 < 0x100);
  }
LAB_008e4336:
  __security_check_cookie((uint)local_8 ^ (uint)(local_34 + 0xc));
  return;
}

