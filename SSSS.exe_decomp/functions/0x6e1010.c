// rea decompile_all
// name: FUN_006e1010
// address: 0x6e1010
// body: available
// range: 0x6e1010-0x6e1100 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e1010(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1640b;
  local_10 = ExceptionList;
  if (*(char *)(in_ECX + 0x247) == '\0') {
    ExceptionList = &local_10;
    FUN_00607c90();
    if (param_1 < 2) {
      FUN_00518cc0(param_1);
      FUN_0053b000();
      uVar1 = FUN_00515210();
      FUN_006dd2b0(uVar1);
      local_8 = 0;
      iVar2 = FUN_00536130();
      if (iVar2 == 0) {
        uVar1 = 6;
      }
      else {
        iVar2 = FUN_006dc110();
        uVar1 = 1;
        if ((*(uint *)(iVar2 + 8) & 0x20) == 0) {
          if ((*(uint *)(iVar2 + 8) & 0x40) != 0) {
            uVar1 = 2;
          }
          FUN_006dcaa0(uVar1);
          uVar1 = 0xb;
        }
        else {
          FUN_006dcaa0(0);
          uVar1 = 0xb;
        }
      }
      FUN_006dca80(uVar1);
      local_8 = 0xffffffff;
      FUN_00526fe0();
      ExceptionList = local_10;
      return;
    }
    FUN_006dca80(7);
  }
  ExceptionList = local_10;
  return;
}

