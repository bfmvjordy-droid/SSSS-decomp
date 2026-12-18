// rea decompile_all
// name: FUN_009433a0
// address: 0x9433a0
// body: available
// range: 0x9433a0-0x943577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009433a0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_12c [20];
  undefined4 local_dc [16];
  int local_9c;
  undefined4 local_98 [21];
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_38 = param_2[2];
  local_44 = *param_2;
  bVar3 = *(int *)(param_1 + 0x1178) != 0;
  local_34 = param_2[3];
  local_3c = *(int *)(param_1 + 0x94c);
  local_28 = param_2[5];
  local_40 = *(int *)(param_1 + 0x950);
  local_30 = local_40 + 1U >> 1;
  local_2c = local_3c + 1U >> 1;
  local_24 = param_2[6];
  local_18 = param_2[8];
  local_20 = local_30;
  local_1c = local_2c;
  if ((bVar3) && (iVar2 = param_2[9], iVar2 != 0)) {
    local_10 = *(int *)(param_1 + 0xd3c);
    local_c = *(int *)(param_1 + 0xd40);
    local_8 = param_2[0xb];
    local_14 = iVar2;
    if ((uint)param_2[10] < (uint)(local_c * local_10)) {
      FUN_0093b760(param_1,"E09012804M:Yuv buffers is too small.",0);
      return 0;
    }
  }
  if ((((uint)param_2[1] < (uint)(local_3c * local_40)) || ((uint)param_2[4] < local_2c * local_30))
     || ((uint)param_2[7] < local_2c * local_30)) {
    FUN_0093b760(param_1,"E09012801M:Yuv buffers is too small.",0);
    return 0;
  }
  local_9c = param_3[0x14];
  local_dc[0] = *param_3;
  if (0 < local_9c) {
    puVar1 = local_98 + 3;
    param_3 = param_3 + 0x17;
    iVar2 = local_9c;
    do {
      puVar1[-3] = param_3[-2];
      *puVar1 = *param_3;
      puVar1[-2] = param_3[1];
      puVar1[-1] = param_3[2];
      param_3 = param_3 + 5;
      puVar1 = puVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = FUN_00942b60(*(undefined4 *)(param_1 + 0x1148),&local_44,local_dc);
  if (iVar2 == 0) {
    FUN_0093b740(0,"E08082101M:Cannot copy the video frame buffer to user\'s buffer.",0);
    return 0;
  }
  if (bVar3) {
    if (param_2[9] != 0) {
      local_12c[0] = *param_4;
      iVar2 = FUN_00943110(*(undefined4 *)(param_1 + 0x1178),&local_14,local_12c);
      if (iVar2 == 0) {
        FUN_0093b740(0,"E08082105M:Cannot copy the alpha frame buffer to user\'s buffer.",0);
        return 0;
      }
    }
  }
  else if (!bVar3) {
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
  }
  return 1;
}

