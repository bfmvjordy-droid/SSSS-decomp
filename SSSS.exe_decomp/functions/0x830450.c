// rea decompile_all
// name: FUN_00830450
// address: 0x830450
// body: available
// range: 0x830450-0x8305db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00830450(float param_1,float param_2)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  float10 fVar3;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = 6;
  local_10 = 8.40779e-45;
  iVar2 = 0;
  local_8 = param_2;
  do {
    if ((((&local_14)[iVar2] == 6) || ((&local_14)[iVar2] == 8)) &&
       ((fVar1 = param_1 / local_8, fVar1 < 1.01 || (4096.0 < fVar1)))) {
      if (1.01 <= fVar1) {
        param_2 = fVar1;
        if (4096.0 < fVar1) {
          param_2 = 4096.0;
        }
      }
      else {
        param_2 = 1.01;
      }
      local_8 = param_1 / param_2;
      param_2 = local_8;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  local_c = 1.0 / local_8;
  local_8 = param_1 / local_8;
  fVar3 = (float10)FUN_0082bc00(local_8,0);
  local_24 = (float)fVar3;
  local_20 = 1.0 / local_24;
  local_10 = local_24;
  fVar3 = (float10)_CIexp();
  local_10 = (float)fVar3;
  local_1c = (local_10 - 1.0) / param_1;
  local_18 = param_1 / (local_10 - 1.0);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0x10c),&local_24);
  local_24 = param_2;
  local_20 = local_c;
  local_1c = local_8 - 1.0;
  local_18 = 1.0 / local_1c;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0x110),&local_24);
  local_24 = 4.0 / (local_8 * local_8) - 2.0;
  local_20 = local_c;
  local_1c = 1.0 / (local_8 * local_8);
  local_18 = (param_1 * param_1) / (param_2 * 2.0);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0x114),&local_24);
  return;
}

