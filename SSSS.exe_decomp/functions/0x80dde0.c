// rea decompile_all
// name: FUN_0080dde0
// address: 0x80dde0
// body: available
// range: 0x80dde0-0x80df0a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0080dde0(undefined4 *param_1,undefined4 param_2,float param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_134 [16];
  undefined1 local_f4 [64];
  undefined1 local_b4 [64];
  undefined1 local_74 [64];
  float local_34 [4];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_0080dbf0(local_f4,param_2,param_6);
  FUN_00811ae0(local_b4,param_4,param_4,param_4,param_7);
  if ((char)param_7 == '\0') {
    local_34[0] = 0.2126;
  }
  else {
    local_34[0] = 0.29891;
  }
  local_34[0] = 1.0 / local_34[0];
  local_34[1] = 0.0;
  local_34[2] = 0.0;
  FUN_008117c0(local_34 + 3,local_34,local_f4);
  local_1c = param_3 * (local_34[3] - 1.0);
  local_18 = (local_24 - 1.0) * param_3;
  local_14 = param_3 * (local_20 - 1.0);
  local_10 = local_1c + 1.0;
  local_c = local_18 + 1.0;
  local_8 = local_14 + 1.0;
  FUN_0080cbf0(local_74,local_10,local_c,local_8,param_5);
  FUN_0080a360(local_134,local_b4,local_74);
  puVar2 = local_134;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

