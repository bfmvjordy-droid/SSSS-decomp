// rea decompile_all
// name: FUN_0063dde0
// address: 0x63dde0
// body: available
// range: 0x63dde0-0x63dede inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0063dde0(void)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f115a3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = XG::MapNode::vftable;
  in_ECX[1] = XG::MapNode::vftable;
  local_8 = 1;
  FUN_0063cd60(0,0,0);
  if (in_ECX[10] != 0) {
    FUN_0063caf0(3);
  }
  if (in_ECX[0xc] != 0) {
    FUN_00536040();
  }
  if (in_ECX[0xd] != 0) {
    FUN_00536040();
  }
  if (in_ECX[0x11] != 0) {
    FUN_00536040();
  }
  if (in_ECX[0x12] != 0) {
    FUN_00536040();
  }
  if ((in_ECX[0x16] != 0) && (in_ECX[0x17] != 0)) {
    FUN_00649500();
    if (in_ECX[0x17] != 0) {
      FUN_0063cb50(1);
    }
  }
  if ((undefined4 *)in_ECX[0x18] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x18])(1);
  }
  if ((undefined4 *)in_ECX[0x1d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x1d])(1);
  }
  if ((undefined4 *)in_ECX[0x1e] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x1e])(1);
  }
  if ((undefined4 *)in_ECX[0x1f] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x1f])(1);
  }
  FUN_0063c6a0();
  local_8 = 0xffffffff;
  FUN_0060a060();
  ExceptionList = local_10;
  return;
}

