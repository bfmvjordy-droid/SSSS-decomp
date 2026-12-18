// rea decompile_all
// name: FUN_004a44f0
// address: 0x4a44f0
// body: available
// range: 0x4a44f0-0x4a45ac inclusive
// range: 0x4a45b0-0x4a463e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a44f0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int in_ECX;
  undefined1 local_5c [4];
  LPCRITICAL_SECTION local_58;
  undefined4 *local_54;
  undefined1 local_50;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f25e80;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_5c + 0x58);
  ExceptionList = &local_10;
  local_54 = param_1;
  local_58 = (LPCRITICAL_SECTION)(in_ECX + 4);
  EnterCriticalSection(local_58);
  local_8 = 0;
  iVar2 = *(int *)(in_ECX + 0x2c);
  FUN_004a5560(local_54,local_5c,*local_54,local_54[1]);
  FUN_004a5100(*(undefined4 *)(in_ECX + 0x1c));
  while (iVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 4));
    local_3c = 0xf;
    local_40 = 0;
    local_50 = 0;
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    local_8._0_1_ = 1;
    pcVar4 = (char *)(iVar2 + 0x128);
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_0040ee20((char *)(iVar2 + 0x128),(int)pcVar4 - (iVar2 + 0x129));
    pcVar4 = (char *)(iVar2 + 0x28);
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_0040ee20((char *)(iVar2 + 0x28),(int)pcVar4 - (iVar2 + 0x29));
    piVar3 = *(int **)(iVar2 + 0x24);
    if (piVar3 == (int *)0x0) {
      local_18 = 0;
    }
    else {
      local_18 = (piVar3[1] - *piVar3) / 0x120;
    }
    FUN_004a5240(local_54);
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 4));
    iVar2 = *(int *)(iVar2 + 0x22c);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004a4660();
  }
  LeaveCriticalSection(local_58);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_5c + 0x58));
  return;
}

