// rea decompile_all
// name: FUN_008f5ff7
// address: 0x8f5ff7
// body: available
// range: 0x8f5ff7-0x8f6082 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008f5ff7(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar3 = DAT_01ff47cc;
  piVar2 = *(int **)(DAT_01ff47cc + 0x34);
  if (piVar2 != (int *)0x0) {
    iVar6 = piVar2[1];
    *(int *)(DAT_01ff47cc + 0x34) = iVar6;
    if (iVar6 == 0) {
      *(undefined4 *)(iVar3 + 0x38) = 0;
    }
    piVar2[1] = 0;
    piVar1 = (int *)(iVar3 + 0x3c);
    *piVar1 = *piVar1 + -1;
    if (piVar2 != (int *)0x0) {
      iVar3 = *piVar2;
      *(undefined4 *)(iVar3 + 0x38) = 2;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(undefined4 *)(iVar3 + 0x44) = 0;
      *(undefined4 *)(iVar3 + 0x50) = 0;
      *(undefined1 *)(iVar3 + 0xc) = 0;
      *(undefined2 *)(iVar3 + 0xe) = 0;
      *(undefined2 *)(iVar3 + 0x10) = 0xffff;
      *(undefined2 *)(iVar3 + 0xe4) = 0xffff;
      *(undefined1 *)(iVar3 + 0xe6) = 0;
      uVar4 = FUN_008f5df8(*(undefined4 *)(iVar3 + 0x48),9);
      *(undefined4 *)(iVar3 + 0x4c) = uVar4;
      puVar5 = (undefined1 *)(iVar3 + 0x57);
      iVar6 = 8;
      do {
        *puVar5 = 0;
        puVar5 = puVar5 + 0x10;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      return iVar3;
    }
  }
  FUN_0091ebbb(1,
               "W2012092600:Can not allocate work of sequence track item. (Increase max_tracks of CriAtomExConfig.)"
              );
  return 0;
}

