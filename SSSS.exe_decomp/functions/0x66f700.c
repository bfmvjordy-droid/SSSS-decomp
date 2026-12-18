// rea decompile_all
// name: FUN_0066f700
// address: 0x66f700
// body: available
// range: 0x66f700-0x66f78c inclusive
// range: 0x66f790-0x66f7c6 inclusive
// range: 0x66f7d0-0x66f89e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0066f700(void)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  undefined2 *puVar8;
  
  *(undefined4 *)(in_ECX + 8) = 1;
  *(undefined4 *)(in_ECX + 0x24c) = 1;
  FUN_00677f30();
  iVar6 = FUN_00677230();
  if (iVar6 == 0) {
    return 1;
  }
  iVar6 = FUN_00667e60();
  if (iVar6 != 0) {
    cVar4 = FUN_006685d0();
    if (cVar4 == '\0') {
      bVar3 = false;
      iVar7 = FUN_00667a10();
      if (iVar7 == 1) {
        iVar7 = 0;
        bVar2 = true;
        do {
          iVar1 = *(int *)(iVar6 + iVar7 * 4);
          if (((iVar1 != 0) && (sVar5 = FUN_00668530(iVar1), sVar5 != -1)) && (sVar5 != 0)) {
            bVar2 = false;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        if (bVar2) {
          iVar7 = 0;
          puVar8 = (undefined2 *)(iVar6 + 0x18);
          do {
            *(undefined4 *)(iVar6 + iVar7 * 4) = 0;
            puVar8[-4] = 0;
            *puVar8 = 0;
            iVar7 = iVar7 + 1;
            puVar8 = puVar8 + 1;
          } while (iVar7 < 4);
        }
      }
      iVar7 = 0;
      do {
        if (*(int *)(iVar6 + iVar7 * 4) != 0) {
          bVar3 = true;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 4);
      if (*(int *)(in_ECX + 0x1c) == 1) {
        return 1;
      }
      if (!bVar3) {
        *(undefined4 *)(in_ECX + 0x24c) = 0;
        FUN_0066e6e0(2);
        return 0;
      }
      iVar6 = FUN_0066f1d0();
      if ((iVar6 == 1) && (iVar6 = FUN_0066f170(), iVar6 == 1)) {
        FUN_0066e6e0(5);
        *(undefined4 *)(in_ECX + 0x24c) = 0;
        return 0;
      }
      if ((*(byte *)(in_ECX + 0x1f0) & 2) != 0) {
        FUN_0066e6e0(7);
        return 0;
      }
      iVar6 = FUN_0065c6a0();
      if (iVar6 != 0) {
        FUN_0066e6e0(0x13);
        return 0;
      }
    }
    else if (*(int *)(in_ECX + 0x1c) != 1) {
      FUN_0066e6e0(0xf);
      return 0;
    }
  }
  return 1;
}

