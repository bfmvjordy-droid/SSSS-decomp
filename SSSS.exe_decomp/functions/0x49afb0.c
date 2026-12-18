// rea decompile_all
// name: FUN_0049afb0
// address: 0x49afb0
// body: available
// range: 0x49afb0-0x49b0ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0049afb0(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 ****ppppuVar4;
  char *in_ECX;
  undefined4 ****ppppuVar5;
  int local_34;
  undefined4 ****local_30 [4];
  int local_20;
  uint local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 ***local_8;
  
  local_8 = (undefined4 ***)0xffffffff;
  puStack_c = &LAB_00f25f38;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_30 + 0xb);
  ExceptionList = &local_10;
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ****)((uint)local_30[0] & 0xffffff00);
  pcVar3 = in_ECX;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_14 = uVar2;
  FUN_0040ee20(in_ECX,(int)pcVar3 - (int)(in_ECX + 1));
  local_8 = (undefined4 ***)0x0;
  if (local_1c < 0x10) {
    ppppuVar5 = local_30;
  }
  else {
    ppppuVar5 = local_30[0];
  }
  ppppuVar4 = local_30[0];
  if (local_1c < 0x10) {
    ppppuVar4 = local_30;
  }
  if (ppppuVar4 != (undefined4 ****)((int)ppppuVar5 + local_20)) {
    FUN_0049dc80(&local_34,(undefined4 ****)((int)ppppuVar5 + local_20),ppppuVar5,toupper_exref,
                 uVar2);
  }
  FUN_0049be30(&local_34,local_30);
  local_8 = (undefined4 ***)0xffffffff;
  if (0xf < local_1c) {
    if ((&DAT_02480db0)[(uint)local_30[0] >> 0x10] == '\0') {
      FUN_00402b90(local_30[0]);
    }
    else {
      FUN_00402af0(local_30[0]);
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0xb));
  return;
}

