// rea decompile_all
// name: FUN_006767b0
// address: 0x6767b0
// body: available
// range: 0x6767b0-0x676881 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006767b0(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 local_14 [8];
  undefined1 local_c [4];
  undefined4 local_8;
  
  puVar3 = (undefined4 *)FUN_00676390(local_c);
  local_8 = *puVar3;
  uVar4 = FUN_006763c0(local_c);
  cVar2 = FUN_00675630(uVar4);
  if (cVar2 != '\0') {
    while( true ) {
      FUN_00662910(*param_1,param_1[1]);
      puVar7 = local_14;
      thunk_FUN_00675770(puVar7);
      cVar2 = FUN_005aa810(puVar7);
      if (cVar2 != '\0') break;
      FUN_00675620();
      uVar4 = FUN_006763c0(local_c);
      cVar2 = FUN_00675630(uVar4);
      if (cVar2 == '\0') {
        return;
      }
    }
    piVar5 = (int *)SteamMatchmaking();
    puVar3 = (undefined4 *)thunk_FUN_00675770();
    pcVar6 = (char *)(**(code **)(*piVar5 + 0x4c))(*puVar3,puVar3[1],&DAT_01188f74);
    if (*pcVar6 != '\0') {
      iVar1 = 8 - (int)pcVar6;
      do {
        cVar2 = *pcVar6;
        pcVar6[(int)puVar3 + iVar1] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
    }
  }
  return;
}

