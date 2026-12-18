// rea decompile_all
// name: FUN_009a727a
// address: 0x9a727a
// body: available
// range: 0x9a727a-0x9a7351 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009a727a(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int local_5c;
  undefined1 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  code *local_4c;
  undefined1 local_48 [32];
  int local_28 [8];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_28 + 9);
  DAT_022a12c8 = param_1;
  DAT_022a12d0 = 1;
  puVar2 = &DAT_022a0048;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_0091f259(&DAT_022a0068,0x1260);
  piVar3 = local_28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = -1;
    piVar3 = piVar3 + 1;
  }
  uVar4 = 0;
  local_28[0] = 0;
  local_28[1] = 7;
  while (iVar1 = local_28[uVar4], iVar1 != -1) {
    FUN_0099d883(iVar1,local_48);
    if (iVar1 == 7) {
      local_50 = FUN_009a7476();
      local_4c = FUN_009a6b85;
    }
    else {
      local_4c = FUN_009a6b75;
      local_50 = FUN_009a946c();
    }
    local_54 = 0;
    local_58 = local_48;
    local_5c = iVar1;
    iVar1 = FUN_009a71d6(&local_5c,&DAT_022a0068 + iVar1 * 0x24c,0x24c);
    if ((iVar1 != 0) || (uVar4 = uVar4 + 1, 7 < uVar4)) break;
  }
  __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
  return;
}

