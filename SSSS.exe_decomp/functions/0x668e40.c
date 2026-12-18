// rea decompile_all
// name: FUN_00668e40
// address: 0x668e40
// body: available
// range: 0x668e40-0x668e8c inclusive
// range: 0x668e90-0x668faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00668e40(void)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  if (*(int *)(in_ECX + 0x964) == 0) {
    return 0;
  }
  iVar1 = FUN_00667a50(*(undefined4 *)(in_ECX + 0x968));
  if (((iVar1 == 0) || (psVar2 = (short *)FUN_00663f40(), psVar2 == (short *)0x0)) || (*psVar2 != 7)
     ) {
    *(undefined4 *)(in_ECX + 0x964) = 0;
    return 0;
  }
  piVar4 = (int *)(in_ECX + 0x970);
  while ((*piVar4 < 0 || (iVar1 = FUN_00665690(*piVar4), iVar1 == 0))) {
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
    if (3 < iVar5) {
LAB_00668eb9:
      if ('\0' < *(char *)(in_ECX + 0x980)) {
        *(char *)(in_ECX + 0x980) = *(char *)(in_ECX + 0x980) + -1;
        return 1;
      }
      FUN_0051e850();
      iVar5 = FUN_00664ea0(0);
      if (iVar5 < *(int *)(in_ECX + 0x96c)) {
        uVar3 = FUN_00664ea0(0);
        *(undefined4 *)(in_ECX + 0x96c) = uVar3;
      }
      iVar5 = FUN_00664ea0(1);
      if (iVar5 < *(int *)(in_ECX + 0x96c)) {
        uVar3 = FUN_00664ea0(1);
        *(undefined4 *)(in_ECX + 0x96c) = uVar3;
      }
      iVar5 = FUN_0051d610();
      if (iVar5 <= *(int *)(in_ECX + 0x96c)) {
        iVar5 = FUN_0051d610();
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = FUN_0051d610();
        *(int *)(in_ECX + 0x96c) = iVar5 + -1;
      }
      iVar5 = FUN_006654d0(*(undefined4 *)(in_ECX + 0x96c));
      if (iVar5 == 0) {
        return 0;
      }
      *(undefined1 *)(in_ECX + 0x980) = 2;
      iVar5 = FUN_00664ea0(0);
      if (iVar5 <= *(int *)(in_ECX + 0x96c)) {
        *(undefined1 *)(in_ECX + 0x980) = 5;
      }
      iVar5 = *(int *)(in_ECX + 0x96c);
      iVar1 = FUN_00664ea0(1);
      if (iVar1 <= iVar5) {
        *(undefined1 *)(in_ECX + 0x980) = 5;
      }
      *(int *)(in_ECX + 0x96c) = iVar5 + 3;
      return 1;
    }
  }
  *(undefined4 *)(in_ECX + 0x970 + iVar5 * 4) = 0xffffffff;
  goto LAB_00668eb9;
}

