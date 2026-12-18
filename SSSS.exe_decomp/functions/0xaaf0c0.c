// rea decompile_all
// name: FUN_00aaf0c0
// address: 0xaaf0c0
// body: available
// range: 0xaaf0c0-0xaaf261 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aaf0c0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  int local_4c;
  int *local_48;
  undefined4 *local_44;
  int local_40;
  int local_3c [5];
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_10 [12];
  
  FUN_00e737c0(param_1,"findInitialContactPoints");
  FUN_00e737c0(param_2,"flags");
  FUN_00e739f0(param_2);
  piVar3 = &local_4c;
  pcVar8 = "FLAG_FIND_INITIAL_CONTACT_POINTS";
  piVar7 = local_3c;
  FUN_009bd680("Flags");
  FUN_009dce20(piVar7,pcVar8,piVar3);
  pcVar8 = (char *)FUN_00e73860(0);
  cVar1 = *pcVar8;
  pbVar2 = (byte *)FUN_00e73900(0);
  *pbVar2 = -(cVar1 != '\0') & (byte)local_4c;
  FUN_00e737c0(param_1,"connections");
  FUN_00e737c0(param_2,"connections");
  iVar6 = 0;
  local_48 = (int *)FUN_00e73960(0);
  piVar3 = (int *)FUN_00e73960(0);
  iVar4 = FUN_00e73a10(local_10);
  local_24 = *(undefined4 *)(iVar4 + 4);
  iVar4 = FUN_00e73a10(local_10);
  local_1c = *(undefined4 *)(iVar4 + 4);
  FUN_00e73990();
  FUN_009dbca0();
  local_40 = FUN_009bd910();
  FUN_00e73990();
  FUN_009dbca0();
  local_3c[0] = FUN_009bd910();
  iVar4 = 0;
  if (0 < piVar3[1]) {
    local_4c = 0;
    do {
      local_28 = *local_48 + iVar6;
      local_20 = *piVar3 + local_4c;
      FUN_00e737c0(&local_28,"strength");
      FUN_00e737c0(&local_20,"contactArea");
      local_44 = (undefined4 *)FUN_00e73870(0);
      puVar5 = (undefined4 *)FUN_00e73870(0);
      iVar6 = iVar6 + local_40;
      *puVar5 = *local_44;
      local_4c = local_4c + local_3c[0];
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar3[1]);
  }
  return;
}

