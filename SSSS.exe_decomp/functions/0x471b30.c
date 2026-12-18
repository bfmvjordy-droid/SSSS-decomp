// rea decompile_all
// name: FUN_00471b30
// address: 0x471b30
// body: available
// range: 0x471b30-0x471c52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00471b30(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 auStack_112 [2];
  undefined4 local_110 [4];
  undefined4 local_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d0 [16];
  undefined1 local_90 [64];
  undefined4 local_50 [19];
  
  puVar7 = (undefined4 *)(param_1 + 0x10);
  puVar9 = local_110;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_0048e000((undefined4 *)(param_1 + 0x10),local_90);
  puVar7 = (undefined4 *)(param_1 + 0x4e0);
  puVar9 = local_50;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  puVar7 = local_110;
  puVar9 = local_d0;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_0041c3c0(local_d0,local_d0,local_90);
  puVar7 = local_d0;
  puVar9 = local_110;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_0041c3c0(local_110,local_110,local_50);
  uVar6 = uStack_e4;
  uVar5 = uStack_f4;
  uVar4 = uStack_f8;
  uVar3 = local_100;
  uVar2 = local_110[3];
  uVar1 = local_110[2];
  local_100 = local_110[1];
  uStack_f8 = uStack_ec;
  uStack_f4 = uStack_dc;
  local_110[1] = uVar3;
  local_110[2] = local_f0;
  local_110[3] = local_e0;
  local_f0 = uVar1;
  uStack_ec = uVar4;
  uStack_e4 = uStack_d8;
  local_e0 = uVar2;
  uStack_dc = uVar5;
  uStack_d8 = uVar6;
  puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(0x14,0x10);
  *puVar7 = 0x280014;
  puVar7[1] = 0x1c0004;
  memcpy(puVar7 + 4,auStack_112 + -6,0x40);
  return;
}

