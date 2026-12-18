// rea decompile_all
// name: FUN_009a0541
// address: 0x9a0541
// body: available
// range: 0x9a0541-0x9a0684 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009a0541(int param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  lVar4 = 0;
  if (param_1 == 5) {
    iVar3 = FUN_009a2cc0(in_EAX + 0x30);
    if (iVar3 == 0) {
      return 9;
    }
    lVar4 = FUN_009a2cb2(in_EAX + 0x30);
    param_1 = 6;
  }
  else if (param_1 == 9) {
    iVar3 = FUN_009a2d58(in_EAX + 0x30);
    if (iVar3 == 0) {
      return 0xb;
    }
    lVar4 = FUN_009a2d4a(in_EAX + 0x30);
    param_1 = 10;
  }
  else if (param_1 == 0xb) {
    iVar3 = FUN_009a2d74(in_EAX + 0x30);
    if (iVar3 == 0) {
      return 0xf;
    }
    lVar4 = FUN_009a2d66(in_EAX + 0x30);
    param_1 = 0xc;
  }
  iVar1 = FUN_0099f7b9(iVar3);
  if (iVar1 == 0) {
    *(undefined4 *)(in_EAX + 0x198) = 1;
    FUN_0091ebd3(1,"W2009051410:Memory cannot allocated for the TOC(%d)\'s CRC check.",param_2);
    param_1 = 0xf;
  }
  iVar2 = *(int *)(in_EAX + 0x194);
  iVar2 = ((iVar2 + -1 + iVar3) / iVar2) * iVar2;
  iVar3 = FUN_0099d20c(*(undefined4 *)(in_EAX + 0x19c),*(undefined4 *)(in_EAX + 0x1a0),
                       *(undefined4 *)(in_EAX + 0x1a4),lVar4 + *(longlong *)(in_EAX + 0x1a8),iVar3,
                       iVar3 >> 0x1f,iVar1,iVar2,iVar2 >> 0x1f);
  if (iVar3 == -1) {
    FUN_0099f804();
    *(undefined4 *)(in_EAX + 0x198) = 1;
    FUN_0091ebd3(1,"W2009051411:Cannot start the Primary CPK\'s TOC(%d) load.",param_2);
    param_1 = 0xf;
  }
  return param_1;
}

