// rea decompile_all
// name: FUN_004396e0
// address: 0x4396e0
// body: available
// range: 0x4396e0-0x4397cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004396e0(size_t param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  char *unaff_ESI;
  char *unaff_EDI;
  undefined1 local_50 [4];
  char ****local_4c [5];
  uint local_38;
  undefined1 local_30;
  uint local_20;
  undefined4 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  char ***local_8;
  
  local_8 = (char ***)0xffffffff;
  puStack_c = &LAB_00f26388;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_4c + 0x12);
  ExceptionList = &local_10;
  local_14 = uVar2;
  if ((unaff_ESI != (char *)0x0) && (unaff_EDI != (char *)0x0)) {
    memset(unaff_EDI,0,param_1);
    local_1c = 0xf;
    local_20 = 0;
    local_30 = 0;
    pcVar3 = unaff_ESI;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_0040ee20(unaff_ESI,(int)pcVar3 - (int)(unaff_ESI + 1));
    local_8 = (char ***)0x0;
    local_50[0] = 0x5c;
    uVar4 = FUN_0043b280(local_50,0xffffffff,1);
    if ((uVar4 != 0xffffffff) && (uVar4 < local_20)) {
      FUN_004149e0(local_4c,uVar4 + 1,0xffffffff);
      if (local_38 < 0x10) {
        local_4c[0] = (char ****)local_4c;
      }
      strncpy(unaff_EDI,(char *)local_4c[0],param_1);
      FUN_0040e6c0();
    }
    FUN_0040e6c0(uVar2);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_4c + 0x12));
  return;
}

