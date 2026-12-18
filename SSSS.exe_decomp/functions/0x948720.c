// rea decompile_all
// name: FUN_00948720
// address: 0x948720
// body: available
// range: 0x948720-0x9487cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00948720(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = &DAT_0283e46c;
  do {
    if (piVar3[-10] == 0) break;
    if (*piVar3 == 0) {
      iVar4 = iVar4 + 1;
      break;
    }
    if (piVar3[10] == 0) {
      iVar4 = iVar4 + 2;
      break;
    }
    if (piVar3[0x14] == 0) {
      iVar4 = iVar4 + 3;
      break;
    }
    if (piVar3[0x1e] == 0) {
      iVar4 = iVar4 + 4;
      break;
    }
    if (piVar3[0x28] == 0) {
      iVar4 = iVar4 + 5;
      break;
    }
    piVar3 = piVar3 + 0x3c;
    iVar4 = iVar4 + 6;
  } while ((int)piVar3 < 0x283f36c);
  if (iVar4 == 0x60) {
    return (undefined4 *)0x0;
  }
  iVar1 = iVar4 * 0x28;
  puVar2 = (undefined4 *)(&DAT_0283e440 + iVar1);
  *(undefined4 *)(iVar1 + 0x283e44c) = param_3;
  (&DAT_0283e444)[iVar4 * 10] = 1;
  *puVar2 = &DAT_01b041b0;
  *(undefined4 *)(iVar1 + 0x283e458) = param_1;
  *(undefined4 *)(iVar1 + 0x283e45c) = param_2;
  *(undefined **)(iVar1 + 0x283e448) = &DAT_0185d044;
  *(undefined1 **)(iVar1 + 0x283e460) = &LAB_009481a0;
  *(undefined4 **)(iVar1 + 0x283e464) = puVar2;
  FUN_00948360();
  return puVar2;
}

