// rea decompile_all
// name: FUN_0066bb00
// address: 0x66bb00
// body: available
// range: 0x66bb00-0x66bb96 inclusive
// range: 0x66bba0-0x66bc53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0066bb00(void)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  undefined2 *puVar7;
  
  *(undefined4 *)(in_ECX + 8) = 1;
  *(undefined4 *)(in_ECX + 0x230) = 1;
  FUN_00677f30();
  iVar5 = FUN_00677230();
  if (iVar5 == 0) {
    return 1;
  }
  iVar5 = FUN_00667e60();
  if (iVar5 != 0) {
    bVar3 = false;
    iVar6 = FUN_00667a10();
    if (iVar6 == 1) {
      iVar6 = 0;
      bVar2 = true;
      do {
        iVar1 = *(int *)(iVar5 + iVar6 * 4);
        if (((iVar1 != 0) && (sVar4 = FUN_00668530(iVar1), sVar4 != -1)) && (sVar4 != 0)) {
          bVar2 = false;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 4);
      if (bVar2) {
        iVar6 = 0;
        puVar7 = (undefined2 *)(iVar5 + 0x18);
        do {
          *(undefined4 *)(iVar5 + iVar6 * 4) = 0;
          puVar7[-4] = 0;
          *puVar7 = 0;
          iVar6 = iVar6 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar6 < 4);
      }
    }
    iVar6 = 0;
    do {
      if (*(int *)(iVar5 + iVar6 * 4) != 0) {
        bVar3 = true;
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 4);
    if (*(int *)(in_ECX + 0x18) == 1) {
      return 1;
    }
    if (!bVar3) {
      FUN_0066acc0(2);
      *(undefined4 *)(in_ECX + 0x230) = 0;
      return 0;
    }
    iVar5 = FUN_0066b570();
    if ((iVar5 == 1) && (iVar5 = FUN_0066b510(), iVar5 == 1)) {
      FUN_0066acc0(5);
      *(undefined4 *)(in_ECX + 0x230) = 0;
      return 0;
    }
    if ((*(byte *)(in_ECX + 0x1dc) & 2) != 0) {
      FUN_0066acc0(7);
      return 0;
    }
  }
  return 1;
}

