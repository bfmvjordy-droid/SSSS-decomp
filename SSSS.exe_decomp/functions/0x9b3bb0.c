// rea decompile_all
// name: FUN_009b3bb0
// address: 0x9b3bb0
// body: available
// range: 0x9b3bb0-0x9b3ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b3bb0(int param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30 [4];
  float local_20 [7];
  
  local_30[0] = param_2[2];
  local_30[1] = *param_2;
  local_30[2] = param_2[1];
  local_20[0] = param_2[2] + param_2[1];
  local_20[1] = *param_2 + param_2[2];
  local_20[2] = param_2[1] + *param_2;
  local_20[0] = ABS(local_20[0]);
  local_20[1] = ABS(local_20[1]);
  bVar1 = NAN(local_20[0]);
  bVar2 = local_20[0] < local_20[1] == (local_20[0] == local_20[1]);
  if (!((bVar1 || NAN(local_20[1])) || bVar2)) {
    local_20[0] = local_20[1];
  }
  uVar5 = (uint)((!bVar1 && !NAN(local_20[1])) && !bVar2);
  if (local_20[0] <= ABS(local_20[2])) {
    uVar5 = 2;
  }
  local_58 = local_20[uVar5];
  uVar4 = 1 << (sbyte)uVar5 & 3;
  fVar3 = (float)((int)((int)local_58 + 0x7f800000U ^ (uint)local_58) >> 0x1f &
                 0x7f000000U - (int)local_58);
  fVar3 = (2.0 - fVar3 * local_58) * fVar3;
  fVar3 = (2.0 - fVar3 * local_58) * fVar3;
  local_5c = 0.0;
  if (DAT_01b057f0 < ABS(local_58)) {
    local_5c = fVar3 * (2.0 - fVar3 * local_58) * local_30[uVar5];
  }
  local_40 = *(float *)(uVar5 * 0x10 + param_1);
  iVar6 = uVar5 * 0x10 + param_1;
  local_3c = *(float *)(iVar6 + 4);
  local_38 = *(float *)(iVar6 + 8);
  local_34 = *(float *)(iVar6 + 0xc);
  iVar6 = uVar4 * 0x10;
  local_30[0] = *(float *)(iVar6 + param_1);
  iVar6 = iVar6 + param_1;
  local_30[1] = *(float *)(iVar6 + 4);
  local_30[2] = *(float *)(iVar6 + 8);
  local_30[3] = *(float *)(iVar6 + 0xc);
  iVar6 = (1 << (sbyte)uVar4 & 3U) * 0x10;
  local_20[1] = *(float *)(iVar6 + 4 + param_1);
  local_20[2] = *(float *)(iVar6 + 8 + param_1);
  local_20[0] = *(float *)(iVar6 + param_1);
  local_20[3] = ((float *)(iVar6 + param_1))[3];
  local_54 = local_30[3] * local_34 +
             local_30[2] * local_38 + local_30[1] * local_3c + local_30[0] * local_40;
  if ((int)local_54 < 0) {
    local_44 = -local_34;
    local_50 = -local_40;
    local_4c = -local_3c;
    local_48 = -local_38;
  }
  else {
    local_44 = local_34;
    local_50 = local_40;
    local_4c = local_3c;
    local_48 = local_38;
  }
  FUN_009b3820(&local_50,local_30,&local_58);
  local_54 = local_20[0] * local_40 + local_20[1] * local_3c + local_20[2] * local_38 +
             local_20[3] * local_34;
  if ((int)local_54 < 0) {
    local_40 = -local_40;
    local_3c = -local_3c;
    local_38 = -local_38;
    local_34 = -local_34;
  }
  FUN_009b3820(&local_40,local_20,&local_58);
  local_54 = local_40 * local_50 + local_3c * local_4c + local_38 * local_48 + local_34 * local_44;
  if ((int)local_54 < 0) {
    local_50 = -local_50;
    local_4c = -local_4c;
    local_48 = -local_48;
    local_44 = -local_44;
  }
  FUN_009b3820(&local_50,&local_40,&local_5c);
  return;
}

