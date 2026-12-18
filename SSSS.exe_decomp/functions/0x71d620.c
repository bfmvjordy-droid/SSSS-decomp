// rea decompile_all
// name: FUN_0071d620
// address: 0x71d620
// body: available
// range: 0x71d620-0x71d782 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0071d620(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float in_stack_00000018;
  undefined1 *puVar4;
  float fVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  float fVar8;
  undefined1 *puVar9;
  float fVar10;
  undefined4 uVar11;
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [28];
  float local_14;
  
  local_14 = 1.0 - in_stack_00000018;
  puVar6 = local_b0;
  puVar9 = local_50;
  fVar5 = in_stack_00000018;
  fVar8 = in_stack_00000018;
  FUN_0041c140(local_f0,in_stack_00000018);
  FUN_0041c140(puVar9,fVar5);
  uVar1 = FUN_0041c140(puVar6,fVar8);
  puVar9 = local_70;
  puVar7 = local_d0;
  puVar6 = local_90;
  fVar5 = in_stack_00000018;
  fVar8 = in_stack_00000018;
  fVar10 = local_14;
  uVar11 = param_1;
  FUN_0041c140(local_110,0x40400000);
  FUN_0041c140(puVar6,fVar5);
  FUN_0041c140(puVar7,fVar8);
  uVar2 = FUN_0041c140(puVar9,fVar10);
  puVar9 = local_30;
  puVar6 = local_40;
  puVar7 = local_60;
  puVar4 = local_80;
  fVar5 = local_14;
  fVar8 = local_14;
  FUN_0041c140(local_a0,0x40400000);
  FUN_0041c140(puVar4,in_stack_00000018);
  FUN_0041c140(puVar7,fVar5);
  uVar3 = FUN_0041c140(puVar6,fVar8);
  puVar6 = local_c0;
  puVar7 = local_e0;
  puVar4 = local_100;
  fVar5 = local_14;
  fVar8 = local_14;
  FUN_0041c140(local_120,local_14);
  FUN_0041c140(puVar4,fVar5);
  FUN_0041c140(puVar7,fVar8);
  FUN_0041c1a0(puVar6,uVar3);
  FUN_0041c1a0(puVar9,uVar2);
  FUN_0041c1a0(uVar11,uVar1);
  return param_1;
}

