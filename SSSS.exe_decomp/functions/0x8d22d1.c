// rea decompile_all
// name: FUN_008d22d1
// address: 0x8d22d1
// body: available
// range: 0x8d22d1-0x8d2442 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d22d1(void)

{
  undefined4 in_ECX;
  int unaff_EBX;
  undefined2 *puVar1;
  undefined2 *local_324;
  uint local_320;
  undefined1 local_31c [276];
  undefined1 local_208 [512];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_208 + 0x204);
  FUN_008e548d();
  FUN_008d0dde(*(undefined4 *)(unaff_EBX + 0xc),*(undefined4 *)(unaff_EBX + 0x10),
               *(undefined4 *)(unaff_EBX + 8));
  FUN_008e54d9();
  FUN_008e5471();
  local_320 = 0;
  if (*(char *)(unaff_EBX + 0xa7) != '\0') {
    puVar1 = (undefined2 *)(unaff_EBX + 0x24);
    do {
      FUN_008e24b5(*puVar1,local_31c);
      FUN_008e543a();
      local_320 = local_320 + 1;
      puVar1 = puVar1 + 1;
    } while (local_320 < *(byte *)(unaff_EBX + 0xa7));
  }
  FUN_008e5518();
  local_320 = 0;
  if (*(char *)(unaff_EBX + 0xa6) != '\0') {
    local_324 = (undefined2 *)(unaff_EBX + 0x14);
    do {
      FUN_008e15e8(*local_324);
      FUN_008e3abc(*local_324,local_208,0x200);
      FUN_008d20d5(in_ECX);
      local_324 = local_324 + 1;
      local_320 = local_320 + 1;
    } while (local_320 < *(byte *)(unaff_EBX + 0xa6));
  }
  __security_check_cookie(local_8 ^ (uint)(local_208 + 0x204));
  return;
}

