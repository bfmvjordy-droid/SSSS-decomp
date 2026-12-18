// rea decompile_all
// name: FUN_00a87360
// address: 0xa87360
// body: available
// range: 0xa87360-0xa8757e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00a87360(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint *in_ECX;
  undefined1 local_24 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  local_14 = param_2[3];
  if ((int *)in_ECX[8] == (int *)0x0) {
    fVar1 = *param_1;
    if (*param_1 < local_20) {
      fVar1 = local_20;
    }
    fVar2 = param_1[1];
    if (param_1[1] < local_1c) {
      fVar2 = local_1c;
    }
    fVar3 = param_1[2];
    if (param_1[2] < local_18) {
      fVar3 = local_18;
    }
    fVar4 = param_1[3];
    if (param_1[3] < local_14) {
      fVar4 = local_14;
    }
    local_20 = param_1[4];
    if (fVar1 <= param_1[4]) {
      local_20 = fVar1;
    }
    local_1c = param_1[5];
    if (fVar2 <= param_1[5]) {
      local_1c = fVar2;
    }
    local_18 = param_1[6];
    if (fVar3 <= param_1[6]) {
      local_18 = fVar3;
    }
    local_14 = param_1[7];
    if (fVar4 <= param_1[7]) {
      local_14 = fVar4;
    }
    fVar1 = (local_20 - *param_2) * (local_20 - *param_2) +
            (local_1c - param_2[1]) * (local_1c - param_2[1]) +
            (local_18 - param_2[2]) * (local_18 - param_2[2]);
  }
  else {
    pfVar5 = (float *)(**(code **)(*(int *)in_ECX[8] + 4))
                                (local_24,(uint)CONCAT12(*(undefined1 *)((int)param_1[0xc] + 3),
                                                         *(undefined2 *)((int)param_1[0xc] + 4)),
                                 param_1,param_2,&local_20,param_3);
    fVar1 = *pfVar5;
  }
  if (fVar1 < *param_3) {
    *param_3 = fVar1;
    in_ECX[4] = (uint)local_20;
    in_ECX[5] = (uint)local_1c;
    in_ECX[6] = (uint)local_18;
    in_ECX[7] = (uint)local_14;
    *in_ECX = (uint)CONCAT12(*(undefined1 *)((int)param_1[0xc] + 3),
                             *(undefined2 *)((int)param_1[0xc] + 4));
    return 1;
  }
  return 1;
}

