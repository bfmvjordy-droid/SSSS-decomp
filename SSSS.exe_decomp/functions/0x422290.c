// rea decompile_all
// name: FUN_00422290
// address: 0x422290
// body: available
// range: 0x422290-0x42238d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00422290(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int unaff_ESI;
  
  if ((in_ECX < 0) || (*(int *)(in_EAX + 0xc) <= in_ECX)) {
    return 0xfffffffc;
  }
  *(int *)(unaff_ESI + 4) = in_EAX;
  puVar3 = (undefined4 *)(in_EAX + *(int *)(*(int *)(in_EAX + 0x14) + in_ECX * 4 + in_EAX));
  *(undefined4 **)(unaff_ESI + 8) = puVar3;
  *(undefined4 *)(unaff_ESI + 0xc) = *puVar3;
  *(undefined4 *)(unaff_ESI + 0x10) = 0;
  *(undefined4 *)(unaff_ESI + 0x14) = 0;
  *(undefined4 *)(unaff_ESI + 0x18) = 0;
  *(undefined4 *)(unaff_ESI + 0x1c) = 0;
  FUN_00464290();
  FUN_004646d0();
  iVar1 = *(int *)(*(int *)(unaff_ESI + 8) + 0x10);
  if (iVar1 != 0) {
    piVar4 = (int *)FUN_00493070(*(int *)(unaff_ESI + 4),
                                 *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x18 + iVar1),param_1);
    *(int **)(unaff_ESI + 0x1c) = piVar4;
    (**(code **)(*piVar4 + 0xb8))();
  }
  iVar1 = *(int *)(*(int *)(unaff_ESI + 8) + 4);
  if (iVar1 != 0) {
    iVar2 = *(int *)(unaff_ESI + 4);
    iVar5 = FUN_004214b0(0,0xffffffff,0,iVar2,*(undefined4 *)(iVar1 + 0x14 + iVar2),param_1);
    *(int *)(unaff_ESI + 0x10) = iVar5;
    *(int *)(iVar5 + 0x18) = unaff_ESI;
    iVar5 = *(int *)(unaff_ESI + 0x10);
    for (iVar1 = *(int *)(iVar1 + 8 + iVar2); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8 + iVar2)) {
      iVar2 = *(int *)(unaff_ESI + 4);
      iVar6 = FUN_004214b0(0,0xffffffff,0,iVar2,*(undefined4 *)(iVar1 + 0x14 + iVar2),param_1);
      *(int *)(iVar5 + 0x14) = iVar6;
      *(int *)(iVar6 + 0x18) = unaff_ESI;
      iVar5 = *(int *)(iVar5 + 0x14);
    }
  }
  FUN_00464780();
  return 0;
}

