// rea decompile_all
// name: FUN_0093d360
// address: 0x93d360
// body: available
// range: 0x93d360-0x93d460 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0093d360(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  undefined4 uVar3;
  
  iVar1 = *(int *)(unaff_ESI + 4);
  uVar2 = *(undefined4 *)(unaff_ESI + 0x10ec);
  if ((iVar1 != 0) && (iVar1 != 7)) {
    *(undefined4 *)(unaff_ESI + 0x130c) = 1;
    FUN_0091eafb(0,
                 "E05121602M:Can\'t execute start function when CriMvPly handle status is not STOP/PLAYEND."
                 ,iVar1,0);
    return 0;
  }
  *(undefined4 *)(unaff_ESI + 0x10) = 0;
  *(undefined4 *)(unaff_ESI + 0xd90) = 0;
  memset((void *)(unaff_ESI + 0x930),0,0x460);
  *(undefined4 *)(unaff_ESI + 0x10e4) = 0;
  if ((*(int *)(unaff_ESI + 0x1314) == 1) && (*(int *)(unaff_ESI + 0x1318) != 0)) {
    uVar3 = *(undefined4 *)(unaff_ESI + 0x1100);
  }
  else {
    uVar3 = *(undefined4 *)(unaff_ESI + 0x10f8);
  }
  FUN_00e6f52a(uVar2,uVar3);
  FUN_00e6f538(uVar2,0,*(undefined4 *)(unaff_ESI + 0x10fc),0,0xffffffff);
  FUN_00e6f565(uVar2,0);
  FUN_00e6f479(uVar2);
  memset((void *)(unaff_ESI + 0x20),0,0x900);
  *(undefined4 *)(unaff_ESI + 0x480) = 0;
  *(undefined4 *)(unaff_ESI + 0x900) = 0;
  *(undefined4 *)(unaff_ESI + 0x924) = 0;
  *(undefined4 *)(unaff_ESI + 0x928) = 0;
  *(undefined4 *)(unaff_ESI + 0x1298) = 0;
  *(undefined4 *)(unaff_ESI + 0x129c) = 0;
  *(undefined4 *)(unaff_ESI + 0x12a0) = 0;
  *(undefined4 *)(unaff_ESI + 0x12c8) = 0;
  *(undefined4 *)(unaff_ESI + 0x12c4) = 0;
  *(undefined4 *)(unaff_ESI + 0xc) = 0;
  *(undefined2 *)(unaff_ESI + 0x920) = 1;
  *(undefined4 *)(unaff_ESI + 4) = 1;
  return 1;
}

