// rea decompile_all
// name: FUN_00e04ff0
// address: 0xe04ff0
// body: available
// range: 0xe04ff0-0xe05131 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e04ff0(float *param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    iVar2 = FUN_00e04f90(0);
    fVar1 = *(float *)(in_ECX + 0x3c);
    local_20 = *(float *)(param_2 + 0x1b0) + DAT_01b057a0 * _DAT_01b056e0 + *param_1 * fVar1;
    local_1c = DAT_01b057a4 * _DAT_01b056e0 + param_1[1] * fVar1 + *(float *)(param_2 + 0x1b4);
    local_18 = DAT_01b057a8 * _DAT_01b056e0 + param_1[2] * fVar1 + *(float *)(param_2 + 0x1b8);
    local_14 = _DAT_01b056e0 * DAT_01b057ac + param_1[3] * fVar1 + *(float *)(param_2 + 0x1bc);
    FUN_00c56270();
    (**(code **)(*(int *)(iVar2 + 0xe0) + 0x4c))(&local_20);
    *(undefined1 *)(iVar2 + 0x2a) = 6;
    return;
  }
  iVar2 = FUN_00e04cf0(param_1,param_2,param_3);
  if (iVar2 != 0) {
    local_14 = *(float *)(in_ECX + 0x38);
    local_20 = *param_1 * local_14;
    local_1c = param_1[1] * local_14;
    local_18 = param_1[2] * local_14;
    local_14 = local_14 * param_1[3];
    FUN_00c56270();
    (**(code **)(*(int *)(iVar2 + 0xe0) + 0x5c))(&local_20);
  }
  return;
}

