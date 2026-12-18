// rea decompile_all
// name: FUN_004eb180
// address: 0x4eb180
// body: available
// range: 0x4eb180-0x4eb258 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_004eb180(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  void *_Dst;
  int unaff_EDI;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00f27863;
  local_c = ExceptionList;
  uVar3 = DAT_01ed6da0 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *param_1 = CryptoPP::AlgorithmParametersBase::vftable;
  param_1[1] = *(undefined4 *)(unaff_EDI + 4);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(unaff_EDI + 8);
  *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)(unaff_EDI + 9);
  param_1[3] = 0;
  local_4 = 0;
  uVar1 = *(undefined4 *)(unaff_EDI + 0xc);
  *(undefined4 *)(unaff_EDI + 0xc) = 0;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1,uVar3);
  }
  param_1[3] = uVar1;
  *(undefined1 *)(unaff_EDI + 9) = 1;
  local_4 = 1;
  *param_1 = CryptoPP::AlgorithmParametersTemplate<CryptoPP::ConstByteArrayParameter>::vftable;
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(unaff_EDI + 0x10);
  param_1[5] = *(undefined4 *)(unaff_EDI + 0x14);
  param_1[6] = *(undefined4 *)(unaff_EDI + 0x18);
  iVar2 = *(int *)(unaff_EDI + 0x20);
  param_1[8] = iVar2;
  FUN_004eb550(iVar2);
  if (iVar2 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)FUN_004ee520(iVar2);
  }
  param_1[9] = _Dst;
  memcpy_s(_Dst,param_1[8],*(void **)(unaff_EDI + 0x24),param_1[8]);
  ExceptionList = local_c;
  return param_1;
}

