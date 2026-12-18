// rea decompile_all
// name: FUN_007513a0
// address: 0x7513a0
// body: available
// range: 0x7513a0-0x7515eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_007513a0(float *param_1,float *param_2,int param_3,undefined4 param_4,float *param_5,int param_6
            ,float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 local_50 [16];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_14;
  
  *param_1 = *param_5;
  param_1[1] = param_5[1];
  param_1[2] = param_5[2];
  param_1[3] = 0.0;
  *param_2 = 0.0;
  if (((*(int *)(param_3 + 0xf0) != 0) && (NAN(param_7) || 1.0 < param_7 == (param_7 == 1.0))) &&
     (iVar3 = FUN_0074bb70(), iVar3 == 0)) {
    FUN_00607c90();
    FUN_00518cc0(*(undefined4 *)(param_3 + 0x130));
    iVar3 = FUN_0053b000();
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)FUN_0074a980(param_3);
      local_3c = (float)puVar4[1];
      local_40 = (float)*puVar4;
      local_34 = (float)puVar4[3];
      local_38 = (float)puVar4[2];
      if (local_3c < param_8) {
        local_3c = param_8;
      }
      pfVar5 = (float *)FUN_00413370(local_50,param_4);
      local_30 = *pfVar5;
      local_2c = pfVar5[1];
      local_28 = pfVar5[2];
      local_24 = 0.0;
      fVar6 = (float10)FUN_00413450();
      local_14 = (float)fVar6;
      local_38 = param_5[2];
      local_40 = *param_5;
      local_3c = param_5[1];
      local_34 = param_5[3];
      if (param_6 == 1) {
        fVar1 = local_30 * local_30 + local_28 * local_28;
        if (fVar1 < 0.015625) {
          return 0;
        }
        fVar2 = local_40 * local_40 + local_38 * local_38;
        if (fVar2 < 0.015625) {
          return 0;
        }
        fVar6 = (float10)FUN_004133d0(fVar1 / fVar2);
        local_2c = (float)(fVar6 * (float10)local_3c);
      }
      else if (param_6 == 2) {
        if (local_2c < 0.125) {
          return 0;
        }
        if (local_3c < 0.125) {
          return 0;
        }
        local_30 = local_40 * (local_2c / local_3c);
        local_28 = (local_2c / local_3c) * local_38;
      }
      else if (fVar6 < (float10)0.125) {
        return 0;
      }
      FUN_0041c0c0();
      if (param_7 <= -1.0) {
LAB_007515bf:
        *param_1 = local_30;
        param_1[1] = local_2c;
        param_1[2] = local_28;
        param_1[3] = local_24;
        *param_2 = local_14;
        return 1;
      }
      FUN_0041c0c0();
      iVar3 = FUN_0074ba10(&local_30);
      if (iVar3 == 0) {
        fVar7 = (float10)FUN_004239a0(&local_30);
        fVar6 = (float10)param_7;
        if ((NAN(fVar7) || NAN(fVar6)) || fVar7 < fVar6 == (fVar7 == fVar6)) goto LAB_007515bf;
      }
    }
  }
  return 0;
}

