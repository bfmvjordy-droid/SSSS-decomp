// rea decompile_all
// name: FUN_00ab6be0
// address: 0xab6be0
// body: available
// range: 0xab6be0-0xab6e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab6be0(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_00e737c0(param_2,"atoms");
  FUN_00e739f0(param_1);
  if (DAT_01ecd7bc == -1) {
    DAT_01ecd7bc = FUN_00ab5950();
  }
  FUN_00e737c0(local_70,"basisB");
  FUN_00e73a10(local_60);
  FUN_00e737c0(local_60,&DAT_01871878);
  pfVar1 = (float *)FUN_00e73920(0);
  local_34 = pfVar1[1];
  local_38 = *pfVar1;
  local_30 = pfVar1[2];
  local_2c = pfVar1[3];
  FUN_00e737c0(local_60,"perp2FreeAxis");
  pfVar1 = (float *)FUN_00e73920(0);
  local_14 = pfVar1[1];
  local_18 = *pfVar1;
  local_10 = pfVar1[2];
  local_c = pfVar1[3];
  local_28 = local_14 * local_30 - local_10 * local_34;
  local_24 = local_10 * local_38 - local_18 * local_30;
  local_20 = local_18 * local_34 - local_38 * local_14;
  local_1c = 0;
  FUN_00e737c0(local_70,"basisA");
  uVar2 = FUN_00e73820(&local_38);
  puVar7 = local_50;
  FUN_00e739a0(local_48,"rotations");
  uVar3 = FUN_00e73a10(puVar7);
  FUN_00ab5c10(uVar3,uVar2);
  FUN_00e737c0(local_70,"angularLimitsTauFactor");
  FUN_00e737c0(local_70,"maxAngle");
  FUN_00e737c0(local_70,"minAngle");
  puVar4 = (undefined4 *)FUN_00e73870(0);
  puVar5 = (undefined4 *)FUN_00e73870(0);
  puVar6 = (undefined4 *)FUN_00e73870(0);
  uVar2 = *puVar4;
  puVar7 = local_48;
  uVar3 = *puVar5;
  uVar10 = *puVar6;
  uVar9 = 0;
  uVar8 = 1;
  FUN_00e739a0(local_40,"angLimit");
  FUN_00e73a10(puVar7);
  FUN_00ab6220(uVar8,uVar9,uVar10,uVar3,uVar2);
  uVar2 = 0;
  puVar7 = local_40;
  FUN_00e739a0(local_48,"2dAng");
  FUN_00e73a10(puVar7);
  FUN_00ab6120(uVar2);
  return;
}

