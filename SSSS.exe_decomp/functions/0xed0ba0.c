// rea decompile_all
// name: FUN_00ed0ba0
// address: 0xed0ba0
// body: available
// range: 0xed0ba0-0xed1063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ed0ba0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  uint *in_ECX;
  uint *extraout_ECX;
  int *piVar11;
  int local_88;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_84 = *(int *)(param_1 + 0x18);
  in_ECX[0x20] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  if (0 < local_84) {
    local_88 = 0;
    do {
      piVar11 = (int *)(*(int *)(param_1 + 0x14) + local_88);
      iVar5 = *(int *)(param_1 + 8);
      iVar8 = *piVar11 * 0x10 + iVar5;
      local_40 = *(float *)(*piVar11 * 0x10 + iVar5) + *param_2;
      local_3c = *(float *)(iVar8 + 4) + param_2[1];
      local_38 = *(float *)(iVar8 + 8) + param_2[2];
      local_34 = *(float *)(iVar8 + 0xc) + param_2[3];
      pfVar9 = (float *)(piVar11[1] * 0x10 + iVar5);
      local_30 = *pfVar9 + *param_2;
      local_2c = pfVar9[1] + param_2[1];
      local_28 = pfVar9[2] + param_2[2];
      local_24 = pfVar9[3] + param_2[3];
      pfVar9 = (float *)(piVar11[2] * 0x10 + iVar5);
      local_20 = *param_2 + *pfVar9;
      local_1c = pfVar9[1] + param_2[1];
      local_18 = pfVar9[2] + param_2[2];
      local_14 = pfVar9[3] + param_2[3];
      local_48 = local_18 - local_38;
      local_80 = local_48 * (local_2c - local_3c) - (local_1c - local_3c) * (local_28 - local_38);
      local_7c = (local_28 - local_38) * (local_20 - local_40) - local_48 * (local_30 - local_40);
      local_78 = (local_1c - local_3c) * (local_30 - local_40) -
                 (local_2c - local_3c) * (local_20 - local_40);
      fVar1 = local_78 * local_78 + local_7c * local_7c + local_80 * local_80;
      if (0.0 < fVar1) {
        local_74 = 1.0 / SQRT(fVar1);
        local_80 = local_80 * local_74;
        local_7c = local_7c * local_74;
        local_78 = local_78 * local_74;
        local_74 = local_74 * 0.0;
        fVar1 = ABS(local_80);
        fVar2 = ABS(local_7c);
        bVar6 = NAN(fVar1);
        bVar7 = fVar1 < fVar2 == (fVar1 == fVar2);
        if (!((bVar6 || NAN(fVar2)) || bVar7)) {
          fVar1 = fVar2;
        }
        uVar10 = 2;
        if (ABS(local_78) < fVar1) {
          uVar10 = (uint)((!bVar6 && !NAN(fVar2)) && !bVar7);
        }
        *in_ECX = uVar10;
        FUN_00ed0950(&local_40,&local_80);
        uVar10 = extraout_ECX[0x15];
        extraout_ECX[0x15] = extraout_ECX[0x18];
        extraout_ECX[0x18] = uVar10;
        uVar10 = extraout_ECX[0x16];
        extraout_ECX[0x16] = extraout_ECX[0x1c];
        extraout_ECX[0x1c] = uVar10;
        uVar10 = extraout_ECX[0x1a];
        extraout_ECX[0x1a] = extraout_ECX[0x1d];
        extraout_ECX[0x1d] = uVar10;
        extraout_ECX[0x20] =
             (uint)((float)extraout_ECX[0x16 - *extraout_ECX] * local_80 + (float)extraout_ECX[0x20]
                   );
        if (*extraout_ECX == 0) {
          fVar1 = (float)extraout_ECX[0x1a];
          fVar2 = (float)extraout_ECX[0x18];
          fVar3 = (float)extraout_ECX[0x19];
          fVar4 = (float)extraout_ECX[0x1b];
        }
        else if (*extraout_ECX == 1) {
          fVar1 = (float)extraout_ECX[0x19];
          fVar2 = (float)extraout_ECX[0x1a];
          fVar3 = (float)extraout_ECX[0x18];
          fVar4 = (float)extraout_ECX[0x1b];
        }
        else {
          fVar2 = (float)extraout_ECX[0x19];
          fVar1 = (float)extraout_ECX[0x18];
          fVar4 = (float)extraout_ECX[0x1b];
          fVar3 = (float)extraout_ECX[0x1a];
          local_70 = fVar1;
          local_6c = fVar2;
          local_68 = fVar3;
          local_64 = fVar4;
        }
        extraout_ECX[0x24] = (uint)(fVar1 * local_80 + (float)extraout_ECX[0x24]);
        extraout_ECX[0x25] = (uint)(fVar2 * local_7c + (float)extraout_ECX[0x25]);
        extraout_ECX[0x26] = (uint)(fVar3 * local_78 + (float)extraout_ECX[0x26]);
        extraout_ECX[0x27] = (uint)(fVar4 * local_74 + (float)extraout_ECX[0x27]);
        if (*extraout_ECX == 0) {
          fVar1 = (float)extraout_ECX[0x1e];
          fVar2 = (float)extraout_ECX[0x1c];
          fVar3 = (float)extraout_ECX[0x1d];
          fVar4 = (float)extraout_ECX[0x1f];
        }
        else if (*extraout_ECX == 1) {
          fVar1 = (float)extraout_ECX[0x1d];
          fVar2 = (float)extraout_ECX[0x1e];
          fVar3 = (float)extraout_ECX[0x1c];
          fVar4 = (float)extraout_ECX[0x1f];
        }
        else {
          fVar2 = (float)extraout_ECX[0x1d];
          fVar1 = (float)extraout_ECX[0x1c];
          fVar4 = (float)extraout_ECX[0x1f];
          fVar3 = (float)extraout_ECX[0x1e];
          local_60 = fVar1;
          local_5c = fVar2;
          local_58 = fVar3;
          local_54 = fVar4;
        }
        extraout_ECX[0x28] = (uint)(fVar1 * local_80 + (float)extraout_ECX[0x28]);
        extraout_ECX[0x29] = (uint)(fVar2 * local_7c + (float)extraout_ECX[0x29]);
        extraout_ECX[0x2a] = (uint)(fVar3 * local_78 + (float)extraout_ECX[0x2a]);
        extraout_ECX[0x2b] = (uint)(fVar4 * local_74 + (float)extraout_ECX[0x2b]);
        if (*extraout_ECX == 0) {
          fVar1 = (float)extraout_ECX[0x12];
          fVar2 = (float)extraout_ECX[0x10];
          fVar3 = (float)extraout_ECX[0x11];
          fVar4 = (float)extraout_ECX[0x11];
        }
        else if (*extraout_ECX == 1) {
          fVar1 = (float)extraout_ECX[0x11];
          fVar2 = (float)extraout_ECX[0x12];
          fVar3 = (float)extraout_ECX[0x10];
          fVar4 = (float)extraout_ECX[0x10];
        }
        else {
          fVar1 = (float)extraout_ECX[0x10];
          fVar2 = (float)extraout_ECX[0x11];
          fVar3 = (float)extraout_ECX[0x12];
          fVar4 = (float)extraout_ECX[0x12];
        }
        extraout_ECX[0x2c] = (uint)(fVar1 * local_80 + (float)extraout_ECX[0x2c]);
        extraout_ECX[0x2d] = (uint)(fVar2 * local_7c + (float)extraout_ECX[0x2d]);
        extraout_ECX[0x2e] = (uint)(local_78 * fVar3 + (float)extraout_ECX[0x2e]);
        extraout_ECX[0x2f] = (uint)(local_74 * fVar4 + (float)extraout_ECX[0x2f]);
        in_ECX = extraout_ECX;
      }
      local_88 = local_88 + 0x10;
      local_84 = local_84 + -1;
    } while (local_84 != 0);
  }
  fVar1 = _DAT_01b056e0;
  in_ECX[0x24] = (uint)(_DAT_01b056e0 * (float)in_ECX[0x24]);
  in_ECX[0x25] = (uint)((float)in_ECX[0x25] * fVar1);
  in_ECX[0x26] = (uint)((float)in_ECX[0x26] * fVar1);
  in_ECX[0x27] = (uint)(fVar1 * (float)in_ECX[0x27]);
  fVar1 = _DAT_01b056f0;
  in_ECX[0x28] = (uint)(_DAT_01b056f0 * (float)in_ECX[0x28]);
  in_ECX[0x29] = (uint)((float)in_ECX[0x29] * fVar1);
  in_ECX[0x2a] = (uint)((float)in_ECX[0x2a] * fVar1);
  in_ECX[0x2b] = (uint)(fVar1 * (float)in_ECX[0x2b]);
  fVar1 = _DAT_01b056e0;
  in_ECX[0x2c] = (uint)(_DAT_01b056e0 * (float)in_ECX[0x2c]);
  in_ECX[0x2d] = (uint)((float)in_ECX[0x2d] * fVar1);
  in_ECX[0x2e] = (uint)((float)in_ECX[0x2e] * fVar1);
  in_ECX[0x2f] = (uint)(fVar1 * (float)in_ECX[0x2f]);
  return;
}

