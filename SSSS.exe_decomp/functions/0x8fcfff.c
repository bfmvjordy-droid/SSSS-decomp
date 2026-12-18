// rea decompile_all
// name: FUN_008fcfff
// address: 0x8fcfff
// body: available
// range: 0x8fcfff-0x8fd1e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fcfff(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  FUN_0091f259(param_2,param_1 * 0x94 + 0x18);
  uVar3 = param_2 + 7U & 0xfffffff8;
  iVar1 = 0;
  DAT_01ff4a04 = 0;
  DAT_01ff4a08 = 0;
  DAT_01ff4a0c = 0;
  DAT_01ff49f4 = param_1;
  param_2 = 0;
  DAT_01ff49fc = uVar3;
  if (0 < param_1) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iVar4 + DAT_01ff49fc) = 0;
      *(undefined4 *)(iVar4 + 4 + DAT_01ff49fc) = 0;
      *(uint *)(DAT_01ff49fc + iVar4) = DAT_01ff49fc + iVar4;
      if (iVar1 == 0) {
        iVar1 = iVar4 + DAT_01ff49fc;
        DAT_01ff4a04 = iVar1;
      }
      else {
        *(undefined4 *)(iVar4 + 4 + DAT_01ff49fc) = 0;
        *(uint *)(iVar1 + 4) = DAT_01ff49fc + iVar4;
        iVar1 = iVar4 + DAT_01ff49fc;
      }
      DAT_01ff4a0c = DAT_01ff4a0c + 1;
      param_2 = param_2 + 1;
      iVar4 = iVar4 + 0x40;
    } while (param_2 < DAT_01ff49f4);
    DAT_01ff4a08 = iVar1;
  }
  iVar4 = DAT_01ff49f4 * 0x40 + uVar3;
  iVar1 = 0;
  iVar5 = 0;
  DAT_01ff4a10 = 0;
  DAT_01ff4a14 = 0;
  _DAT_01ff4a18 = 0;
  DAT_01ff49f8 = param_1;
  DAT_01ff4a00 = iVar4;
  if (0 < param_1) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar2 + DAT_01ff4a00) = 0;
      *(undefined4 *)(iVar2 + 4 + DAT_01ff4a00) = 0;
      *(int *)(DAT_01ff4a00 + iVar2) = DAT_01ff4a00 + iVar2;
      if (iVar1 == 0) {
        iVar1 = iVar2 + DAT_01ff4a00;
        DAT_01ff4a10 = iVar1;
      }
      else {
        *(undefined4 *)(iVar2 + 4 + DAT_01ff4a00) = 0;
        *(int *)(iVar1 + 4) = DAT_01ff4a00 + iVar2;
        iVar1 = iVar2 + DAT_01ff4a00;
      }
      _DAT_01ff4a18 = _DAT_01ff4a18 + 1;
      *(short *)(iVar1 + 0x12) = (short)iVar5;
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0x24;
    } while (iVar5 < DAT_01ff49f8);
    DAT_01ff4a14 = iVar1;
  }
  DAT_01ff4a1c = param_1 * 2;
  iVar1 = 0;
  DAT_01ff4a20 = DAT_01ff49f8 * 0x24 + 7 + iVar4 & 0xfffffff8;
  iVar4 = 0;
  DAT_01ff4a24 = 0;
  DAT_01ff4a28 = 0;
  _DAT_01ff4a2c = 0;
  if (0 < DAT_01ff4a1c) {
    iVar5 = 0;
    do {
      *(undefined4 *)(iVar5 + 4 + DAT_01ff4a20) = 0;
      *(undefined4 *)(iVar5 + 8 + DAT_01ff4a20) = 0;
      *(uint *)(DAT_01ff4a20 + iVar5 + 4) = DAT_01ff4a20 + iVar5;
      if (iVar1 == 0) {
        iVar1 = iVar5 + 4 + DAT_01ff4a20;
        DAT_01ff4a24 = iVar1;
      }
      else {
        *(undefined4 *)(iVar5 + 8 + DAT_01ff4a20) = 0;
        *(uint *)(iVar1 + 4) = iVar5 + 4 + DAT_01ff4a20;
        iVar1 = iVar5 + 4 + DAT_01ff4a20;
      }
      _DAT_01ff4a2c = _DAT_01ff4a2c + 1;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x18;
    } while (iVar4 < DAT_01ff4a1c);
    DAT_01ff4a28 = iVar1;
  }
  return;
}

