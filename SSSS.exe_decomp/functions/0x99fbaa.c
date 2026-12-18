// rea decompile_all
// name: FUN_0099fbaa
// address: 0x99fbaa
// body: available
// range: 0x99fbaa-0x99fc8a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0099fbaa(int param_1)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = 0;
  pcVar2 = "ALLOC_?";
  if (param_1 == 0x10) {
    iVar3 = FUN_009a2cc0(in_EAX + 0x30);
    if (iVar3 == 0) {
      return 0x14;
    }
    uVar4 = FUN_009a2cb2(in_EAX + 0x30);
    param_1 = 0x11;
    pcVar2 = "ALLOC_TOC";
  }
  else if (param_1 == 0x14) {
    iVar3 = FUN_009a2d58(in_EAX + 0x30);
    if (iVar3 == 0) {
      return 0x16;
    }
    uVar4 = FUN_009a2d4a(in_EAX + 0x30);
    param_1 = 0x15;
    pcVar2 = "ALLOC_ITOC";
  }
  else {
    if (param_1 != 0x16) goto LAB_0099fc52;
    iVar3 = FUN_009a2d74(in_EAX + 0x30);
    if (iVar3 == 0) {
      return 0x1a;
    }
    uVar4 = FUN_009a2d66(in_EAX + 0x30);
    param_1 = 0x17;
    pcVar2 = "ALLOC_GTOC";
  }
  *(undefined8 *)(in_EAX + 0x150) = uVar4;
LAB_0099fc52:
  iVar1 = FUN_0099f7b9(iVar3);
  if (iVar1 == 0) {
    FUN_0099fb1f(pcVar2);
  }
  else {
    iVar3 = FUN_0099f587(iVar1,iVar3,iVar3 >> 0x1f);
    if (iVar3 != -1) {
      return param_1;
    }
  }
  return -1;
}

