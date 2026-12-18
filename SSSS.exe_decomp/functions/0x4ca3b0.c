// rea decompile_all
// name: FUN_004ca3b0
// address: 0x4ca3b0
// body: available
// range: 0x4ca3b0-0x4ca4bc inclusive
// range: 0x4ca4c0-0x4ca50c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004ca3b0(int param_1,int param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  int iVar4;
  int in_EDX;
  int *piVar5;
  int *piVar6;
  int local_38 [4];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int *local_18;
  float local_14;
  float local_10;
  uint local_c;
  float local_8;
  
  if (param_1 == 0) {
    return 0xfffffffd;
  }
  local_18 = (int *)(in_EAX + 4);
  if (*local_18 == *(int *)(in_EAX + 8)) {
    *(int *)(in_EAX + 0x14) = param_2;
    *(int *)(in_EAX + 0x18) = in_EDX;
  }
  else if ((param_2 != *(int *)(in_EAX + 0x14)) || (in_EDX != *(int *)(in_EAX + 0x18))) {
    return 0xfffffffd;
  }
  fVar1 = (float)param_2;
  piVar5 = *(int **)(param_1 + 0x14);
  piVar6 = local_38;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  if (param_2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)local_38[0];
  if (local_38[0] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar1 = fVar1 / fVar2;
  fVar2 = (float)in_EDX;
  if (in_EDX < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)local_38[1];
  if (local_38[1] < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar2 = fVar2 / fVar3;
  local_38[3] = param_1;
  local_c = 0;
  if (param_4 != 0) {
    local_14 = fVar1 + 0.0;
    local_8 = fVar2;
    do {
      local_24 = (float)(int)local_c;
      if ((int)local_c < 0) {
        local_24 = local_24 + 4.2949673e+09;
      }
      local_24 = local_24 * fVar2;
      local_28 = 0.0;
      local_20 = local_14;
      local_1c = local_24 + fVar2;
      if (param_3 != 0) {
        iVar4 = param_3;
        local_10 = local_24;
        do {
          FUN_004ca720();
          InterlockedIncrement((LONG *)(param_1 + 8));
          iVar4 = iVar4 + -1;
          local_28 = fVar1 + local_28;
          local_20 = fVar1 + local_20;
        } while (iVar4 != 0);
        fVar2 = local_8;
      }
      local_c = local_c + 1;
    } while (local_c < param_4);
  }
  return 0;
}

