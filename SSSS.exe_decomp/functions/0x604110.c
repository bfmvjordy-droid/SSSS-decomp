// rea decompile_all
// name: FUN_00604110
// address: 0x604110
// body: available
// range: 0x604110-0x604247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00604110(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0f683;
  local_10 = ExceptionList;
  iVar1 = *(int *)(in_ECX + 0x197c);
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 == 0) {
    if (*(int *)(in_ECX + 0x1974) == 0) {
      ExceptionList = &local_10;
      iVar1 = FUN_004046a0(0xf0,0,0xffffffff,0);
      local_8 = 0;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_007919a0();
      }
      local_8 = 0xffffffff;
      *(int *)(in_ECX + 0x1974) = iVar1;
      if (iVar1 != 0) {
        FUN_00791550();
        *(undefined4 *)(in_ECX + 0x197c) = 1;
        ExceptionList = local_10;
        return;
      }
    }
LAB_0060416f:
    *(undefined4 *)(in_ECX + 0x197c) = 0xffffffff;
    ExceptionList = local_10;
    return;
  }
  if (iVar1 == 1) {
    if (*(int *)(in_ECX + 0x1974) != 0) {
      ExceptionList = &local_10;
      iVar1 = FUN_00792980();
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return;
      }
      uVar2 = FUN_005541c0(0);
      FUN_00792fe0(uVar2);
      *(undefined4 *)(in_ECX + 0x197c) = 2;
      ExceptionList = local_10;
      return;
    }
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    if (*(int *)(in_ECX + 0x1974) != 0) {
      ExceptionList = &local_10;
      iVar1 = FUN_00792a00();
      if (iVar1 != 1) {
        ExceptionList = local_10;
        return;
      }
      FUN_00792a90();
      *(undefined1 *)(in_ECX + 0x1978) = 0;
      goto LAB_0060416f;
    }
  }
  ExceptionList = &local_10;
  FUN_00603d70();
  ExceptionList = local_10;
  return;
}

