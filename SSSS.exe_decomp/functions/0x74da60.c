// rea decompile_all
// name: FUN_0074da60
// address: 0x74da60
// body: available
// range: 0x74da60-0x74dfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0074dd26) */
/* WARNING: Removing unreachable block (ram,0x0074dd3f) */

void FUN_0074da60(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 in_FPUControlWord;
  float10 fVar8;
  undefined4 uVar9;
  undefined1 local_d0 [64];
  undefined1 local_90 [16];
  undefined1 local_80 [20];
  float local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_44;
  float local_40;
  float local_3c;
  byte local_35;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  uint local_18;
  undefined4 local_14;
  
  local_18 = FUN_00607c90();
  local_64 = FUN_00745290();
  iVar3 = FUN_00735980(param_1);
  local_6c = *(float *)(iVar3 + 0x58);
  local_35 = *(byte *)(param_1 + 0x14a);
  local_34 = *(float *)(iVar3 + 0x60);
  local_3c = *(float *)(iVar3 + 0x7c);
  local_14 = *(float *)(iVar3 + 0x70);
  local_68 = iVar3;
  fVar8 = (float10)FUN_00743880(param_1,*(undefined4 *)(iVar3 + 0x54),0xffffffff);
  local_40 = (float)fVar8;
  local_44 = 0.0;
  if (*(char *)(param_1 + 0x149) == '\0') {
    if (0.0 < local_3c) {
      fVar2 = (float)*(int *)(param_1 + 0x144) / local_3c - 0.5;
      fVar2 = fVar2 + fVar2;
      fVar8 = (float10)FUN_007481e0(fVar2 * fVar2);
      local_44 = (float)fVar8;
    }
  }
  else if ((0.0 < local_3c) &&
          (fVar2 = (float)*(int *)(param_1 + 0x144) / local_3c, local_44 = -(fVar2 * fVar2) + 1.0,
          local_44 < -1.0)) {
    local_44 = -1.0;
  }
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1;
  if (*(char *)(param_1 + 0x149) != '\0') {
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + '\x01';
  }
  if ((local_3c <= (float)*(int *)(param_1 + 0x144)) && (*(char *)(param_1 + 0x149) == '\0')) {
    *(undefined4 *)(param_1 + 0x144) = 0;
    FUN_007599e0();
    iVar3 = FUN_005141d0();
    if (iVar3 == 0x13) {
      local_30 = *(float *)(param_1 + 0xd0);
      local_2c = *(float *)(param_1 + 0xd4);
      local_14 = -1.0;
      local_28 = *(float *)(param_1 + 0xd8);
      local_24 = 0x3f800000;
      fVar8 = (float10)FUN_00534fc0((undefined4 *)(param_1 + 0x118));
      if ((float10)50.0 < fVar8) {
        *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x120);
        FUN_0073cae0();
        iVar3 = FUN_00735980(param_1);
        local_18 = (uint)*(short *)(iVar3 + 0x16);
        iVar3 = FUN_0073c640(*(undefined4 *)(param_1 + 0x130),local_18,0,0);
        if (iVar3 == 0) {
          FUN_0073c370(*(undefined4 *)(param_1 + 0x130),local_18,0,0);
        }
      }
    }
    else {
      local_30 = *(float *)(param_1 + 0xd0);
      local_28 = *(float *)(param_1 + 0xd8);
      local_2c = *(float *)(param_1 + 0xd4) - local_40 * local_3c;
      local_24 = 0x3f800000;
      local_14 = local_40 * local_3c + local_14;
    }
    pfVar4 = (float *)FUN_00413370(&local_60,param_1 + 0x80);
    pfVar1 = (float *)(param_1 + 0x90);
    *pfVar1 = *pfVar4;
    *(float *)(param_1 + 0x94) = pfVar4[1];
    *(float *)(param_1 + 0x98) = pfVar4[2];
    *(float *)(param_1 + 0x9c) = pfVar4[3];
    FUN_0041c0c0();
    fVar8 = (float10)FUN_00429d90(&local_30);
    if ((float10)local_14 < fVar8) {
      FUN_004cce20(PTR_DAT_01ed7e14,pfVar1);
      local_18 = (((int)ROUND(((*(float *)(param_1 + 0x88) + *(float *)(param_1 + 0x80)) *
                              *(float *)(param_1 + 0x84)) / local_40) & 0xffU) * 100 & 0x800000ff) +
                 (uint)local_35 & 0x800000ff;
      local_14 = (float)local_18 * 6.283 * 0.00390625;
      fVar8 = (float10)FUN_00413a60(90.0 - local_34);
      local_34 = (float)fVar8;
      fVar8 = (float10)FUN_00423720((float)fVar8);
      local_2c = (float)fVar8;
      fVar8 = (float10)FUN_00423740(local_34);
      local_28 = (float)fVar8;
      fVar8 = (float10)FUN_004c7b70(local_14);
      local_30 = (float)(fVar8 * (float10)local_28);
      fVar8 = (float10)FUN_004c7b90(local_14);
      local_28 = (float)(fVar8 * (float10)local_28);
      FUN_0041c0c0();
      if (*(byte *)(param_1 + 0x148) < 2) {
        local_30 = *(float *)PTR_DAT_01ed8d0c;
        local_2c = *(float *)(PTR_DAT_01ed8d0c + 4);
        local_28 = *(float *)(PTR_DAT_01ed8d0c + 8);
        local_24 = *(undefined4 *)(PTR_DAT_01ed8d0c + 0xc);
        FUN_0041c0c0();
      }
      fVar8 = (float10)FUN_00743880(param_1,0x40000000,0xffffffff);
      local_14 = (float)CONCAT22(in_FPUControlWord,(undefined2)local_14);
      local_34 = (float)(int)ROUND(fVar8);
      *(char *)(param_1 + 0x148) = *(char *)(param_1 + 0x148) + local_34._0_1_;
      if (3 < *(byte *)(param_1 + 0x148)) {
        *(undefined1 *)(param_1 + 0x148) = 0;
      }
      FUN_004298a0(&local_60);
      FUN_00442570(local_d0);
      FUN_0041c0c0();
      fVar8 = (float10)FUN_0074aaa0(local_40 * local_3c);
      if ((float10)0 == fVar8) {
        fVar8 = (float10)local_40;
      }
      local_60 = *(undefined4 *)(param_1 + 0x80);
      local_58 = *(undefined4 *)(param_1 + 0x88);
      local_5c = *(float *)(param_1 + 0x84) - 0.7;
      local_54 = *(undefined4 *)(param_1 + 0x8c);
      uVar9 = 0xc;
      uVar5 = FUN_0041c140(local_90,(float)fVar8);
      uVar5 = FUN_0041c1a0(local_80,uVar5);
      iVar3 = FUN_007783f0(0,0,param_1 + 0x80,uVar5,uVar9);
      if (iVar3 != 0) {
        fVar8 = (float10)FUN_007481e0(local_2c);
        local_2c = (float)fVar8;
      }
      if (*(byte *)(param_1 + 0x148) < 2) {
        *pfVar1 = local_30;
        *(float *)(param_1 + 0x94) = local_2c;
        *(float *)(param_1 + 0x98) = local_28;
        *(undefined4 *)(param_1 + 0x9c) = local_24;
        FUN_0041c0c0();
      }
    }
    iVar3 = local_68;
  }
  puVar6 = (undefined4 *)FUN_0074b370(local_80,param_1,local_40 - local_44 * local_40 * local_6c);
  local_60 = *puVar6;
  local_5c = (float)puVar6[1];
  local_58 = puVar6[2];
  local_54 = puVar6[3];
  FUN_00519850(&local_60);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x3c);
  puVar6 = (undefined4 *)FUN_00413370(local_80,&local_60);
  *(undefined4 *)(param_1 + 0xb0) = *puVar6;
  *(undefined4 *)(param_1 + 0xb4) = puVar6[1];
  *(undefined4 *)(param_1 + 0xb8) = puVar6[2];
  *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  iVar7 = FUN_0074acc0(param_1 + 0x120);
  if ((iVar7 != 0) && (iVar3 = FUN_007421b0(param_1,iVar3), (*(byte *)(iVar3 + 0x10) & 0x80) != 0))
  {
    FUN_00764a90(param_1);
    FUN_00763da0(param_1);
  }
  return;
}

