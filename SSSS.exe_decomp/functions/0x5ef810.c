// rea decompile_all
// name: FUN_005ef810
// address: 0x5ef810
// body: available
// range: 0x5ef810-0x5efc2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ef810(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  char local_108 [256];
  int *local_8;
  
  FUN_00607c90();
  iVar1 = FUN_00502d80(2);
  if (iVar1 != 0) {
    iVar1 = FUN_007d5c20(iVar1,param_1,1);
    local_8 = (int *)FUN_00520580(param_1);
    *(undefined4 *)(in_ECX + 0x7c) = param_1;
    if ((*(int *)(in_ECX + 0x3c) == -1) && (*local_8 != 0)) {
      sprintf(local_108,"resource/chara/%s/easy/%s_%s.spt",iVar1 + 4,iVar1 + 4,PTR_DAT_01ae9b68);
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x3c) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x40) == -1) && (local_8[1] != 0)) {
      sprintf(local_108,"resource/chara/%s/easy/%s_%s.spt",iVar1 + 4,iVar1 + 4,PTR_s_inter_01ae9b6c)
      ;
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x40) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x44) == -1) && (local_8[2] != 0)) {
      sprintf(local_108,"resource/chara/%s/easy/%s_%s.spt",iVar1 + 4,iVar1 + 4,PTR_s_action_01ae9b70
             );
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x44) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x48) == -1) && (local_8[3] != 0)) {
      sprintf(local_108,"resource/chara/%s/easy/%s_%s.spt",iVar1 + 4,iVar1 + 4,
              PTR_s_offense_01ae9b74);
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x48) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x4c) == -1) && (local_8[4] != 0)) {
      sprintf(local_108,"resource/chara/%s/easy/%s_%s.spt",iVar1 + 4,iVar1 + 4,
              PTR_s_defense_01ae9b78);
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x4c) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x50) == -1) && (local_8[5] != 0)) {
      sprintf(local_108,"resource/chara/%s/normal/%s_%s.spt",iVar1 + 4,iVar1 + 4,PTR_DAT_01ae9b68);
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x50) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x54) == -1) && (local_8[6] != 0)) {
      sprintf(local_108,"resource/chara/%s/normal/%s_%s.spt",iVar1 + 4,iVar1 + 4,
              PTR_s_inter_01ae9b6c);
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x54) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x58) == -1) && (local_8[7] != 0)) {
      sprintf(local_108,"resource/chara/%s/normal/%s_%s.spt",iVar1 + 4,iVar1 + 4,
              PTR_s_action_01ae9b70);
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x58) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x5c) == -1) && (local_8[8] != 0)) {
      sprintf(local_108,"resource/chara/%s/normal/%s_%s.spt",iVar1 + 4,iVar1 + 4,
              PTR_s_offense_01ae9b74);
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x5c) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x60) == -1) && (local_8[9] != 0)) {
      sprintf(local_108,"resource/chara/%s/normal/%s_%s.spt",iVar1 + 4,iVar1 + 4,
              PTR_s_defense_01ae9b78);
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x60) = uVar2;
    }
    if ((*(int *)(in_ECX + 100) == -1) && (local_8[10] != 0)) {
      sprintf(local_108,"resource/chara/%s/hard/%s_%s.spt",iVar1 + 4,iVar1 + 4,PTR_DAT_01ae9b68);
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 100) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x68) == -1) && (local_8[0xb] != 0)) {
      sprintf(local_108,"resource/chara/%s/hard/%s_%s.spt",iVar1 + 4,iVar1 + 4,PTR_s_inter_01ae9b6c)
      ;
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x68) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x6c) == -1) && (local_8[0xc] != 0)) {
      sprintf(local_108,"resource/chara/%s/hard/%s_%s.spt",iVar1 + 4,iVar1 + 4,PTR_s_action_01ae9b70
             );
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x6c) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x70) == -1) && (local_8[0xd] != 0)) {
      sprintf(local_108,"resource/chara/%s/hard/%s_%s.spt",iVar1 + 4,iVar1 + 4,
              PTR_s_offense_01ae9b74);
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x70) = uVar2;
    }
    if ((*(int *)(in_ECX + 0x74) == -1) && (local_8[0xe] != 0)) {
      sprintf(local_108,"resource/chara/%s/hard/%s_%s.spt",iVar1 + 4,iVar1 + 4,
              PTR_s_defense_01ae9b78);
      uVar2 = FUN_005031e0(local_108);
      *(undefined4 *)(in_ECX + 0x74) = uVar2;
    }
  }
  return;
}

