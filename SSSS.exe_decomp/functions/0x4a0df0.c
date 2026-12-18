// rea decompile_all
// name: FUN_004a0df0
// address: 0x4a0df0
// body: available
// range: 0x4a0df0-0x4a0ea1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_004a0df0(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int unaff_ESI;
  uint uVar8;
  
  pcVar7 = (char *)0x10;
  if ((unaff_ESI == 0) || (param_1 == 0)) {
    return 0x10;
  }
  if ((*(short *)(param_1 + 8) == 1) && (*(short *)(param_1 + 10) == 1)) {
    uVar5 = *(uint *)(unaff_ESI + 4);
  }
  else {
    uVar5 = (uint)*(ushort *)(unaff_ESI + 2);
  }
  if (uVar5 != 0) {
    uVar8 = 0;
    pcVar7 = (char *)(uVar5 * 4 + 0x10);
    if (uVar5 != 0) {
      do {
        if ((*(short *)(param_1 + 8) == 1) && (*(short *)(param_1 + 10) == 1)) {
          iVar3 = *(int *)(unaff_ESI + 0xc);
          uVar6 = *(uint *)(unaff_ESI + 4);
        }
        else {
          uVar6 = (uint)*(ushort *)(unaff_ESI + 2);
          iVar3 = *(int *)(unaff_ESI + 8);
        }
        if ((((uVar8 < uVar6) && (iVar3 != 0)) && (iVar3 + unaff_ESI != 0)) &&
           (iVar3 = *(int *)(iVar3 + unaff_ESI + uVar8 * 4), iVar3 != 0)) {
          pcVar4 = (char *)(iVar3 + unaff_ESI);
        }
        else {
          pcVar4 = (char *)0x0;
        }
        if (pcVar4 != (char *)0x0) {
          pcVar1 = pcVar4 + 1;
          do {
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
          pcVar7 = pcVar4 + (int)(pcVar7 + (1 - (int)pcVar1));
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar5);
    }
  }
  return (uint)(pcVar7 + 0xf) & 0xfffffff0;
}

