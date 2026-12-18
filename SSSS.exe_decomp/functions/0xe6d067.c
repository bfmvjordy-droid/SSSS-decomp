// rea decompile_all
// name: FUN_00e6d067
// address: 0xe6d067
// body: available
// range: 0xe6d067-0xe6d0e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e6d067(void)

{
  ushort uVar1;
  int in_EAX;
  int iVar2;
  void *_Dst;
  int unaff_EDI;
  
  _Dst = (void *)(unaff_EDI + 0x1fU & 0xfffffff8);
  iVar2 = (int)_Dst - (unaff_EDI + 0x18);
  *(int *)(unaff_EDI + 4) = in_EAX;
  memset(_Dst,0,0x16);
  uVar1 = FUN_00e6d04d();
  *(undefined4 *)((int)_Dst + 4) = 0;
  *(ushort *)((int)_Dst + 0xe) = uVar1;
  *(undefined2 *)((int)_Dst + 0x10) = 0;
  *(undefined1 *)((int)_Dst + 0xd) = 0;
  *(uint *)((int)_Dst + 8) = ((in_EAX - (uint)(ushort)(uVar1 + 0x1a)) - iVar2) + -0x18;
  *(uint *)((uVar1 + 0x1d + (int)_Dst & 0xfffffff8) - 4) = uVar1 + 0x1a;
  iVar2 = iVar2 + 0x18;
  *(void **)(unaff_EDI + 0x10) = _Dst;
  *(void **)(unaff_EDI + 0x14) = _Dst;
  *(int *)(unaff_EDI + 0xc) = iVar2;
  *(int *)(unaff_EDI + 8) = iVar2;
  return;
}

