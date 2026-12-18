// rea decompile_all
// name: FUN_00d2f8f0
// address: 0xd2f8f0
// body: available
// range: 0xd2f8f0-0xd2fb66 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d2f8f0(float *param_1,float *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *unaff_ESI;
  float *unaff_EDI;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_70 = param_1[4] - *param_1;
  local_6c = param_1[5] - param_1[1];
  local_68 = param_1[6] - param_1[2];
  local_64 = param_1[7] - param_1[3];
  local_60 = unaff_EDI[4] - *unaff_EDI;
  local_5c = unaff_EDI[5] - unaff_EDI[1];
  local_58 = unaff_EDI[6] - unaff_EDI[2];
  local_54 = unaff_EDI[7] - unaff_EDI[3];
  FUN_00e7c990(param_1,&local_70);
  fVar3 = local_58 * local_6c - local_5c * local_68;
  *unaff_ESI = fVar3;
  fVar2 = local_68 * local_60 - local_58 * local_70;
  unaff_ESI[1] = fVar2;
  fVar1 = local_5c * local_70 - local_6c * local_60;
  unaff_ESI[2] = fVar1;
  unaff_ESI[3] = 0.0;
  fVar9 = local_5c * local_5c + local_6c * local_6c + local_60 * local_60 + local_70 * local_70 +
          local_58 * local_58 + local_68 * local_68;
  if ((fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3) * 0.001 <= fVar9 * fVar9) {
    *unaff_ESI = *param_2;
    unaff_ESI[1] = param_2[1];
    unaff_ESI[2] = param_2[2];
    unaff_ESI[3] = param_2[3];
  }
  else {
    if ((int)(param_2[2] * fVar1 + param_2[1] * fVar2 + fVar3 * *param_2) < 0) {
      *unaff_ESI = -fVar3;
      unaff_ESI[1] = -fVar2;
      unaff_ESI[2] = -fVar1;
      unaff_ESI[3] = 0.0;
    }
    else {
      *unaff_ESI = fVar3;
      unaff_ESI[1] = fVar2;
      unaff_ESI[2] = fVar1;
      unaff_ESI[3] = 0.0;
    }
    fVar9 = unaff_ESI[2] * unaff_ESI[2] + *unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1];
    if (NAN(fVar9) || fVar9 < 0.0 == (fVar9 == 0.0)) {
      fVar1 = fVar9 * 0.5;
      fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
      fVar9 = fVar9 * 1.5 - fVar9 * fVar1 * fVar9 * fVar9;
      fVar9 = fVar9 * 1.5 - fVar9 * fVar1 * fVar9 * fVar9;
      fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar1;
    }
    else {
      fVar9 = 0.0;
    }
    *unaff_ESI = fVar9 * *unaff_ESI;
    unaff_ESI[1] = unaff_ESI[1] * fVar9;
    unaff_ESI[2] = unaff_ESI[2] * fVar9;
    unaff_ESI[3] = fVar9 * 0.0;
  }
  fVar9 = *param_1;
  fVar1 = *unaff_EDI;
  fVar2 = param_1[1];
  fVar3 = unaff_EDI[1];
  fVar4 = param_1[2];
  fVar5 = unaff_EDI[2];
  fVar6 = *unaff_ESI;
  fVar7 = unaff_ESI[1];
  fVar8 = unaff_ESI[2];
  *param_3 = local_40;
  param_3[1] = local_3c;
  param_3[2] = local_38;
  param_3[3] = local_34;
  unaff_ESI[3] = fVar6 * (fVar9 - fVar1) + fVar7 * (fVar2 - fVar3) + fVar8 * (fVar4 - fVar5);
  return;
}

