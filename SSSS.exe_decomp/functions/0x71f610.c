// rea decompile_all
// name: FUN_0071f610
// address: 0x71f610
// body: available
// range: 0x71f610-0x71f6bc inclusive
// range: 0x71f6c0-0x71f774 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0071f610(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  char *pcVar5;
  char *pcVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f180b6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = SteamAPI_Init();
  if (cVar1 == '\0') {
    OutputDebugStringW(L"SteamAPI_Init() failed\n");
    ExceptionList = local_10;
    return 1;
  }
  piVar2 = (int *)SteamClient();
  (**(code **)(*piVar2 + 0x54))(FUN_0071e6e0);
  piVar2 = (int *)SteamUtils();
  (**(code **)(*piVar2 + 0x28))(1);
  piVar2 = (int *)SteamUser();
  (**(code **)(*piVar2 + 0x18))(in_ECX + 0x30,0x100);
  iVar3 = FUN_00502ed0(in_ECX + 0x30,"local");
  if (iVar3 != 0) {
    pcVar5 = (char *)(iVar3 + 5);
    iVar3 = iVar3 - (int)pcVar5;
    do {
      cVar1 = *pcVar5;
      pcVar5[iVar3] = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)(in_ECX + 0x2f);
    do {
      pcVar6 = pcVar5;
      pcVar5 = pcVar6 + 1;
    } while (pcVar6[1] != '\0');
    builtin_strncpy(pcVar6 + 1,"remote",7);
  }
  FUN_0071ebf0();
  iVar3 = FUN_004046a0(0x4c,0,0xffffffff,0);
  local_8 = 0;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0071f460(&DAT_01af69c8,0x32);
  }
  *(undefined4 *)(in_ECX + 0x130) = uVar4;
  iVar3 = FUN_004046a0(0x40,0,0xffffffff,0);
  local_8 = 1;
  if (iVar3 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    ExceptionList = local_10;
    return 0;
  }
  uVar4 = FUN_0071f500(&DAT_01afb7e8,0x13);
  *(undefined4 *)(in_ECX + 4) = uVar4;
  ExceptionList = local_10;
  return 0;
}

