// rea decompile_all
// name: FUN_007639e0
// address: 0x7639e0
// body: available
// range: 0x7639e0-0x763b1c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007639e0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  uint local_20;
  uint local_1c [3];
  
  local_24 = FUN_00763530(param_1);
  if (local_24 != 0) {
    FUN_00739610();
    local_40 = *(undefined4 *)(param_1 + 0x60);
    local_3c = *(undefined4 *)(param_1 + 0x7c);
    local_38 = *(undefined4 *)(param_1 + 0x80);
    local_30 = *(undefined4 *)(param_1 + 0x6c);
    local_2c = *(undefined4 *)(param_1 + 0x70);
    local_34 = (int)*(short *)(local_24 + 0x12);
    local_28 = *(undefined4 *)(param_1 + 0x74);
    local_c0 = *param_2;
    local_bc = param_2[1];
    local_b8 = param_2[2];
    local_b4 = param_2[3];
    local_b0 = *param_3;
    local_ac = param_3[1];
    local_a8 = param_3[2];
    local_a4 = param_3[3];
    local_90 = *param_4;
    local_8c = param_4[1];
    local_88 = param_4[2];
    local_84 = param_4[3];
    puVar2 = (undefined4 *)(param_1 + 0x20);
    puVar3 = local_80;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    if ((*(uint *)(param_1 + 0x88) & 0x2000000) != 0) {
      local_20 = local_20 | 0x2000800;
    }
    FUN_007579e0(&local_20,local_1c,*(uint *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c));
    local_1c[0] = local_1c[0] | 2;
    FUN_006dbd60(&param_5);
    puVar2 = &local_c0;
    FUN_007599e0(puVar2);
    FUN_00757750(puVar2);
  }
  return;
}

