// rea decompile_all
// name: FUN_006765b0
// address: 0x6765b0
// body: available
// range: 0x6765b0-0x676711 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006765b0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int in_ECX;
  undefined8 uVar6;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_00676390(local_10);
  local_8 = *puVar2;
  uVar3 = FUN_006763c0(local_10);
  cVar1 = FUN_00675630(uVar3);
  if (cVar1 != '\0') {
    local_c = in_ECX + 0x4b4;
    puVar2 = (undefined4 *)(param_1 + 0x44);
    do {
      puVar4 = (undefined4 *)thunk_FUN_00675770();
      puVar2[-0x11] = *puVar4;
      puVar2[-0x10] = puVar4[1];
      strncpy((char *)(puVar2 + -0xf),(char *)(puVar4 + 2),0x21);
      *puVar2 = puVar4[0x42];
      uVar3 = FUN_0065cb90(*puVar4,puVar4[1],PTR_s_memberSlotMax_01aed590,0);
      puVar2[-3] = uVar3;
      uVar3 = FUN_0065cb90(*puVar4,puVar4[1],PTR_s_sessionType_01aed594,0);
      puVar2[-1] = uVar3;
      uVar3 = FUN_0065cb90(*puVar4,puVar4[1],PTR_s_battleNum_01aed57c,0);
      puVar2[1] = uVar3;
      uVar3 = FUN_0065cb90(*puVar4,puVar4[1],PTR_s_country_01aed580,0);
      puVar2[3] = uVar3;
      uVar3 = FUN_0065cb90(*puVar4,puVar4[1],PTR_s_point_01aed588,0);
      puVar2[4] = uVar3;
      uVar3 = FUN_0065cb90(*puVar4,puVar4[1],PTR_s_spCameraOnOff_01aed58c,0);
      puVar2[2] = uVar3;
      uVar6 = FUN_00672c30(*puVar4,puVar4[1]);
      uVar5 = FUN_0065cb00(uVar6);
      puVar2[5] = uVar5 & 0xff;
      FUN_00675620();
      puVar2 = puVar2 + 0x18;
      uVar3 = FUN_006763c0(local_10);
      cVar1 = FUN_00675630(uVar3);
    } while (cVar1 != '\0');
  }
  return;
}

