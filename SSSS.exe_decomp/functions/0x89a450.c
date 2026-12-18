// rea decompile_all
// name: FUN_0089a450
// address: 0x89a450
// body: available
// range: 0x89a450-0x89a50c inclusive
// range: 0x89a510-0x89a58b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0089a450(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_EDI;
  
  iVar2 = (*(int *)(unaff_EDI + 0x40) >> 2) + *param_1 * -2 + *param_2;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar4 = (*(int *)(unaff_EDI + 0x44) >> 2) + param_1[1] * -2 + param_2[1];
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar2 < iVar4) {
    iVar2 = iVar4;
  }
  if (iVar2 < 0x11) {
    FUN_0089a190(*param_2 * 4,param_2[1] * 4);
    return;
  }
  iVar4 = 1;
  for (iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 0xfU)) >> 4; 1 < iVar2; iVar2 = iVar2 >> 2) {
    iVar4 = iVar4 + 1;
  }
  *(int *)(unaff_EDI + 0x354) = iVar4;
  piVar6 = (int *)(unaff_EDI + 0x4c);
  *piVar6 = *param_2 * 4;
  *(int *)(unaff_EDI + 0x50) = param_2[1] * 4;
  *(int *)(unaff_EDI + 0x54) = *param_1 * 4;
  iVar2 = 0;
  *(int *)(unaff_EDI + 0x58) = param_1[1] * 4;
  *(undefined4 *)(unaff_EDI + 0x5c) = *(undefined4 *)(unaff_EDI + 0x40);
  *(undefined4 *)(unaff_EDI + 0x60) = *(undefined4 *)(unaff_EDI + 0x44);
  do {
    iVar4 = *(int *)(unaff_EDI + 0x354 + iVar2 * 4);
    if (iVar4 < 2) {
LAB_0089a56f:
      FUN_0089a190(*piVar6,piVar6[1]);
      iVar2 = iVar2 + -1;
      piVar6 = piVar6 + -4;
    }
    else {
      iVar3 = piVar6[1];
      iVar1 = piVar6[3];
      iVar5 = iVar3;
      if (iVar1 < iVar3) {
        iVar5 = iVar1;
      }
      if (iVar3 < iVar1) {
        iVar3 = iVar1;
      }
      iVar1 = piVar6[5];
      if (iVar1 < iVar5) {
        iVar5 = iVar1;
      }
      if (iVar3 < iVar1) {
        iVar3 = iVar1;
      }
      if ((*(int *)(unaff_EDI + 0x14) <= iVar5 >> 8) || (iVar3 >> 8 < *(int *)(unaff_EDI + 0x10)))
      goto LAB_0089a56f;
      FUN_0089a3f0();
      iVar2 = iVar2 + 1;
      piVar6 = piVar6 + 4;
      iVar4 = iVar4 + -1;
      *(int *)(unaff_EDI + 0x350 + iVar2 * 4) = iVar4;
      *(int *)(unaff_EDI + 0x354 + iVar2 * 4) = iVar4;
    }
    if (iVar2 < 0) {
      return;
    }
  } while( true );
}

