// rea decompile_all
// name: FUN_00945420
// address: 0x945420
// body: available
// range: 0x945420-0x9454cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00945420(void)

{
  int iVar1;
  int unaff_ESI;
  int local_14 [2];
  int local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(unaff_ESI + 0x70);
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_ESI + 100) = 0;
    *(int *)(unaff_ESI + 0x60) = iVar1;
    *(int *)(unaff_ESI + 0x58) = iVar1;
    *(int *)(unaff_ESI + 0x5c) = iVar1;
    *(int *)(unaff_ESI + 0x50) = iVar1;
    *(undefined4 *)(unaff_ESI + 0x70) = 0;
    local_c = *(int *)(unaff_ESI + 0x48);
    local_8 = *(undefined4 *)(unaff_ESI + 0x4c);
    if (local_c == 0) {
      FUN_0091eafb(0,"E06100910M : Failed in crivmpv_FlushReferencePictureInPool()",0,0,0);
      *(undefined4 *)(unaff_ESI + 0xc) = 4;
      return;
    }
    *(undefined4 *)(local_c + 0x90) = *(undefined4 *)(unaff_ESI + 0x13c);
    FUN_00e70468(*(undefined4 *)(unaff_ESI + 0x44),1,&local_c);
    *(int *)(unaff_ESI + 0x130) = *(int *)(unaff_ESI + 0x130) + 1;
    *(undefined4 *)(unaff_ESI + 0x48) = 0;
    *(undefined4 *)(unaff_ESI + 0x60) = 0;
    FUN_00e70437(*(undefined4 *)(unaff_ESI + 0x44),3,0xffffffff,local_14);
    if (local_14[0] != 0) {
      FUN_00e70468(*(undefined4 *)(unaff_ESI + 0x44),0,local_14);
    }
  }
  return;
}

