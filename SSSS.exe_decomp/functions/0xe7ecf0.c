// rea decompile_all
// name: FUN_00e7ecf0
// address: 0xe7ecf0
// body: available
// range: 0xe7ecf0-0xe7efac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e7ecf0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar7 = param_1[9];
  fVar3 = param_1[8];
  fVar4 = param_1[10];
  fVar6 = ((*param_2 - param_1[3]) + *param_3) * param_1[7];
  fVar5 = param_1[0xb];
  local_20 = param_1[0xc] + fVar3;
  local_1c = param_1[0xd] + fVar7;
  local_18 = param_1[0xe] + fVar4;
  fVar2 = param_1[0xf] + fVar5;
  fVar1 = fVar2 * fVar2 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20;
  local_14 = 0.75 - _DAT_01b05740 * fVar1;
  local_14 = local_14 *
             ((DAT_01b055f0 + _DAT_01b056e0) - fVar1 * _DAT_01b056e0 * local_14 * local_14);
  local_20 = local_14 * local_20;
  local_1c = local_14 * local_1c;
  local_18 = local_18 * local_14;
  local_14 = local_14 * fVar2;
  fVar1 = fVar6 + fVar6;
  if (_DAT_01b056e0 <= fVar6) {
    fVar1 = fVar1 - DAT_01b055f0;
    local_20 = fVar1 * (param_1[0xc] - local_20) + local_20;
    local_1c = (param_1[0xd] - local_1c) * fVar1 + local_1c;
    local_18 = (param_1[0xe] - local_18) * fVar1 + local_18;
    local_14 = local_14 + (param_1[0xf] - local_14) * fVar1;
  }
  else {
    local_20 = (local_20 - fVar3) * fVar1 + fVar3;
    local_1c = (local_1c - fVar7) * fVar1 + fVar7;
    local_18 = (local_18 - fVar4) * fVar1 + fVar4;
    local_14 = (local_14 - fVar5) * fVar1 + fVar5;
  }
  fVar7 = local_14 * local_14 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20;
  fVar3 = fVar7 * 0.5;
  fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
  fVar7 = fVar7 * 1.5 - fVar7 * fVar3 * fVar7 * fVar7;
  fVar7 = fVar7 * 1.5 - fVar7 * fVar3 * fVar7 * fVar7;
  fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar3;
  local_20 = fVar7 * local_20;
  local_1c = local_1c * fVar7;
  local_18 = local_18 * fVar7;
  local_14 = local_14 * fVar7;
  FUN_009b6fd0(&local_20);
  fVar7 = param_1[5];
  fVar3 = param_1[1];
  fVar4 = param_1[6];
  fVar5 = param_1[2];
  fVar1 = param_1[7];
  fVar2 = param_1[3];
  param_4[0xc] = (param_1[4] - *param_1) * fVar6 + *param_1;
  param_4[0xd] = (fVar7 - fVar3) * fVar6 + param_1[1];
  param_4[0xe] = (fVar4 - fVar5) * fVar6 + param_1[2];
  param_4[0xf] = (fVar1 - fVar2) * fVar6 + param_1[3];
  fVar7 = param_1[0x10];
  fVar3 = param_1[0x11];
  fVar4 = param_1[0x12];
  param_4[0xc] = param_4[0xc] - (fVar4 * param_4[8] + param_4[4] * fVar3 + fVar7 * *param_4);
  param_4[0xd] = param_4[0xd] - (param_4[9] * fVar4 + param_4[5] * fVar3 + param_4[1] * fVar7);
  param_4[0xe] = param_4[0xe] - (param_4[10] * fVar4 + param_4[6] * fVar3 + param_4[2] * fVar7);
  param_4[0xf] = param_4[0xf] - (fVar4 * param_4[0xb] + fVar3 * param_4[7] + param_4[3] * fVar7);
  return;
}

