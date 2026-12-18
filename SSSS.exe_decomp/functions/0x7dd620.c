// rea decompile_all
// name: FUN_007dd620
// address: 0x7dd620
// body: available
// range: 0x7dd620-0x7dd6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007dd620(void)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int in_ECX;
  int local_c;
  int *local_8;
  
  local_8 = (int *)(in_ECX + 0x90);
  local_c = 0xd;
  do {
    if (*local_8 == 0) {
      iVar3 = FUN_007db800();
      uVar1 = *(uint *)(iVar3 + 8);
      lVar2 = (ulonglong)uVar1 * 0x10;
      _Dst = (void *)FUN_00404440(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0,
                                  0xffffffff,0);
      memcpy(_Dst,(undefined4 *)(iVar3 + 0x10),uVar1 << 4);
      *local_8 = iVar3;
      *(undefined4 *)(iVar3 + 0x10) = _Dst;
    }
    local_8 = local_8 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  *(undefined4 *)(in_ECX + 4) = 1;
  return;
}

