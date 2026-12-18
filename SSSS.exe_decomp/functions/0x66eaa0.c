// rea decompile_all
// name: FUN_0066eaa0
// address: 0x66eaa0
// body: available
// range: 0x66eaa0-0x66eb3c inclusive
// range: 0x66eb40-0x66ebd5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0066eaa0(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined2 *puVar4;
  undefined1 local_34 [16];
  int aiStack_24 [6];
  int local_c;
  int local_8;
  
  *(undefined4 *)(in_ECX + 8) = 0x12;
  local_c = in_ECX;
  FUN_00677f30();
  iVar2 = FUN_00677230();
  if (iVar2 != 0) {
    if (*(char *)(in_ECX + 0x24) == '\0') {
      iVar2 = FUN_006676f0();
      if ((iVar2 != 1) && (iVar2 = FUN_006684a0(local_34), iVar2 != 0)) {
        iVar2 = FUN_00667a10();
        if (iVar2 == 1) {
          local_8 = FUN_00667e60();
          iVar2 = 0;
          puVar4 = (undefined2 *)(local_8 + 0x18);
          do {
            iVar3 = *(int *)(local_8 + iVar2 * 4);
            if ((iVar3 != 0) && ((sVar1 = FUN_00668530(iVar3), sVar1 == -1 || (sVar1 == 0)))) {
              *(undefined4 *)(local_8 + iVar2 * 4) = 0;
              puVar4[-4] = 0;
              *puVar4 = 0;
            }
            iVar2 = iVar2 + 1;
            puVar4 = puVar4 + 1;
          } while (iVar2 < 4);
          in_ECX = local_c;
        }
        iVar2 = 0;
        while (iVar3 = FUN_00667b90(), aiStack_24[iVar2] != iVar3) {
          iVar2 = iVar2 + 1;
          if (3 < iVar2) {
            *(char *)(in_ECX + 0x24) = *(char *)(in_ECX + 0x24) + '\x01';
            return 1;
          }
        }
        *(undefined1 *)(in_ECX + 500) = 0;
        *(undefined1 *)(in_ECX + 0x1f5) = 0;
        *(undefined4 *)(in_ECX + 0x1f8) = 0;
        FUN_00668420((undefined1 *)(in_ECX + 500));
        *(char *)(in_ECX + 0x24) = *(char *)(in_ECX + 0x24) + '\x01';
      }
    }
    else if ((*(char *)(in_ECX + 0x24) == '\x01') && (*(int *)(in_ECX + 0x1c) != 1)) {
      FUN_006685e0();
      FUN_0066e6e0(1);
      return 0;
    }
  }
  return 1;
}

