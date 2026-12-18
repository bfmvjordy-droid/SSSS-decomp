// rea decompile_all
// name: FUN_00ab1330
// address: 0xab1330
// body: available
// range: 0xab1330-0xab15ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab1330(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined1 local_70 [24];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  FUN_00e737c0(param_1,"catchFallDoneEvent");
  FUN_00e737c0(param_2,"catchFallDoneEventId");
  FUN_00e739a0(local_70,&DAT_01863678);
  puVar1 = (undefined4 *)FUN_00e73890(0);
  puVar2 = (undefined4 *)FUN_00e73890(0);
  *puVar2 = *puVar1;
  FUN_00e737c0(param_1,"catchFallDirectionRagdollBone");
  FUN_00e737c0(param_2,"catchFallDirectionRagdollBoneIndex");
  puVar3 = (undefined2 *)FUN_00e738e0(0);
  puVar4 = (undefined2 *)FUN_00e738e0(0);
  *puVar4 = *puVar3;
  FUN_00e737c0(param_1,"velocityRagdollBoneIndex");
  FUN_00e737c0(param_2,"velocityRagdollBoneIndex");
  puVar3 = (undefined2 *)FUN_00e738e0(0);
  puVar4 = (undefined2 *)FUN_00e738e0(0);
  *puVar4 = *puVar3;
  FUN_00e737c0(param_1,"raycastLayer");
  FUN_00e737c0(param_2,"raycastLayer");
  puVar3 = (undefined2 *)FUN_00e738e0(0);
  puVar4 = (undefined2 *)FUN_00e738e0(0);
  *puVar4 = *puVar3;
  FUN_00e737c0(param_1,"handIndex");
  puVar3 = (undefined2 *)FUN_00e73820();
  FUN_00e737c0(param_2,"leftHand");
  FUN_00e739a0(local_50,"handIndex");
  FUN_00e739a0(local_58,"handIkTrackIndex");
  FUN_00e739a0(local_38,"animShoulderIndex");
  FUN_00e739a0(local_40,"ragdollShoulderIndex");
  FUN_00e739a0(local_48,"ragdollAnkleIndex");
  puVar4 = (undefined2 *)FUN_00e738e0(0);
  *puVar4 = *puVar3;
  puVar5 = (undefined2 *)FUN_00e738e0(0);
  *puVar5 = *puVar4;
  puVar4 = (undefined2 *)FUN_00e738e0(0);
  *puVar4 = 0xffff;
  puVar4 = (undefined2 *)FUN_00e738e0(0);
  *puVar4 = 0xffff;
  puVar4 = (undefined2 *)FUN_00e738e0(0);
  *puVar4 = 0xffff;
  FUN_00e737c0(param_2,"rightHand");
  FUN_00e739a0(local_28,"handIndex");
  FUN_00e739a0(local_30,"handIkTrackIndex");
  FUN_00e739a0(local_10,"animShoulderIndex");
  FUN_00e739a0(local_18,"ragdollShoulderIndex");
  FUN_00e739a0(local_20,"ragdollAnkleIndex");
  puVar4 = (undefined2 *)FUN_00e738e0(0);
  *puVar4 = puVar3[1];
  puVar3 = (undefined2 *)FUN_00e738e0(0);
  *puVar3 = *puVar4;
  puVar3 = (undefined2 *)FUN_00e738e0(0);
  *puVar3 = 0xffff;
  puVar3 = (undefined2 *)FUN_00e738e0(0);
  *puVar3 = 0xffff;
  puVar3 = (undefined2 *)FUN_00e738e0(0);
  *puVar3 = 0xffff;
  return;
}

