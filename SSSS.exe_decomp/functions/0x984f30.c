// rea decompile_all
// name: FUN_00984f30
// address: 0x984f30
// body: available
// range: 0x984f30-0x984fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00984f30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint in_EAX;
  uint in_ECX;
  int unaff_EBX;
  
  if (5 < in_EAX) {
    FUN_00984980("1071201:SVM_SetCbSvrId:illegal id");
    return;
  }
  if (7 < in_ECX) {
    FUN_00984980("1071202:SVM_SetCbSvrId:illegal svtype");
    return;
  }
  FUN_00984d00();
  iVar1 = in_EAX + in_ECX * 6;
  iVar2 = iVar1 * 0xc;
  if (*(int *)(&DAT_0229ec80 + iVar1 * 0xc) != 0) {
    FUN_00984980("2100801:SVM_SetCbSvrId:over write callback function.");
  }
  *(undefined4 *)(&DAT_0229ec80 + iVar2) = param_1;
  *(undefined4 *)(&DAT_0229ec84 + iVar2) = param_2;
  if (unaff_EBX == 0) {
    *(char **)(&DAT_0229ec88 + iVar2) = "Unknown";
    FUN_00984d40();
    return;
  }
  *(int *)(&DAT_0229ec88 + iVar2) = unaff_EBX;
  FUN_00984d40();
  return;
}

