// rea decompile_all
// name: FUN_00d3e200
// address: 0xd3e200
// body: available
// range: 0xd3e200-0xd3e27b inclusive
// range: 0xd3e280-0xd3e9ad inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00d3e200(undefined4 *param_1,float *param_2,int param_3,undefined4 *param_4,int param_5,
            undefined4 *param_6,int param_7)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  bool bVar6;
  DWORD DVar7;
  LPVOID pvVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int local_94;
  float *local_90;
  int local_8c;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  
  pvVar8 = TlsGetValue(DAT_022a13a8);
  local_94 = *(int *)((int)pvVar8 + 0xc);
  iVar9 = param_5 * 0x3000;
  if ((*(int *)((int)pvVar8 + 8) < iVar9) ||
     (*(uint *)((int)pvVar8 + 0x10) < (uint)(local_94 + iVar9))) {
    local_94 = FUN_009bc150(iVar9);
  }
  else {
    *(int *)((int)pvVar8 + 0xc) = local_94 + iVar9;
  }
  local_64 = param_5;
  local_90 = (float *)0x0;
  if (0 < param_5) {
    param_7 = param_7 - (int)param_4;
    puVar10 = (undefined4 *)(local_94 + 0x48);
    while( true ) {
      puVar10[0x3a] = *param_4;
      puVar10[0x3b] = *(undefined4 *)(param_7 + (int)param_4);
      uVar3 = *param_4;
      puVar10[-0x12] = *param_6;
      puVar10[-0x11] = param_6[1];
      puVar10[-0x10] = param_6[2];
      puVar10[-0xf] = param_6[3];
      puVar10[-0xe] = param_6[4];
      puVar10[-0xd] = param_6[5];
      puVar10[-0xc] = param_6[6];
      puVar10[-0xb] = param_6[7];
      puVar10[-10] = param_6[8];
      puVar10[-9] = param_6[9];
      puVar10[-8] = param_6[10];
      puVar10[-7] = param_6[0xb];
      puVar10[-6] = param_6[0xc];
      puVar10[-5] = param_6[0xd];
      puVar10[-4] = param_6[0xe];
      puVar10[-3] = param_6[0xf];
      puVar10[4] = uVar3;
      puVar10[3] = param_3;
      puVar10[-2] = 0x38d1b717;
      puVar10[-1] = 0x38d1b717;
      *puVar10 = 0x38d1b717;
      puVar10[1] = 0x38d1b717;
      puVar10[6] = puVar10 + 10;
      puVar10[5] = 0;
      puVar10[2] = 0x322bcc76;
      puVar10[9] = 0;
      puVar10[7] = puVar10 + 0x1a;
      puVar10[8] = puVar10 + 0x2a;
      FUN_00d3ce40(&local_84,local_40,&local_80);
      if (local_84 == 1.4013e-45) {
        param_5 = param_5 + -1;
        puVar11 = puVar10;
      }
      else {
        puVar10[0x40] = 4;
        puVar10[0x4a] = puVar10[10];
        puVar10[0x4b] = puVar10[0xb];
        puVar10[0x4c] = puVar10[0xc];
        puVar10[0x4d] = puVar10[0xd];
        puVar10[0x4e] = puVar10[0x1a];
        puVar10[0x4f] = puVar10[0x1b];
        puVar10[0x50] = puVar10[0x1c];
        puVar10[0x51] = puVar10[0x1d];
        puVar10[0x46] = puVar10[0x2a];
        puVar10[0x47] = puVar10[0x2b];
        puVar10[0x48] = puVar10[0x2c];
        puVar10[0x49] = puVar10[0x2d];
        puVar11 = puVar10 + 0xc00;
        puVar10[0x52] = 0;
        puVar10[0x5a] = puVar10[0xe];
        puVar10[0x5b] = puVar10[0xf];
        puVar10[0x5c] = puVar10[0x10];
        puVar10[0x5d] = puVar10[0x11];
        puVar10[0x5e] = puVar10[0x1e];
        puVar10[0x5f] = puVar10[0x1f];
        puVar10[0x60] = puVar10[0x20];
        puVar10[0x61] = puVar10[0x21];
        puVar10[0x56] = puVar10[0x2e];
        puVar10[0x57] = puVar10[0x2f];
        puVar10[0x58] = puVar10[0x30];
        puVar10[0x59] = puVar10[0x31];
        puVar10[0x62] = 0;
        puVar10[0x6a] = puVar10[0x12];
        puVar10[0x6b] = puVar10[0x13];
        puVar10[0x6c] = puVar10[0x14];
        puVar10[0x6d] = puVar10[0x15];
        puVar10[0x6e] = puVar10[0x22];
        puVar10[0x6f] = puVar10[0x23];
        puVar10[0x70] = puVar10[0x24];
        puVar10[0x71] = puVar10[0x25];
        puVar10[0x66] = puVar10[0x32];
        puVar10[0x67] = puVar10[0x33];
        puVar10[0x68] = puVar10[0x34];
        puVar10[0x69] = puVar10[0x35];
        puVar10[0x72] = 0;
        puVar10[0x7a] = puVar10[0x16];
        puVar10[0x7b] = puVar10[0x17];
        puVar10[0x7c] = puVar10[0x18];
        puVar10[0x7d] = puVar10[0x19];
        puVar10[0x7e] = puVar10[0x26];
        puVar10[0x7f] = puVar10[0x27];
        puVar10[0x80] = puVar10[0x28];
        puVar10[0x81] = puVar10[0x29];
        puVar10[0x76] = puVar10[0x36];
        puVar10[0x77] = puVar10[0x37];
        puVar10[0x78] = puVar10[0x38];
        puVar10[0x79] = puVar10[0x39];
        puVar10[0x82] = 0;
        FUN_00ec47d0();
        puVar10[0x41] = 0;
      }
      local_90 = (float *)((int)local_90 + 1);
      param_4 = param_4 + 1;
      if (param_5 <= (int)local_90) break;
      puVar10 = puVar11;
    }
  }
  iVar9 = local_64;
  DVar7 = DAT_022a13a8;
  if (param_5 < 3) {
    if (param_5 < 2) {
      *param_1 = 1;
      pvVar8 = TlsGetValue(DVar7);
      iVar9 = iVar9 * 0x3000;
      if (((*(int *)((int)pvVar8 + 8) < iVar9) || (iVar9 + local_94 != *(int *)((int)pvVar8 + 0xc)))
         || (*(int *)((int)pvVar8 + 0x14) == local_94)) {
        FUN_009bc380(local_94,iVar9);
        return param_1;
      }
      *(int *)((int)pvVar8 + 0xc) = local_94;
      return param_1;
    }
  }
  else {
    param_5 = 2;
  }
  local_80 = 0.0;
  local_7c = 0.0;
  do {
    FUN_00ec4340(local_94 + 0x140,local_94 + 0x3140,&local_50,local_94 + 0x2ff0,local_94 + 0x5ff0);
    bVar6 = false;
    local_8c = 0;
    if (param_5 < 1) break;
    local_90 = &local_80;
    piVar12 = (int *)(local_94 + 0x148);
    do {
      if ((*local_90 != 2.8026e-45) && (0x36 < *piVar12)) {
        piVar1 = piVar12 + -2 + *piVar12 * 0x10 + 8;
        *piVar12 = *piVar12 + 1;
        piVar1[0xc] = 0;
        FUN_00d3c730(piVar12[0xbaa],piVar1);
        FUN_00d3c980(&local_84,piVar12 + -2,piVar12[0xbaa],piVar1,local_90);
        DVar7 = DAT_022a13a8;
        if (local_84 == 1.4013e-45) {
          if (*local_90 == 4.2039e-45) {
            *param_1 = 1;
            pvVar8 = TlsGetValue(DVar7);
            iVar9 = local_64 * 0x3000;
            if (((*(int *)((int)pvVar8 + 8) < iVar9) ||
                (iVar9 + local_94 != *(int *)((int)pvVar8 + 0xc))) ||
               (*(int *)((int)pvVar8 + 0x14) == local_94)) {
              FUN_009bc380(local_94,iVar9);
              return param_1;
            }
            *(int *)((int)pvVar8 + 0xc) = local_94;
            return param_1;
          }
        }
        else {
          bVar6 = true;
        }
      }
      local_90 = local_90 + 1;
      local_8c = local_8c + 1;
      piVar12 = piVar12 + 0xc00;
    } while (local_8c < param_5);
  } while (bVar6);
  local_50 = -local_50;
  local_4c = -local_4c;
  local_48 = -local_48;
  local_60 = param_2[8] * local_48 + local_4c * param_2[4] + *param_2 * local_50;
  local_5c = local_48 * param_2[9] + param_2[5] * local_4c + local_50 * param_2[1];
  local_58 = local_4c * param_2[6] + local_50 * param_2[2] + param_2[10] * local_48;
  local_84 = -local_44 - *(float *)(param_3 + 0x10);
  if (0 < param_5) {
    iVar9 = local_94 + 0x140;
    do {
      FUN_00d3c490(iVar9,*(undefined4 *)(iVar9 + 0x2eb0),local_40);
      param_5 = param_5 + -1;
      local_80 = param_2[8] * local_28 + local_2c * param_2[4] + *param_2 * local_30 + param_2[0xc];
      local_7c = local_28 * param_2[9] + param_2[5] * local_2c + local_30 * param_2[1] +
                 param_2[0xd];
      local_78 = param_2[10] * local_28 + local_2c * param_2[6] + local_30 * param_2[2] +
                 param_2[0xe];
      local_74 = local_28 * param_2[0xb] + local_2c * param_2[7] + local_30 * param_2[3] +
                 param_2[0xf];
      fVar2 = *(float *)(*(int *)(iVar9 + -0x10) + 0x10);
      pfVar4 = *(float **)(iVar9 + -0xc);
      *pfVar4 = local_80;
      pfVar4[1] = local_7c;
      pfVar4[2] = local_78;
      pfVar4[3] = local_74;
      iVar5 = *(int *)(iVar9 + -0xc);
      *(float *)(iVar5 + 0x10) = local_60;
      *(float *)(iVar5 + 0x14) = local_5c;
      *(float *)(iVar5 + 0x18) = local_58;
      *(float *)(iVar5 + 0x1c) = local_84 - fVar2;
      iVar9 = iVar9 + 0x3000;
    } while (param_5 != 0);
  }
  DVar7 = DAT_022a13a8;
  *param_1 = 0;
  pvVar8 = TlsGetValue(DVar7);
  iVar9 = local_64 * 0x3000;
  if (((*(int *)((int)pvVar8 + 8) < iVar9) || (iVar9 + local_94 != *(int *)((int)pvVar8 + 0xc))) ||
     (*(int *)((int)pvVar8 + 0x14) == local_94)) {
    FUN_009bc380(local_94,iVar9);
    return param_1;
  }
  *(int *)((int)pvVar8 + 0xc) = local_94;
  return param_1;
}

