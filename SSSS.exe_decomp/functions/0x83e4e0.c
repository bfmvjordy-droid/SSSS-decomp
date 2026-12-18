// rea decompile_all
// name: FUN_0083e4e0
// address: 0x83e4e0
// body: available
// range: 0x83e4e0-0x83e72a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0083e4e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,char param_8,undefined4 param_9,
                 float param_10,float param_11,undefined4 param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  float local_1a0;
  float local_19c;
  undefined1 local_198 [400];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_198 + 0x194);
  if (param_8 != '\0') {
    FUN_0082af00(1,2,4);
  }
  fVar5 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar6 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar1 = *(float *)(param_1 + 0x68);
  fVar2 = *(float *)(param_1 + 0x70);
  fVar3 = *(float *)(param_1 + 0x6c);
  fVar4 = *(float *)(param_1 + 0x74);
  local_19c = (float)*(int *)(param_2 + 0x44);
  if (*(int *)(param_2 + 0x44) < 0) {
    local_19c = local_19c + 4.2949673e+09;
  }
  local_1a0 = (float)*(int *)(param_2 + 0x48);
  if (*(int *)(param_2 + 0x48) < 0) {
    local_1a0 = local_1a0 + 4.2949673e+09;
  }
  if (0.0 < param_10) {
    local_19c = fVar5 * param_10;
  }
  if (0.0 < param_11) {
    local_1a0 = fVar6 * param_11;
  }
  uVar7 = FUN_00812360(*(undefined4 *)(*(int *)(param_1 + 100) + 8),
                       *(undefined4 *)(*(int *)(param_1 + 100) + 0xc),fVar5,fVar6,local_19c,
                       local_1a0,local_198,5,param_9,param_10,param_11,param_12,0);
  iVar8 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar8) {
    FUN_00824900(0,0);
    uVar9 = (**(code **)(**(int **)(param_1 + 0x84) + 0x38))();
    (**(code **)(**(int **)(param_1 + 0x84) + 0x34))(((char)param_9 != '\0') + '\x04');
    FUN_0083a0d0(0,0,local_19c,local_1a0,0,0,fVar2 + fVar5 * fVar1,fVar4 + fVar6 * fVar3,param_7,
                 uVar7,local_198,param_3,param_4,*(undefined4 *)(param_1 + 0x84),param_5,param_6,0);
    (**(code **)(**(int **)(param_1 + 0x84) + 0x34))(uVar9);
  }
  __security_check_cookie(local_8 ^ (uint)(local_198 + 0x194));
  return;
}

