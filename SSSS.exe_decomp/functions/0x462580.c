// rea decompile_all
// name: FUN_00462580
// address: 0x462580
// body: available
// range: 0x462580-0x462ab5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00462580(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 *puVar5;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar6;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  switch(unaff_ESI[0x10]) {
  case 0.0:
    *param_1 = (unaff_ESI[10] * 0.114 + unaff_ESI[8] * 0.299 + unaff_ESI[9] * 0.587) *
               unaff_ESI[0xb];
    *param_2 = 1.0;
    return 1;
  case 1.4013e-45:
  case 4.2039e-45:
    fVar3 = unaff_ESI[0x11];
    uVar4 = (uint)fVar3 & 7;
    if (uVar4 == 0) {
      *param_2 = 1.0;
    }
    else {
      if (uVar4 == 4) {
        puVar5 = (undefined4 *)FUN_00413370(&local_30,unaff_ESI);
        local_20 = (float)*puVar5;
        fStack_1c = (float)puVar5[1];
        fStack_18 = (float)puVar5[2];
        fStack_14 = (float)puVar5[3];
        fVar6 = (float10)FUN_00413450();
        fVar6 = (float10)FUN_00429070(0,(float)(fVar6 - (float10)unaff_EDI[3]));
        fVar3 = (float)fVar6;
        fVar1 = 1.0 / (fVar3 * fVar3 * unaff_ESI[0x16] + unaff_ESI[0x14] + unaff_ESI[0x15] * fVar3);
      }
      else {
        puVar5 = (undefined4 *)FUN_00413370(&local_30,unaff_ESI);
        local_20 = (float)*puVar5;
        fStack_1c = (float)puVar5[1];
        fStack_18 = (float)puVar5[2];
        fStack_14 = (float)puVar5[3];
        fVar6 = (float10)FUN_00413450();
        fVar1 = (float)(fVar6 - (float10)unaff_EDI[3]);
        if (fVar1 <= unaff_ESI[0x15]) {
          *param_2 = 1.0;
          goto LAB_00462769;
        }
        fVar2 = unaff_ESI[0x16];
        if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
LAB_004626d0:
          *param_2 = 0.0;
          return 0;
        }
        if (ABS(unaff_ESI[0x16] - unaff_ESI[0x15]) <= 1.1920929e-07) {
          if (fVar1 - unaff_ESI[0x15] < 1.1920929e-07) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = 0.0;
          }
        }
        else {
          fVar1 = (fVar1 - unaff_ESI[0x15]) / (unaff_ESI[0x16] - unaff_ESI[0x15]);
        }
        if (((uint)fVar3 & 2) != 0) {
          fVar1 = fVar1 * fVar1;
        }
        fVar1 = 1.0 - fVar1;
      }
      *param_2 = fVar1;
      if (*param_2 <= 0.0) {
        return 0;
      }
    }
LAB_00462769:
    fVar3 = (unaff_ESI[9] * 0.587 + unaff_ESI[8] * 0.299 + unaff_ESI[10] * 0.114) * unaff_ESI[0xb];
    fVar1 = (unaff_ESI[0xe] * 0.114 + unaff_ESI[0xd] * 0.587 + unaff_ESI[0xc] * 0.299) *
            unaff_ESI[0xf];
    if (fVar1 < fVar3) {
      *param_1 = fVar3 * *param_2;
      return 1;
    }
    *param_1 = fVar1 * *param_2;
    return 1;
  case 2.8026e-45:
    break;
  default:
    goto switchD_00462599_default;
  }
  local_38 = 1.0;
  local_30 = *unaff_EDI - *unaff_ESI;
  local_2c = unaff_EDI[1] - unaff_ESI[1];
  local_28 = unaff_EDI[2] - unaff_ESI[2];
  local_24 = unaff_EDI[3] - unaff_ESI[3];
  local_20 = local_30;
  fStack_1c = local_2c;
  fStack_18 = local_28;
  fStack_14 = local_24;
  FUN_0041c000(&local_30);
  fVar1 = unaff_ESI[6] * local_28 + unaff_ESI[4] * local_30 + unaff_ESI[5] * local_2c;
  fVar6 = (float10)_CIcos();
  fVar3 = (float)fVar6;
  if (fVar1 <= fVar3) {
    return 0;
  }
  fVar6 = (float10)_CIcos();
  fVar2 = (float)fVar6 - fVar3;
  if ((0.0 < fVar2) && (fVar1 < (float)fVar6)) {
    local_38 = (fVar1 - fVar3) / fVar2;
  }
  fVar3 = unaff_ESI[0x11];
  uVar4 = (uint)fVar3 & 7;
  if (uVar4 == 0) {
LAB_00462987:
    *param_2 = 1.0;
  }
  else {
    if (uVar4 == 4) {
      fVar6 = (float10)FUN_00413450();
      fVar6 = (float10)FUN_00429070(0,(float)(fVar6 - (float10)unaff_EDI[3]));
      fVar3 = (float)fVar6;
      fVar1 = 1.0 / (fVar3 * fVar3 * unaff_ESI[0x16] + unaff_ESI[0x14] + unaff_ESI[0x15] * fVar3);
    }
    else {
      fVar6 = (float10)FUN_00413450();
      fVar1 = (float)(fVar6 - (float10)unaff_EDI[3]);
      if (fVar1 <= unaff_ESI[0x15]) goto LAB_00462987;
      fVar2 = unaff_ESI[0x16];
      if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) goto LAB_004626d0;
      if (ABS(unaff_ESI[0x16] - unaff_ESI[0x15]) <= 1.1920929e-07) {
        if (fVar1 - unaff_ESI[0x15] < 1.1920929e-07) {
          fVar1 = 1.0;
        }
        else {
          fVar1 = 0.0;
        }
      }
      else {
        fVar1 = (fVar1 - unaff_ESI[0x15]) / (unaff_ESI[0x16] - unaff_ESI[0x15]);
      }
      if (((uint)fVar3 & 2) != 0) {
        fVar1 = fVar1 * fVar1;
      }
      fVar1 = 1.0 - fVar1;
    }
    *param_2 = fVar1;
    if (*param_2 <= 0.0) {
switchD_00462599_default:
      return 0;
    }
  }
  fVar3 = *param_2;
  *param_2 = fVar3 * local_38;
  fVar6 = (float10)FUN_00429070((unaff_ESI[10] * 0.114 + unaff_ESI[9] * 0.587 + unaff_ESI[8] * 0.299
                                ) * unaff_ESI[0xb],
                                (unaff_ESI[0xd] * 0.587 + unaff_ESI[0xc] * 0.299 +
                                unaff_ESI[0xe] * 0.114) * unaff_ESI[0xf]);
  *param_1 = (float)(fVar6 * (float10)(fVar3 * local_38));
  return 1;
}

