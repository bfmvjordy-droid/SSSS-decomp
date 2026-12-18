// rea decompile_all
// name: FUN_0099fc8b
// address: 0x99fc8b
// body: available
// range: 0x99fc8b-0x99fd78 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0099fc8b(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  char *pcVar4;
  int iVar5;
  
  pcVar4 = "GET_?";
  iVar2 = FUN_0099f6f1();
  if (iVar2 != 2) {
    *param_3 = 0;
    return param_1;
  }
  uVar1 = *(undefined4 *)(unaff_ESI + 0x10 + param_2 * 8);
  if (param_1 == 0x11) {
    iVar3 = FUN_009a2dca(unaff_ESI + 0x30,unaff_ESI + 0xd8,uVar1,unaff_ESI + 0x168);
    iVar2 = *(int *)(unaff_ESI + 0x88);
    pcVar4 = "GET_TOC";
    iVar5 = 0x14;
  }
  else if (param_1 == 0x15) {
    iVar3 = FUN_009a3b31(unaff_ESI + 0x30,unaff_ESI + 0x110,uVar1,unaff_ESI + 0x168);
    iVar2 = *(int *)(unaff_ESI + 0x8c);
    pcVar4 = "GET_ITOC";
    iVar5 = 0x16;
  }
  else {
    if (param_1 != 0x17) goto LAB_0099fd61;
    iVar3 = FUN_009a2dfc(unaff_ESI + 0x30,unaff_ESI + 0xe4,uVar1,unaff_ESI + 0x168,unaff_ESI + 0xd8)
    ;
    iVar2 = *(int *)(unaff_ESI + 0x90);
    pcVar4 = "GET_GTOC";
    iVar5 = 0x1a;
  }
  if (iVar3 != 0) {
    return iVar5;
  }
  if (iVar2 == 0) {
    FUN_0099fb1f(pcVar4);
    return -1;
  }
LAB_0099fd61:
  FUN_0091ebd3(0,"E2013092525:CPK Analyzer::CRC Error in %s",pcVar4);
  return -1;
}

