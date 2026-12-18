// rea decompile_all
// name: FUN_0083a640
// address: 0x83a640
// body: available
// range: 0x83a640-0x83a848 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0083a640(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = param_1;
  if (((((param_1 == 2.8026e-45) || (param_1 == 4.2039e-45)) || (param_1 == 5.60519e-45)) ||
      (((param_1 == 7.00649e-45 || (param_1 == 8.40779e-45)) ||
       ((param_1 == 9.80909e-45 || ((param_1 == 1.12104e-44 || (param_1 == 1.26117e-44)))))))) ||
     ((param_1 == 1.54143e-44 ||
      ((((param_1 == 1.68156e-44 || (param_1 == 1.82169e-44)) || (param_1 == 1.96182e-44)) ||
       (param_1 == 2.10195e-44)))))) {
    FUN_00830450(param_2,param_3);
  }
  FUN_0082bb50(&param_2);
  local_8 = 1.0 / param_3;
  param_1 = param_2 / param_3;
  local_c = 1.0 / (param_1 * param_1);
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  uVar2 = FUN_007eabe0(fVar1);
  switch(uVar2) {
  case 2:
  case 4:
    local_1c = local_c * 4.0 - 2.0;
    local_18 = local_8;
    local_14 = local_c;
    local_10 = (param_2 * param_2) / (param_3 * 2.0);
    break;
  case 6:
  case 8:
    if (param_1 < 1.01) {
      param_3 = 1.01;
      pfVar3 = &param_1;
      if (param_1 <= 1.01) {
        pfVar3 = &param_3;
      }
      param_1 = *pfVar3;
    }
    fVar4 = (float10)FUN_0082bc00(param_1,0);
    param_3 = (float)fVar4;
    local_18 = 1.0 / param_3;
    local_1c = param_3;
    fVar4 = (float10)_CIexp();
    param_3 = (float)fVar4;
    local_14 = (param_3 - 1.0) / param_2;
    local_10 = param_2 / (param_3 - 1.0);
    break;
  case 10:
    fVar4 = (float10)_CIpow();
    param_2 = (float)fVar4;
    param_3 = 1.0;
    param_1 = 0.0;
    param_4 = param_2;
    fVar4 = (float10)FUN_00857d40(&param_4,&param_1,&param_3,0x15,&DAT_011db2d0);
    param_3 = (float)fVar4;
    local_1c = param_2 * 2.0891273 + 1.0;
    local_18 = param_3;
    break;
  case 0xe:
    local_1c = local_8;
    local_14 = param_1 - 1.0;
    local_10 = 1.0 / local_14;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0x124),&local_1c);
  return;
}

