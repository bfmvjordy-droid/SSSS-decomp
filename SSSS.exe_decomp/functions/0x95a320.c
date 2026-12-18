// rea decompile_all
// name: FUN_0095a320
// address: 0x95a320
// body: available
// range: 0x95a320-0x95a3ac inclusive
// range: 0x95a3b0-0x95a3f7 inclusive
// range: 0x95a400-0x95a552 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0095a320(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  _DAT_02299eb0 = 0x7f007f;
  _DAT_02299eb4 = 0x7f007f;
  _DAT_02299eb8 = 0x7f007f;
  _DAT_02299ebc = 0x7f007f;
  _DAT_02299ec0 = 0x7f007f;
  _DAT_02299ec4 = 0x7f007f;
  _DAT_02299ec8 = 0x7f007f;
  _DAT_02299ecc = 0x7f007f;
  _DAT_02299ed0 = 0x7f007f;
  _DAT_02299ed4 = 0x7f007f;
  _DAT_02299ed8 = 0x7f007f;
  _DAT_02299edc = 0x7f007f;
  puVar1 = (uint *)&DAT_02299ee0;
  iVar4 = 0x10;
  do {
    *(ushort *)puVar1 = (ushort)iVar4 & 0xff | 0xb00;
    *(ushort *)((int)puVar1 + 2) = -(ushort)iVar4 & 0xff | 0xb00;
    iVar4 = iVar4 + -1;
    puVar1 = puVar1 + 1;
  } while (10 < iVar4);
  uVar5 = 10;
  do {
    uVar6 = uVar5 & 0xff | 0xa00;
    uVar3 = -(uVar5 & 0xffff) & 0xff | 0xa00;
    *puVar1 = uVar6 | uVar6 << 0x10;
    puVar1[1] = uVar3 | uVar3 << 0x10;
    uVar5 = uVar5 - 1;
    puVar1 = puVar1 + 2;
  } while (7 < (int)uVar5);
  uVar5 = 7;
  do {
    puVar2 = puVar1;
    uVar3 = uVar5 & 0xff | 0x800;
    uVar3 = uVar3 | uVar3 << 0x10;
    *puVar2 = uVar3;
    puVar2[1] = uVar3;
    puVar2[2] = uVar3;
    puVar2[3] = uVar3;
    uVar3 = -(uVar5 & 0xffff) & 0xff | 0x800;
    uVar3 = uVar3 | uVar3 << 0x10;
    puVar2[4] = uVar3;
    puVar2[5] = uVar3;
    puVar2[6] = uVar3;
    puVar2[7] = uVar3;
    uVar5 = uVar5 - 1;
    puVar1 = puVar2 + 8;
  } while (4 < (int)uVar5);
  puVar2[8] = 0x7040704;
  puVar2[9] = 0x7040704;
  puVar2[10] = 0x7040704;
  puVar2[0xb] = 0x7040704;
  puVar2[0xc] = 0x7040704;
  puVar2[0xd] = 0x7040704;
  puVar2[0xe] = 0x7040704;
  puVar2[0xf] = 0x7040704;
  puVar2[0x10] = 0x7fc07fc;
  puVar2[0x11] = 0x7fc07fc;
  puVar2[0x12] = 0x7fc07fc;
  puVar2[0x13] = 0x7fc07fc;
  puVar2[0x14] = 0x7fc07fc;
  puVar2[0x15] = 0x7fc07fc;
  puVar2[0x16] = 0x7fc07fc;
  puVar2[0x17] = 0x7fc07fc;
  _DAT_0229a070 = 0x7f007f;
  _DAT_0229a078 = 0x4020402;
  _DAT_0229a07c = 0x4fe04fe;
  _DAT_0229a080 = 0x3010301;
  _DAT_0229a084 = 0x3010301;
  _DAT_0229a088 = 0x3ff03ff;
  _DAT_0229a08c = 0x3ff03ff;
  _DAT_0229a074 = 0x5fd0503;
  _DAT_0229a090 = &DAT_01000100;
  _DAT_0229a094 = &DAT_01000100;
  _DAT_0229a098 = &DAT_01000100;
  _DAT_0229a09c = &DAT_01000100;
  _DAT_0229a0a0 = &DAT_01000100;
  _DAT_0229a0a4 = &DAT_01000100;
  _DAT_0229a0a8 = &DAT_01000100;
  _DAT_0229a0ac = &DAT_01000100;
  return;
}

