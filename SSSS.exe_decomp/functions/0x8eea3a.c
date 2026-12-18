// rea decompile_all
// name: FUN_008eea3a
// address: 0x8eea3a
// body: available
// range: 0x8eea3a-0x8eeb02 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008eea3a(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = 0;
  local_10 = 0;
  if (0 < DAT_01ff4540) {
    local_c = 0x35;
    do {
      if (((*(char *)(DAT_01ff4534 + 0xb7 + iVar2) != '\0') &&
          (iVar3 = *(int *)(DAT_01ff4534 + 4 + iVar2), iVar3 != 0)) &&
         (iVar3 = *(int *)(iVar3 + 4), iVar3 != 0)) {
        FUN_008fefee(iVar3);
        local_8 = iVar2 + 0xc4;
        iVar3 = 0;
        do {
          sVar1 = FUN_008da177((int)*(char *)(iVar2 + 0xb5 + DAT_01ff4534),
                               *(undefined2 *)(local_8 + DAT_01ff4534));
          if (sVar1 != -1) {
            FUN_008fefcb(*(undefined4 *)(*(int *)(iVar2 + 4 + DAT_01ff4534) + 4),sVar1,0,
                         *(undefined4 *)(DAT_01ff4534 + (local_c + iVar3) * 4));
          }
          local_8 = local_8 + 2;
          iVar3 = iVar3 + 1;
        } while (iVar3 < 8);
      }
      local_10 = local_10 + 1;
      local_c = local_c + 0x3d;
      iVar2 = iVar2 + 0xf4;
    } while (local_10 < DAT_01ff4540);
  }
  return;
}

