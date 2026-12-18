// rea decompile_all
// name: FUN_00dc1030
// address: 0xdc1030
// body: available
// range: 0xdc1030-0xdc1098 inclusive
// range: 0xdc10a0-0xdc112d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00dc1030(uint param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (*(char *)(in_ECX + 9) == '\0') {
    return 0;
  }
  uVar2 = param_1 >> 1 & 0x7f;
  iVar3 = 0;
  iVar8 = 0;
  if (param_1 >> 8 != 0xffffffff) {
    iVar3 = (param_1 >> 8) * 0x60 + *(int *)(in_ECX + 0x78);
    iVar8 = *(int *)(in_ECX + 0xb4) + (*(uint *)(iVar3 + 0x54) >> 8) * 8;
  }
  uVar6 = *(uint *)(iVar3 + 0x54) & 0xff;
  iVar7 = uVar6 - 1;
  iVar3 = 0;
  if (4 < uVar6) {
    do {
      iVar4 = iVar7 + iVar3 >> 1;
      iVar9 = uVar2 - *(byte *)(iVar8 + 4 + iVar4 * 8);
      if (-1 < iVar9) {
        if (iVar9 < (int)(uint)*(byte *)(iVar8 + 5 + iVar4 * 8)) {
          pbVar5 = (byte *)(iVar8 + iVar4 * 8);
          goto LAB_00dc1107;
        }
        iVar3 = iVar4 + 1;
        iVar4 = iVar7;
      }
      uVar6 = (iVar4 - iVar3) + 1;
      iVar7 = iVar4;
    } while (4 < (int)uVar6);
  }
  pbVar5 = (byte *)0x0;
  iVar7 = 0;
  pbVar1 = (byte *)(iVar8 + iVar3 * 8);
  if (0 < (int)uVar6) {
    do {
      pbVar5 = pbVar1;
      iVar8 = uVar2 - pbVar5[4];
      if ((-1 < iVar8) && (iVar8 < (int)(uint)pbVar5[5])) goto LAB_00dc1107;
      iVar7 = iVar7 + 1;
      pbVar1 = pbVar5 + 8;
    } while (iVar7 < (int)uVar6);
    pbVar5 = (byte *)0x0;
  }
LAB_00dc1107:
  if (*(int *)(in_ECX + 0x10) == 0) {
    return (uint)*pbVar5;
  }
  return *(uint *)(*(int *)(in_ECX + 0xc) + (uint)*pbVar5 * 4);
}

