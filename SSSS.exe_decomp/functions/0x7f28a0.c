// rea decompile_all
// name: FUN_007f28a0
// address: 0x7f28a0
// body: available
// range: 0x7f28a0-0x7f2977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_007f28a0(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_EDI;
  bool bVar6;
  bool bVar7;
  uint local_c;
  uint local_8;
  
  uVar1 = 0xffffffff;
  iVar5 = 0;
  local_8 = 0xffffffff;
  if (0 < unaff_EDI) {
    do {
      uVar4 = *(uint *)(param_1 + iVar5 * 4);
      if (uVar4 != 0) {
        uVar3 = uVar4;
        if ((uVar4 & 0x80000000) != 0) {
          uVar3 = uVar4 & 0x7fffffff;
        }
        bVar6 = false;
        if (((((uVar3 == 0x14) || (uVar3 == 0x15)) || (uVar3 == 0x16)) ||
            ((((uVar3 == 0x1c || (uVar3 == 0x20)) ||
              ((uVar3 == 0x21 || ((uVar3 == 0x33 || (uVar3 == 0x3c)))))) || (uVar3 == 0x3e)))) ||
           (uVar3 == 0x3f)) {
          bVar6 = true;
        }
        if (bVar6) {
          local_c = 8;
          bVar6 = uVar1 < 8;
          bVar7 = uVar1 == 8;
        }
        else {
          if ((uVar4 & 0x80000000) != 0) {
            uVar4 = uVar4 & 0x7fffffff;
          }
          bVar6 = false;
          if (((uVar4 == 0x22) || (uVar4 == 0x24)) || (uVar4 == 0x6e)) {
            bVar6 = true;
          }
          if (!bVar6) goto LAB_007f2962;
          local_c = 0x10;
          bVar6 = uVar1 < 0x10;
          bVar7 = uVar1 == 0x10;
        }
        puVar2 = &local_c;
        if (bVar6 || bVar7) {
          puVar2 = &local_8;
        }
        uVar1 = *puVar2;
        local_8 = uVar1;
      }
LAB_007f2962:
      iVar5 = iVar5 + 1;
    } while (iVar5 < unaff_EDI);
    if (uVar1 != 0xffffffff) {
      return uVar1;
    }
  }
  return 0;
}

