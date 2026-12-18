// rea decompile_all
// name: FUN_005adee0
// address: 0x5adee0
// body: available
// range: 0x5adee0-0x5adfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005adee0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x228) + -7;
  FUN_005aa770();
  iVar2 = *(int *)(in_ECX + 0x224);
  *(int *)(in_ECX + 0x230) = *(int *)(in_ECX + 0x230) + -7;
  if (iVar2 == 0) {
    iVar1 = *(int *)(in_ECX + 0x220);
    iVar3 = *(int *)(in_ECX + 0x22c);
    if (iVar1 <= iVar3) goto LAB_005adf98;
    if (*(int *)(in_ECX + 0x228) != 0) {
      if (iVar4 < 0) {
        iVar4 = 0;
        *(undefined4 *)(in_ECX + 0x230) = 0;
      }
      goto LAB_005adf98;
    }
  }
  else {
    if (-1 < iVar4) goto LAB_005adf98;
    iVar1 = *(int *)(in_ECX + 0x220);
    iVar3 = *(int *)(in_ECX + 0x22c);
    if (iVar1 <= iVar3) goto LAB_005adf98;
  }
  if (iVar2 == 0) {
    *(int *)(in_ECX + 0x224) = iVar1 - iVar3;
  }
  else if (iVar2 < iVar3) {
    iVar4 = iVar4 + iVar2;
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    iVar2 = iVar4 - *(int *)(in_ECX + 0x234);
    *(undefined4 *)(in_ECX + 0x224) = 0;
    *(int *)(in_ECX + 0x230) = iVar2;
    if (iVar2 < 0) {
      *(undefined4 *)(in_ECX + 0x230) = 0;
    }
  }
  else {
    *(int *)(in_ECX + 0x224) = iVar2 - iVar3;
  }
  FUN_005aa7a0();
  *(undefined4 *)(in_ECX + 0x24c) = 1;
LAB_005adf98:
  FUN_005ad480(iVar4,0);
  iVar2 = FUN_007e1f90();
  if (iVar2 != 0) {
    FUN_007e3510(0,0,0,0,0,0,0);
  }
  return;
}

