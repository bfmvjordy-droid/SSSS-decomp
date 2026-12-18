// rea decompile_all
// name: FUN_0049f620
// address: 0x49f620
// body: available
// range: 0x49f620-0x49f721 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined ** FUN_0049f620(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  uint uVar5;
  
  iVar2 = (**(code **)(*param_1 + 0x18))();
  if ((iVar2 != 0) && (iVar2 = (**(code **)(*param_1 + 0x1c))(), iVar2 != 0)) {
    piVar1 = (int *)*unaff_ESI;
    iVar2 = (**(code **)(*piVar1 + 0x18))();
    if ((iVar2 != 0) && (iVar2 = (**(code **)(*piVar1 + 0x1c))(), iVar2 != 0)) {
      iVar2 = (**(code **)(*(int *)*unaff_ESI + 0x18))();
      iVar3 = (**(code **)(*param_1 + 0x18))();
      if (iVar3 == iVar2) {
        iVar2 = (**(code **)(*(int *)*unaff_ESI + 0x1c))();
        iVar3 = (**(code **)(*param_1 + 0x1c))();
        if (iVar3 == iVar2) {
          return &PTR_PTR_01ed96d4;
        }
      }
    }
  }
  uVar5 = unaff_ESI[0x11];
  if (uVar5 != unaff_ESI[0x12]) {
    do {
      iVar2 = unaff_ESI[uVar5 + 1];
      iVar3 = (**(code **)(*param_1 + 0x18))();
      if ((iVar3 == *(int *)(iVar2 + 0xc)) &&
         (iVar3 = (**(code **)(*param_1 + 0x1c))(), iVar3 == *(int *)(iVar2 + 0x10)))
      goto LAB_0049f6eb;
      uVar5 = uVar5 + 1 & 0xf;
    } while (uVar5 != unaff_ESI[0x12]);
  }
  iVar2 = unaff_ESI[uVar5 + 1];
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
LAB_0049f6eb:
  if (*(int *)(unaff_ESI[uVar5 + 1] + 0x18) == 0) {
    FUN_0049f1a0(unaff_ESI[uVar5 + 1],*unaff_ESI);
    uVar4 = unaff_ESI[0x12] + 1 & 0xf;
    unaff_ESI[0x12] = uVar4;
    if (unaff_ESI[0x11] == uVar4) {
      unaff_ESI[0x11] = unaff_ESI[0x11] + 1 & 0xf;
    }
  }
  return (undefined **)unaff_ESI[uVar5 + 1];
}

