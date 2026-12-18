// rea decompile_all
// name: FUN_008d6f15
// address: 0x8d6f15
// body: available
// range: 0x8d6f15-0x8d70b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d6f15(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_ESI;
  int local_c;
  int local_8;
  
  if (*(int *)(unaff_ESI + 8) == 0) {
    return;
  }
  if (((*(char *)(unaff_ESI + 0x9b) != '\0') && (*(int *)(unaff_ESI + 0x3a4) != -1)) &&
     (iVar2 = FUN_008d6ab6(*(int *)(unaff_ESI + 0x3a4)), -1 < iVar2)) {
    *(int *)(unaff_ESI + 0x3a0) = iVar2;
  }
  iVar2 = *(int *)(unaff_ESI + 0xa4);
  local_c = 0;
  local_8 = 0;
  if (0 < iVar2) {
    do {
      puVar1 = *(undefined4 **)(unaff_ESI + 0x9c);
      if (puVar1 == (undefined4 *)0x0) {
LAB_008d6ff7:
        FUN_0091ebbb(0,"E2011011402:Some nodes are not available. Playback list might be broken.");
        break;
      }
      iVar3 = puVar1[1];
      *(int *)(unaff_ESI + 0x9c) = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(unaff_ESI + 0xa0) = 0;
      }
      puVar1[1] = 0;
      *(int *)(unaff_ESI + 0xa4) = *(int *)(unaff_ESI + 0xa4) + -1;
      if (puVar1 == (undefined4 *)0x0) goto LAB_008d6ff7;
      uVar4 = *puVar1;
      iVar3 = FUN_008f4fe7(uVar4);
      if ((iVar3 < 1) && ((local_c = FUN_008f716b(uVar4), local_c == 0 || (local_c == 3)))) {
        FUN_008f4d61(uVar4);
      }
      else {
        if (*(int *)(unaff_ESI + 0xa0) == 0) {
          *(undefined4 **)(unaff_ESI + 0x9c) = puVar1;
        }
        else {
          puVar1[1] = 0;
          *(undefined4 **)(*(int *)(unaff_ESI + 0xa0) + 4) = puVar1;
        }
        *(int *)(unaff_ESI + 0xa4) = *(int *)(unaff_ESI + 0xa4) + 1;
        *(undefined4 **)(unaff_ESI + 0xa0) = puVar1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar2);
  }
  iVar2 = *(int *)(unaff_ESI + 0xa4);
  if (iVar2 == 0) {
    if (*(char *)(unaff_ESI + 0x98) == '\0') {
      if (*(char *)(unaff_ESI + 0x9a) < '\x01') {
        *(undefined4 *)(unaff_ESI + 8) = 0;
        *(undefined4 *)(unaff_ESI + 0x3a0) = 0;
      }
      else {
        *(char *)(unaff_ESI + 0x9a) = *(char *)(unaff_ESI + 0x9a) + -1;
      }
      goto LAB_008d707d;
    }
    *(undefined4 *)(unaff_ESI + 8) = 3;
  }
  iVar3 = FUN_008e4b89(*(undefined4 *)(unaff_ESI + 0x58));
  uVar4 = 4;
  if (iVar3 == 4) {
    if (*(char *)(unaff_ESI + 0x98) == '\0') {
      *(undefined4 *)(unaff_ESI + 8) = 0;
      FUN_008e4ac5(*(undefined4 *)(unaff_ESI + 0x58));
    }
    else {
LAB_008d7076:
      *(undefined4 *)(unaff_ESI + 8) = uVar4;
    }
  }
  else if ((*(int *)(unaff_ESI + 8) == 1) && ((uVar4 = 2, iVar3 == 2 || (local_c == 2))))
  goto LAB_008d7076;
  if (iVar2 != 0) {
    return;
  }
LAB_008d707d:
  iVar2 = *(int *)(unaff_ESI + 0x3ac);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xa8) == 1)) {
    FUN_008dbdc9(iVar2);
    FUN_008d486a();
    FUN_008d4847();
    *(undefined4 *)(unaff_ESI + 0x3ac) = 0;
  }
  return;
}

