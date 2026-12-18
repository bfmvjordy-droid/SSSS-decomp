// rea decompile_all
// name: FUN_0083fe90
// address: 0x83fe90
// body: available
// range: 0x83fe90-0x840075 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0083fe90(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,float param_9,
                 undefined4 param_10,undefined4 param_11,float param_12,undefined4 param_13,
                 undefined4 param_14,float param_15)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  float fVar9;
  uint uVar10;
  float *pfVar11;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    return 0x80004005;
  }
  if (param_15._0_1_ != '\0') {
    FUN_0082af00(1,2,4);
  }
  if ((*(int *)(param_1 + 0x44) == *(int *)(param_2 + 0x44)) &&
     (*(int *)(param_1 + 0x48) == *(int *)(param_2 + 0x48))) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if ((((uint)(*(int **)(param_1 + 0x84))[0x11] >> 0x11 & 1) == 0) ||
     (param_15 = (float)((uint)param_15 & 0xffffff), !bVar8)) {
    param_15 = (float)CONCAT13(1,param_15._0_3_);
  }
  (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(param_15._3_1_ != '\0');
  fVar1 = *(float *)(param_1 + 0x68);
  fVar5 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar2 = *(float *)(param_1 + 0x70);
  fVar6 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar3 = *(float *)(param_1 + 0x6c);
  fVar4 = *(float *)(param_1 + 0x74);
  fVar7 = (float)*(int *)(param_2 + 0x44);
  if (*(int *)(param_2 + 0x44) < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  param_15 = (float)*(int *)(param_2 + 0x48);
  if (*(int *)(param_2 + 0x48) < 0) {
    param_15 = param_15 + 4.2949673e+09;
  }
  uVar10 = FUN_00826540(0,param_14,1,0,0);
  if (-1 < (int)uVar10) {
    FUN_00824900(0,0);
    fVar9 = param_15;
    if ((0.0 < param_9) && (0.0 <= param_12)) {
      param_15 = 1.5 / param_15;
      pfVar11 = &param_12;
      if (param_12 <= param_15) {
        pfVar11 = &param_15;
      }
      param_12 = *pfVar11;
    }
    uVar10 = FUN_00836980(0,0,fVar7,fVar9,0,0,fVar5 * fVar1 + fVar2,fVar6 * fVar3 + fVar4,
                          *(undefined4 *)(param_1 + 0x84),param_3,param_4,param_5,param_6,param_7,
                          param_8,param_9,param_10,param_11,param_12,param_13,0);
    (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(0);
    uVar10 = (-1 < (int)uVar10) - 1 & uVar10;
  }
  return uVar10;
}

