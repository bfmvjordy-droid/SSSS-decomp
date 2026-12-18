// rea decompile_all
// name: FUN_009a3386
// address: 0x9a3386
// body: available
// range: 0x9a3386-0x9a343a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a3386(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  pbVar3 = (byte *)(param_3 + 0x10);
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x20);
    iVar6 = *(int *)(param_1 + 0x58);
    uVar5 = 0xdeadbeef;
  }
  else if (param_2 == 1) {
    iVar1 = *(int *)(param_1 + 0x40);
    iVar6 = *(int *)(param_1 + 0x5c);
    uVar5 = 0xbeefdead;
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x50);
    iVar6 = *(int *)(param_1 + 0x60);
    uVar5 = 0xbeef00;
  }
  if (iVar6 != 0) {
    iVar1 = iVar1 + -0x10;
    if ((*(char *)(param_3 + 4) == '\0') && (bVar2 = 0x5f, iVar1 != 0)) {
      pbVar4 = pbVar3;
      iVar7 = iVar1;
      do {
        *pbVar4 = *pbVar4 ^ bVar2;
        bVar2 = bVar2 * '\x15';
        pbVar4 = pbVar4 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (DAT_01b046cc == 0) {
      return 0;
    }
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      uVar5 = uVar5 * 0x301 + (uint)*pbVar3;
      pbVar3 = pbVar3 + 1;
    }
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    iVar1 = iVar6 - ~uVar5;
  }
  if (iVar1 == 0) {
    return 0;
  }
  return 0xffffffff;
}

