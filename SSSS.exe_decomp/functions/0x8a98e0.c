// rea decompile_all
// name: FUN_008a98e0
// address: 0x8a98e0
// body: available
// range: 0x8a98e0-0x8a99fc inclusive
// range: 0x8a9a00-0x8a9a47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008a98e0(uint *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int local_10;
  byte *local_c;
  
  local_c = (byte *)*param_1;
  iVar4 = 0;
  local_10 = 1;
  bVar5 = false;
  if (local_c == param_2) {
    return 0;
  }
  bVar1 = *local_c;
  if ((bVar1 == 0x2d) || (bVar1 == 0x2b)) {
    bVar5 = bVar1 == 0x2d;
    local_c = local_c + 1;
    if (local_c == param_2) {
      return 0;
    }
  }
  if (*local_c == 0x2e) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_008a98b0();
    iVar2 = iVar2 << 0x10;
  }
  if ((local_c < param_2) && (*local_c == 0x2e)) {
    while ((((local_c = local_c + 1, local_c < param_2 &&
             ((((bVar1 = *local_c, bVar1 != 0x20 && (bVar1 != 0xd)) && (bVar1 != 10)) &&
              ((bVar1 != 9 && (bVar1 != 0xc)))))) && (bVar1 != 0)) &&
           ((bVar1 < 0x80 && (bVar1 = (&DAT_018442d8)[bVar1 & 0x7f], bVar1 < 10))))) {
      if ((iVar2 == 0) && (0 < param_3)) {
        param_3 = param_3 + -1;
        iVar4 = (int)(char)bVar1 + iVar4 * 10;
      }
      else if (local_10 < 10000000) {
        local_10 = local_10 * 10;
        iVar4 = (int)(char)bVar1 + iVar4 * 10;
      }
    }
  }
  if ((local_c + 1 < param_2) && ((*local_c == 0x65 || (*local_c == 0x45)))) {
    iVar3 = FUN_008a98b0();
    param_3 = param_3 + iVar3;
    local_c = local_c + 1;
  }
  for (; 0 < param_3; param_3 = param_3 + -1) {
    iVar2 = iVar2 * 10;
    iVar4 = iVar4 * 10;
  }
  if (param_3 < 0) {
    param_3 = -param_3;
    do {
      iVar2 = iVar2 / 10;
      local_10 = local_10 * 10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if (iVar4 != 0) {
    iVar4 = FUN_0088f190(iVar4,local_10);
    iVar2 = iVar2 + iVar4;
  }
  if (bVar5) {
    iVar2 = -iVar2;
  }
  *param_1 = (uint)local_c;
  return iVar2;
}

