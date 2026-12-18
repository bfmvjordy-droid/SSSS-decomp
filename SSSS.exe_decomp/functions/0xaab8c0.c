// rea decompile_all
// name: FUN_00aab8c0
// address: 0xaab8c0
// body: available
// range: 0xaab8c0-0xaaba7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aab8c0(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int local_5c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [28];
  
  FUN_00e739f0(param_1);
  FUN_00e739f0(param_2);
  FUN_00e737c0(local_38,"ragdollLeftFootBoneIndex");
  FUN_00e737c0(local_30,"ragdollLeftFootBoneIndex");
  puVar1 = (undefined2 *)FUN_00e73890(0);
  puVar2 = (undefined2 *)FUN_00e738e0(0);
  *puVar2 = *puVar1;
  FUN_00e737c0(local_38,"ragdollRightFootBoneIndex");
  FUN_00e737c0(local_30,"ragdollRightFootBoneIndex");
  puVar1 = (undefined2 *)FUN_00e73890(0);
  puVar2 = (undefined2 *)FUN_00e738e0(0);
  *puVar2 = *puVar1;
  FUN_00e737c0(param_1,"stepInfo");
  FUN_00e737c0(param_2,"stepInfo");
  piVar3 = (int *)FUN_00e73820();
  piVar4 = (int *)FUN_00e73820();
  local_5c = piVar3[1];
  FUN_00e73990();
  FUN_009dbca0();
  iVar5 = FUN_009bd910();
  FUN_00e73990();
  FUN_009dbca0();
  iVar6 = FUN_009bd910();
  iVar8 = *piVar3;
  iVar9 = *piVar4;
  if (0 < local_5c) {
    do {
      FUN_00e73990();
      uVar7 = FUN_009dbca0();
      FUN_00e739d0(iVar8,uVar7);
      FUN_00e73990();
      uVar7 = FUN_009dbca0();
      FUN_00e739d0(iVar9,uVar7);
      FUN_00e737c0(local_28,"boneIndex");
      FUN_00e737c0(local_20,"boneIndex");
      puVar1 = (undefined2 *)FUN_00e73890(0);
      puVar2 = (undefined2 *)FUN_00e738e0(0);
      iVar8 = iVar8 + iVar5;
      iVar9 = iVar9 + iVar6;
      local_5c = local_5c + -1;
      *puVar2 = *puVar1;
    } while (local_5c != 0);
  }
  return;
}

