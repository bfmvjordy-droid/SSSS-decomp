// rea decompile_all
// name: FUN_00afe360
// address: 0xafe360
// body: available
// range: 0xafe360-0xafe581 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00afe360(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 *param_5,int param_6)

{
  float fVar1;
  undefined4 *in_EAX;
  float *pfVar2;
  float local_78;
  int local_74;
  undefined4 local_70;
  float local_6c;
  undefined1 local_68 [8];
  undefined1 local_60 [32];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_70 = 0x38d1b717;
  local_78 = 0.001;
  FUN_00afd780(param_2,param_3,param_4);
  *in_EAX = *param_5;
  in_EAX[1] = param_5[1];
  in_EAX[2] = param_5[2];
  in_EAX[3] = param_5[3];
  in_EAX[4] = param_5[4];
  in_EAX[5] = param_5[5];
  in_EAX[6] = param_5[6];
  in_EAX[7] = param_5[7];
  in_EAX[8] = param_5[8];
  in_EAX[9] = param_5[9];
  in_EAX[10] = param_5[10];
  in_EAX[0xb] = param_5[0xb];
  local_74 = 0;
  if (param_6 < 1) {
    return param_1;
  }
  do {
    local_40 = *in_EAX;
    local_3c = in_EAX[1];
    local_38 = in_EAX[2];
    local_34 = in_EAX[3];
    local_30 = in_EAX[4];
    local_28 = in_EAX[6];
    local_24 = in_EAX[7];
    local_1c = in_EAX[9];
    local_2c = in_EAX[5];
    local_18 = in_EAX[10];
    local_20 = in_EAX[8];
    local_14 = in_EAX[0xb];
    FUN_00afda80(param_2,param_3,param_4,&local_70,local_60);
    pfVar2 = (float *)FUN_00afdff0(local_68,param_2,param_3,param_4,&local_78,local_60,param_6);
    local_78 = *pfVar2;
    if (local_78 < 0.0) {
      return param_1;
    }
    FUN_00afdcf0();
    local_6c = *param_1;
    pfVar2 = (float *)FUN_00afd780(param_2,param_3,param_4);
    fVar1 = *pfVar2;
    *param_1 = fVar1;
    if (local_6c < fVar1) {
      *param_1 = local_6c;
      *in_EAX = local_40;
      in_EAX[1] = local_3c;
      in_EAX[2] = local_38;
      in_EAX[3] = local_34;
      in_EAX[4] = local_30;
      in_EAX[5] = local_2c;
      in_EAX[6] = local_28;
      in_EAX[7] = local_24;
      in_EAX[8] = local_20;
      in_EAX[9] = local_1c;
      in_EAX[10] = local_18;
      in_EAX[0xb] = local_14;
      return param_1;
    }
    if (local_78 < 1.1920929e-06) {
      return param_1;
    }
    local_74 = local_74 + 1;
  } while (local_74 < param_6);
  return param_1;
}

