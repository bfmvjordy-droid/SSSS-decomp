// rea decompile_all
// name: FUN_00816210
// address: 0x816210
// body: available
// range: 0x816210-0x81659d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00816210(void)

{
  float *pfVar1;
  float *pfVar2;
  float10 in_ST2;
  float10 fVar3;
  float10 fVar4;
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  if (DAT_01b02880 != '\0') {
    DAT_01b02880 = '\x01';
    DAT_01ff14a0 = -3.4028235e+38;
    DAT_01ff14a4 = -3.4028235e+38;
    DAT_01ff14a8 = -3.4028235e+38;
    DAT_01ff14c4 = -3.4028235e+38;
    local_c = 0xff7fffff;
    DAT_01ff14ac = -3.4028235e+38;
    DAT_01ff14c8 = -3.4028235e+38;
    DAT_01ff14cc = -3.4028235e+38;
    DAT_01ff14d0 = -3.4028235e+38;
    DAT_01ff14b0 = -3.4028235e+38;
    DAT_01ff14b4 = -3.4028235e+38;
    DAT_01ff14b8 = -3.4028235e+38;
    DAT_01ff14bc = -3.4028235e+38;
    pfVar2 = (float *)&DAT_01b02270;
    do {
      local_18 = *pfVar2;
      local_14 = pfVar2[1];
      local_10 = pfVar2[2];
      FUN_00811d90(&local_70);
      local_80 = local_40 + local_10 * local_50 + local_18 * local_70 + local_14 * local_60;
      local_7c = local_10 * local_4c + local_18 * local_6c + local_14 * local_5c + local_3c;
      local_78 = local_10 * local_48 + local_18 * local_68 + local_58 * local_14 + local_38;
      local_30 = local_80;
      local_2c = local_7c;
      local_28 = local_78;
      FUN_00812050(&local_70);
      local_90 = local_40 + local_10 * local_50 + local_18 * local_70 + local_14 * local_60;
      local_8c = local_10 * local_4c + local_18 * local_6c + local_14 * local_5c + local_3c;
      local_88 = local_10 * local_48 + local_18 * local_68 + local_58 * local_14 + local_38;
      fVar3 = in_ST2;
      fVar4 = in_ST2;
      local_24 = local_90;
      local_20 = local_8c;
      local_1c = local_88;
      pfVar1 = (float *)FUN_0081d9c0(local_c0,&local_18,&DAT_01ff14a0);
      DAT_01ff14a0 = *pfVar1;
      DAT_01ff14a4 = pfVar1[1];
      DAT_01ff14a8 = pfVar1[2];
      DAT_01ff14ac = pfVar1[3];
      pfVar1 = (float *)FUN_0081d9c0(local_a0,&local_80,&DAT_01ff14c4);
      DAT_01ff14c4 = *pfVar1;
      DAT_01ff14c8 = pfVar1[1];
      DAT_01ff14cc = pfVar1[2];
      DAT_01ff14d0 = pfVar1[3];
      pfVar1 = (float *)FUN_0081d9c0(local_b0,&local_90,&DAT_01ff14b0);
      DAT_01ff14b0 = *pfVar1;
      DAT_01ff14b4 = pfVar1[1];
      DAT_01ff14b8 = pfVar1[2];
      DAT_01ff14bc = pfVar1[3];
      pfVar2 = pfVar2 + 4;
    } while ((int)pfVar2 < 0x1b02880);
    local_8 = DAT_01ff14a0;
    pfVar2 = &local_8;
    if (fVar4 <= (float10)DAT_01ff14a0) {
      pfVar2 = &DAT_01ff14a0;
    }
    local_8 = *pfVar2;
    pfVar1 = &local_8;
    if (*pfVar2 <= DAT_01ff14a4) {
      pfVar1 = &DAT_01ff14a4;
    }
    local_8 = *pfVar1;
    pfVar2 = &local_8;
    if (*pfVar1 <= DAT_01ff14a8) {
      pfVar2 = &DAT_01ff14a8;
    }
    DAT_01ff14ac = *pfVar2;
    local_8 = DAT_01ff14c4;
    pfVar2 = &local_8;
    if (fVar3 <= (float10)DAT_01ff14c4) {
      pfVar2 = &DAT_01ff14c4;
    }
    local_8 = *pfVar2;
    pfVar1 = &local_8;
    if (*pfVar2 <= DAT_01ff14c8) {
      pfVar1 = &DAT_01ff14c8;
    }
    local_8 = *pfVar1;
    pfVar2 = &local_8;
    if (*pfVar1 <= DAT_01ff14cc) {
      pfVar2 = &DAT_01ff14cc;
    }
    DAT_01ff14d0 = *pfVar2;
    local_8 = DAT_01ff14b0;
    pfVar2 = &local_8;
    if (fVar3 <= (float10)DAT_01ff14b0) {
      pfVar2 = &DAT_01ff14b0;
    }
    local_8 = *pfVar2;
    pfVar1 = &local_8;
    if (*pfVar2 <= DAT_01ff14b4) {
      pfVar1 = &DAT_01ff14b4;
    }
    local_8 = *pfVar1;
    pfVar2 = &local_8;
    if (*pfVar1 <= DAT_01ff14b8) {
      pfVar2 = &DAT_01ff14b8;
    }
    DAT_01ff14bc = *pfVar2;
  }
  return;
}

