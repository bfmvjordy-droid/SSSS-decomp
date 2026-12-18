// rea decompile_all
// name: FUN_00ab1830
// address: 0xab1830
// body: available
// range: 0xab1830-0xab19b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab1830(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_00e737c0(param_1,"transform");
  FUN_00e737c0(param_2,"translation");
  FUN_00e737c0(param_2,"rotation");
  iVar5 = FUN_00e73940(0);
  uVar1 = *(undefined4 *)(iVar5 + 0x3c);
  uVar2 = *(undefined4 *)(iVar5 + 0x30);
  uVar3 = *(undefined4 *)(iVar5 + 0x34);
  uVar4 = *(undefined4 *)(iVar5 + 0x38);
  puVar6 = (undefined4 *)FUN_00e73920(0);
  *puVar6 = uVar2;
  puVar6[1] = uVar3;
  puVar6[2] = uVar4;
  puVar6[3] = uVar1;
  puVar6 = (undefined4 *)FUN_00e73940(0);
  local_50 = *puVar6;
  local_4c = puVar6[4];
  local_48 = puVar6[8];
  local_40 = puVar6[1];
  local_3c = puVar6[5];
  local_38 = puVar6[9];
  local_30 = puVar6[2];
  local_2c = puVar6[6];
  local_28 = puVar6[10];
  local_44 = 0;
  local_34 = 0;
  local_24 = 0;
  FUN_009b36e0(&local_50);
  puVar6 = (undefined4 *)FUN_00e73920(0);
  *puVar6 = local_60;
  puVar6[1] = local_5c;
  puVar6[2] = local_58;
  puVar6[3] = local_54;
  return;
}

