// rea decompile_all
// name: FUN_00450b40
// address: 0x450b40
// body: available
// range: 0x450b40-0x450bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00450b40(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 *unaff_ESI;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f21d38;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 6));
  local_8 = 0;
  if (in_ECX[2] == in_ECX[1]) {
    FUN_00450c50(in_ECX[1] * 2);
  }
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[4] * 0x18);
  uVar2 = unaff_ESI[1];
  *puVar1 = *unaff_ESI;
  uVar3 = unaff_ESI[2];
  puVar1[1] = uVar2;
  uVar2 = unaff_ESI[3];
  puVar1[2] = uVar3;
  uVar3 = unaff_ESI[4];
  puVar1[3] = uVar2;
  uVar2 = unaff_ESI[5];
  puVar1[4] = uVar3;
  puVar1[5] = uVar2;
  if (in_ECX[5] == 0) {
    in_ECX[4] = (in_ECX[4] + 1U) % (uint)in_ECX[1];
  }
  else {
    in_ECX[4] = in_ECX[4] + 1U & in_ECX[1] - 1U;
  }
  in_ECX[2] = in_ECX[2] + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 6));
  ExceptionList = local_10;
  return;
}

