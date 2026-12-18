// rea decompile_all
// name: FUN_00842030
// address: 0x842030
// body: available
// range: 0x842030-0x8421e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00842030(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int in_ECX;
  float local_58 [5];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_58 + 0x15));
  fVar7 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar1 = *(float *)(param_1 + 0x68);
  fVar2 = *(float *)(param_1 + 0x70);
  fVar8 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  fVar3 = *(float *)(param_1 + 0x6c);
  iVar5 = *(int *)(param_2 + 0x48);
  iVar6 = *(int *)(param_2 + 0x44);
  fVar4 = *(float *)(param_1 + 0x74);
  iVar11 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar11) {
    FUN_00824900(0,0);
    local_58[4] = *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x68);
    local_24 = *(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x6c);
    local_58[0] = -local_58[4];
    local_58[1] = 0.0;
    local_58[2] = 0.0;
    local_58[3] = 0.0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = -local_24;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*(undefined4 *)(in_ECX + 0x2153c));
    FUN_0082f7f0(5,local_58,0,8);
    DAT_01ff3690 = param_3;
    DAT_01ff3694 = param_4;
    DAT_01ff3698 = param_5;
    DAT_01ff369c = 0;
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,1);
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
              (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(param_1 + 0x84));
    fVar9 = (float)iVar5;
    if (iVar5 < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    fVar10 = (float)iVar6;
    if (iVar6 < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    FUN_00832070(0,0,fVar10,fVar9,0,0,fVar7 * fVar1 + fVar2,fVar8 * fVar3 + fVar4,param_6);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_58 + 0x15));
  return;
}

