// rea decompile_all
// name: FUN_00bde240
// address: 0xbde240
// body: available
// range: 0xbde240-0xbde7f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00bde520) */
/* WARNING: Removing unreachable block (ram,0x00bde5a7) */
/* WARNING: Removing unreachable block (ram,0x00bde568) */
/* WARNING: Removing unreachable block (ram,0x00bde589) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bde240(int *param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uStack_ac;
  float fStack_9c;
  undefined1 local_91;
  float local_90;
  float local_8c;
  float fStack_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int iStack_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float fStack_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = 0.0;
  pfVar7 = (float *)*param_2;
  local_1c = 1.0;
  local_50 = param_2[1] + -1;
  local_18 = 0.0;
  local_14 = 3.40282e+38;
  if (-1 < local_50) {
    pfVar8 = (float *)(param_3 + 8);
    do {
      pfVar8[-2] = local_20;
      pfVar8[-1] = local_1c;
      *pfVar8 = local_18;
      pfVar8[1] = local_14;
      local_40 = *pfVar7 * (float)param_1[0x14];
      local_3c = (float)param_1[0x15] * pfVar7[1];
      local_38 = (float)param_1[0x16] * pfVar7[2];
      fVar4 = (*pfVar7 + (float)param_1[0x18]) * (float)param_1[0x14];
      fVar5 = (float)param_1[0x15] * (pfVar7[1] + (float)param_1[0x19]);
      fVar1 = (pfVar7[2] + (float)param_1[0x1a]) * (float)param_1[0x16];
      fVar2 = (pfVar7[3] + (float)param_1[0x1b]) * (float)param_1[0x17];
      local_48 = _DAT_01b057e0;
      if (fVar4 <= _DAT_01b057e0) {
        local_48 = fVar4;
      }
      local_64 = _DAT_01b057e4;
      if (fVar5 <= _DAT_01b057e4) {
        local_64 = fVar5;
      }
      local_68 = _DAT_01b057e8;
      if (fVar1 <= _DAT_01b057e8) {
        local_68 = fVar1;
      }
      fVar4 = _DAT_01b057ec;
      if (fVar2 <= _DAT_01b057ec) {
        fVar4 = fVar2;
      }
      local_44 = DAT_01b055e0;
      if (DAT_01b055e0 < local_48) {
        local_44 = local_48;
      }
      local_58 = DAT_01b055e4;
      if (DAT_01b055e4 < local_64) {
        local_58 = local_64;
      }
      local_4c = DAT_01b055e8;
      if (DAT_01b055e8 < local_68) {
        local_4c = local_68;
      }
      local_54 = DAT_01b055ec;
      if (DAT_01b055ec < fVar4) {
        local_54 = fVar4;
      }
      local_80 = local_44 + 65536.0;
      local_7c = local_58 + 65536.0;
      fVar5 = (float)((uint)local_80 >> 7 & 0xffff);
      local_78 = local_4c + 65536.0;
      local_74 = local_54 + 65536.0;
      uVar6 = (uint)local_78 >> 7 & 0xffff;
      if ((((int)fVar5 < param_1[10] + -1) && ((int)uVar6 < param_1[0xb] + -1)) &&
         (0.0 <= local_38 && 0.0 <= local_40)) {
        local_90 = local_40 - (float)(int)fVar5;
        local_24 = (float)uVar6;
        local_8c = local_38 - local_24;
        local_5c = fVar4;
        (**(code **)(*param_1 + 0x58))(&local_91);
        fStack_88 = (float)((int)fVar4 + 1);
        fVar9 = (float10)(**(code **)(*param_1 + 0x54))(fStack_88,fStack_9c);
        iStack_6c = (int)fVar4 + 1;
        fVar10 = (float10)(**(code **)(*param_1 + 0x54))(uStack_ac,iStack_6c);
        fVar1 = (float)fVar10;
        if (fVar5 + fVar4 <= 1.0) {
          fVar10 = (float10)(**(code **)(*param_1 + 0x54))((float)fVar9,uStack_ac);
          fVar12 = (float10)fStack_88 - fVar10;
          fVar11 = ((float10)fVar1 - fVar10) * (float10)local_90 +
                   (float10)local_8c * fVar12 + fVar10;
          pfVar8[-2] = (float)-((float10)fVar1 - fVar10);
        }
        else {
          fVar10 = (float10)(**(code **)(*param_1 + 0x54))(uVar6,local_74);
          fVar12 = fVar10 - (float10)fVar1;
          fVar11 = ((float10)local_90 - (float10)1.0) * (fVar10 - (float10)fStack_88) +
                   fVar12 * (float10)local_8c + (float10)fVar1;
          pfVar8[-2] = (float)-(fVar10 - (float10)fStack_88);
        }
        *pfVar8 = (float)-fVar12;
        pfVar8[-2] = pfVar8[-2] * (float)param_1[0x14];
        pfVar8[-1] = (float)param_1[0x15] * pfVar8[-1];
        *pfVar8 = (float)param_1[0x16] * *pfVar8;
        pfVar8[1] = (float)param_1[0x17] * pfVar8[1];
        fStack_9c = *pfVar8 * *pfVar8 + pfVar8[-2] * pfVar8[-2] + pfVar8[-1] * pfVar8[-1];
        if (0.0 < fStack_9c) {
          fVar5 = fStack_9c * 0.5;
          fStack_28 = (float)(0x5f375a86U - ((int)fStack_9c >> 1) &
                             (int)fStack_9c + 0x7f800000 >> 0x1f);
          fVar1 = fStack_28 * 1.5 - fStack_28 * fVar5 * fStack_28 * fStack_28;
          fVar1 = fVar1 * 1.5 - fVar1 * fVar5 * fVar1 * fVar1;
          fVar5 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar5;
        }
        else {
          fVar5 = 0.0;
          fStack_9c = fVar1;
        }
        fVar1 = pfVar8[-2];
        pfVar8[-2] = fVar5 * fVar1;
        fVar2 = pfVar8[-1];
        pfVar8[-1] = fVar2 * fVar5;
        fVar3 = *pfVar8;
        *pfVar8 = fVar3 * fVar5;
        pfVar8[1] = fVar5 * pfVar8[1];
        if ((char)param_1[0xd] == '\0') {
          pfVar8[1] = (float)(((float10)local_3c - fVar11) * (float10)(float)param_1[0x11] -
                             (float10)pfVar7[3]);
        }
        else {
          pfVar8[1] = (fVar5 * fVar1 * (float)param_1[0x10] * (local_40 - (float)(int)fVar4) +
                       fVar2 * fVar5 * (local_3c - (float)fVar9) * (float)param_1[0x11] +
                      fVar3 * fVar5 * (float)param_1[0x12] * (local_38 - local_24)) - pfVar7[3];
        }
      }
      pfVar8 = pfVar8 + 4;
      pfVar7 = pfVar7 + 4;
      local_50 = local_50 + -1;
    } while (-1 < local_50);
  }
  return;
}

