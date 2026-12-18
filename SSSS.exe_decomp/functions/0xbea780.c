// rea decompile_all
// name: FUN_00bea780
// address: 0xbea780
// body: available
// range: 0xbea780-0xbea8ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bea780(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(in_ECX + 0x19c) = 1;
  *(undefined4 *)(in_ECX + 0x1034) = 1;
  iVar2 = 0;
  iVar3 = in_ECX + 0x1040;
  do {
    iVar1 = 0;
    do {
      if (*(int *)(in_ECX + 0x20e0) != 0) {
        *(undefined1 *)(iVar2 + 2 + *(int *)(in_ECX + 0x20e0)) = 100;
        *(undefined1 *)(*(int *)(in_ECX + 0x20e4) + 2 + iVar2) = 100;
        *(undefined1 *)(*(int *)(in_ECX + 0x20e8) + 2 + iVar2) = 100;
        *(undefined1 *)(*(int *)(in_ECX + 0x20ec) + 2 + iVar2) = 100;
      }
      *(undefined1 *)(iVar3 + -0xea0 + iVar1) = 0;
      *(undefined1 *)(iVar3 + iVar1) = 0;
      *(undefined1 *)(iVar3 + -0x9d7 + iVar1) = 0;
      *(undefined1 *)(iVar3 + 0x4d0 + iVar1) = 0;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 3;
    } while (iVar1 < 0x23);
    iVar3 = iVar3 + 0x23;
  } while (iVar2 < 0xe5b);
  *(undefined1 **)(in_ECX + 0xb34) = &LAB_00c14ed0;
  *(undefined **)(in_ECX + 0xb38) = &DAT_00c14eb0;
  *(undefined **)(in_ECX + 0xb3c) = &DAT_00c14ea0;
  *(undefined **)(in_ECX + 0xb40) = &DAT_00c14ec0;
  *(undefined2 *)(in_ECX + 0xb44) = 0x100;
  *(undefined1 **)(in_ECX + 0x19e0) = &LAB_00bea750;
  *(undefined **)(in_ECX + 0x19e4) = &DAT_00bea760;
  *(undefined4 *)(in_ECX + 0x19e8) = 0;
  *(undefined4 *)(in_ECX + 0x19ec) = 0;
  *(undefined4 *)(in_ECX + 0x19f0) = 0;
  *(undefined4 *)(in_ECX + 0x19f4) = 0;
  *(undefined4 *)(in_ECX + 0x19f8) = 0;
  *(undefined4 *)(in_ECX + 0x1a04) = 0;
  *(undefined4 *)(in_ECX + 0x19fc) = 0;
  *(undefined4 *)(in_ECX + 0x1a00) = 0;
  *(undefined1 **)(in_ECX + 0x1a08) = &LAB_00bea770;
  *(undefined4 *)(in_ECX + 0x1a10) = 0;
  FUN_00c14e10();
  *(undefined1 *)(in_ECX + 0x20d0) = 0;
  if (*(int *)(in_ECX + 0x20e8) != 0) {
    iVar3 = 0;
    do {
      iVar2 = 0x23;
      do {
        *(undefined1 *)(iVar3 + 2 + *(int *)(in_ECX + 0x20e8)) = 100;
        *(undefined1 *)(iVar3 + 2 + *(int *)(in_ECX + 0x20ec)) = 100;
        iVar3 = iVar3 + 3;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    } while (iVar3 < 0xe5b);
  }
  return;
}

