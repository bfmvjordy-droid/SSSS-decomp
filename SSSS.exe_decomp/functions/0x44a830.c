// rea decompile_all
// name: FUN_0044a830
// address: 0x44a830
// body: available
// range: 0x44a830-0x44a8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0044a830(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  undefined1 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f25202;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = in_ECX[1];
  if ((param_1 < uVar1) && (uVar2 = *in_ECX, uVar2 <= param_1)) {
    if (uVar1 == in_ECX[2]) {
      FUN_0044ae00(1);
    }
    param_1 = *in_ECX + ((int)(param_1 - uVar2) / 0x1c) * 0x1c;
    puVar3 = (undefined1 *)in_ECX[1];
    local_8 = 0;
    if (puVar3 == (undefined1 *)0x0) goto LAB_0044a8e9;
  }
  else {
    if (uVar1 == in_ECX[2]) {
      FUN_0044ae00(1);
    }
    puVar3 = (undefined1 *)in_ECX[1];
    local_8 = 1;
    if (puVar3 == (undefined1 *)0x0) goto LAB_0044a8e9;
  }
  *(undefined4 *)(puVar3 + 0x14) = 0xf;
  *(undefined4 *)(puVar3 + 0x10) = 0;
  *puVar3 = 0;
  FUN_0040e860(param_1,0,0xffffffff);
LAB_0044a8e9:
  in_ECX[1] = in_ECX[1] + 0x1c;
  ExceptionList = local_10;
  return;
}

