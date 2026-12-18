// rea decompile_all
// name: FUN_004c3d90
// address: 0x4c3d90
// body: available
// range: 0x4c3d90-0x4c4033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004c3d90(float *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float local_68 [7];
  float local_4c;
  float local_48;
  float local_44;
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
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_68 + 0x19));
  fVar2 = 1.0 - param_2;
  fVar1 = 1.0 - param_3;
  local_28 = fVar2 * fVar2 * fVar2;
  local_24 = param_2 * 3.0 * fVar2 * fVar2;
  local_20 = param_2 * param_2 * fVar2 * 3.0;
  local_1c = param_2 * param_2 * param_2;
  local_18 = fVar1 * fVar1 * fVar1;
  local_14 = param_3 * 3.0 * fVar1 * fVar1;
  local_10 = param_3 * param_3 * fVar1 * 3.0;
  local_c = param_3 * param_3 * param_3;
  local_68[1] = local_14 * local_28;
  local_68[2] = local_10 * local_28;
  iVar7 = 4;
  local_68[3] = local_c * local_28;
  local_68[4] = local_24 * local_18;
  local_68[5] = local_14 * local_24;
  local_68[6] = local_10 * local_24;
  local_4c = local_24 * local_c;
  local_48 = local_20 * local_18;
  local_44 = local_14 * local_20;
  local_40 = local_10 * local_20;
  local_3c = local_20 * local_c;
  local_38 = local_1c * local_18;
  local_34 = local_1c * local_14;
  local_30 = local_10 * local_1c;
  local_2c = local_c * local_1c;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  pfVar5 = (float *)(in_ECX + 0x18);
  pfVar6 = local_68 + 1;
  do {
    fVar1 = pfVar6[-1];
    local_18 = fVar1 * pfVar5[-6];
    fVar2 = pfVar5[-5];
    local_14 = fVar2 * fVar1;
    fVar3 = pfVar5[-4];
    local_10 = fVar3 * fVar1;
    fVar4 = pfVar5[-3];
    local_c = fVar1 * fVar4;
    *param_1 = *param_1 + fVar1 * pfVar5[-6];
    param_1[1] = param_1[1] + fVar2 * fVar1;
    param_1[2] = param_1[2] + fVar3 * fVar1;
    param_1[3] = param_1[3] + fVar1 * fVar4;
    fVar1 = *pfVar6;
    local_18 = fVar1 * pfVar5[-2];
    fVar2 = pfVar5[-1];
    local_14 = fVar2 * fVar1;
    fVar3 = *pfVar5;
    local_10 = fVar3 * fVar1;
    fVar4 = pfVar5[1];
    local_c = fVar1 * fVar4;
    *param_1 = *param_1 + fVar1 * pfVar5[-2];
    param_1[1] = param_1[1] + fVar2 * fVar1;
    param_1[2] = param_1[2] + fVar3 * fVar1;
    param_1[3] = param_1[3] + fVar1 * fVar4;
    fVar1 = pfVar6[1];
    local_18 = fVar1 * pfVar5[2];
    fVar2 = pfVar5[3];
    local_14 = fVar2 * fVar1;
    fVar3 = pfVar5[4];
    local_10 = fVar3 * fVar1;
    fVar4 = pfVar5[5];
    local_c = fVar1 * fVar4;
    *param_1 = *param_1 + fVar1 * pfVar5[2];
    param_1[1] = param_1[1] + fVar2 * fVar1;
    param_1[2] = param_1[2] + fVar3 * fVar1;
    iVar7 = iVar7 + -1;
    param_1[3] = param_1[3] + fVar1 * fVar4;
    fVar1 = pfVar6[2];
    local_18 = fVar1 * pfVar5[6];
    fVar2 = pfVar5[7];
    local_14 = fVar2 * fVar1;
    fVar3 = pfVar5[8];
    local_10 = fVar3 * fVar1;
    fVar4 = pfVar5[9];
    local_c = fVar1 * fVar4;
    *param_1 = *param_1 + fVar1 * pfVar5[6];
    param_1[1] = param_1[1] + fVar2 * fVar1;
    param_1[2] = param_1[2] + fVar3 * fVar1;
    param_1[3] = param_1[3] + fVar1 * fVar4;
    pfVar5 = pfVar5 + 0x10;
    pfVar6 = pfVar6 + 4;
  } while (iVar7 != 0);
  __security_check_cookie((uint)local_8 ^ (uint)(local_68 + 0x19));
  return;
}

