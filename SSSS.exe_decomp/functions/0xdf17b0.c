// rea decompile_all
// name: FUN_00df17b0
// address: 0xdf17b0
// body: available
// range: 0xdf17b0-0xdf1940 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00df17b0(float *param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int extraout_ECX;
  byte bVar4;
  byte local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  fVar3 = ABS(param_1[1] - *(float *)(iVar1 + 0x1b4));
  fVar2 = ABS(param_1[2] - *(float *)(iVar1 + 0x1b8));
  local_28 = 2;
  if (NAN(fVar3) || fVar3 < 0.001 == (fVar3 == 0.001)) {
    local_28 = 0;
  }
  if (NAN(fVar2) || fVar2 < 0.001 == (fVar2 == 0.001)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  if ((byte)(bVar4 | local_28 | ABS(*param_1 - *(float *)(iVar1 + 0x1b0)) <= 0.001) != 7) {
    local_14 = (float)((int)((int)param_2 + 0x7f800000U ^ (uint)param_2) >> 0x1f &
                      0x7f000000U - (int)param_2);
    local_14 = (2.0 - local_14 * param_2) * local_14;
    local_14 = (2.0 - local_14 * param_2) * local_14;
    local_14 = local_14 * (2.0 - local_14 * param_2);
    local_20 = (*param_1 - *(float *)(iVar1 + 0x1b0)) * local_14;
    local_1c = (param_1[1] - *(float *)(iVar1 + 0x1b4)) * local_14;
    local_18 = (param_1[2] - *(float *)(iVar1 + 0x1b8)) * local_14;
    local_14 = local_14 * (param_1[3] - *(float *)(iVar1 + 0x1bc));
    FUN_00df1630(&local_20);
    iVar1 = *(int *)(extraout_ECX + 0x10);
    FUN_00c56270();
    (**(code **)(*(int *)(iVar1 + 0xe0) + 0x4c))(param_1);
  }
  return;
}

