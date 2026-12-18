// rea decompile_all
// name: FUN_008a7e10
// address: 0x8a7e10
// body: available
// range: 0x8a7e10-0x8a7f19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008a7e10(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  if (*param_1 == 'u') {
    pbVar7 = (byte *)(param_1 + 1);
    if ((param_1[1] == 'n') && (param_1[2] == 'i')) {
      uVar6 = 0;
      pbVar8 = (byte *)(param_1 + 3);
      iVar5 = 4;
      do {
        uVar4 = (uint)*pbVar8;
        uVar2 = uVar4 - 0x30;
        if (9 < uVar2) {
          if (5 < uVar4 - 0x41) break;
          uVar2 = uVar4 - 0x37;
        }
        if (0xf < uVar2) break;
        iVar5 = iVar5 + -1;
        uVar6 = uVar6 * 0x10 + uVar2;
        pbVar8 = pbVar8 + 1;
      } while (0 < iVar5);
      if (iVar5 == 0) {
        if (*pbVar8 == 0) {
          return uVar6;
        }
        if (*pbVar8 == 0x2e) {
          return uVar6 | 0x80000000;
        }
      }
    }
    uVar6 = 0;
    iVar5 = 6;
    do {
      uVar4 = (uint)*pbVar7;
      uVar2 = uVar4 - 0x30;
      if (9 < uVar2) {
        if (5 < uVar4 - 0x41) break;
        uVar2 = uVar4 - 0x37;
      }
      if (0xf < uVar2) break;
      iVar5 = iVar5 + -1;
      uVar6 = uVar6 * 0x10 + uVar2;
      pbVar7 = pbVar7 + 1;
    } while (0 < iVar5);
    if (iVar5 < 3) {
      if (*pbVar7 == 0) {
        return uVar6;
      }
      if (*pbVar7 == 0x2e) {
        return uVar6 | 0x80000000;
      }
    }
  }
  cVar1 = *param_1;
  pcVar3 = param_1;
  while( true ) {
    if (cVar1 == '\0') {
      uVar6 = FUN_008a7d30(pcVar3);
      return uVar6;
    }
    if ((cVar1 == '.') && (param_1 < pcVar3)) break;
    cVar1 = pcVar3[1];
    pcVar3 = pcVar3 + 1;
  }
  uVar6 = FUN_008a7d30(pcVar3);
  return uVar6 | 0x80000000;
}

