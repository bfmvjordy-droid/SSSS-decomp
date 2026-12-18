// rea decompile_all
// name: FUN_008229c0
// address: 0x8229c0
// body: available
// range: 0x8229c0-0x822b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008229c0(undefined4 param_1,size_t param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 in_ECX;
  byte *pbVar4;
  int iVar5;
  bool bVar6;
  byte *local_20;
  byte *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1b3f5;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  FUN_00820420(in_ECX);
  iVar5 = 0;
  local_8 = 0;
  FUN_00820250(param_1);
  FUN_008208c0(uVar2);
  FUN_008208c0();
  if (-1 < (int)param_2) {
    iVar5 = strncmp((char *)local_20,(char *)local_14,param_2);
    local_8 = local_8 & 0xffffff00;
    if ((local_14 != &DAT_01ff1672) && (local_14 != (byte *)0x0)) {
      FUN_007e9450(local_14 + -4);
    }
    local_8 = 0xffffffff;
    if ((local_20 != &DAT_01ff1672) && (local_20 != (byte *)0x0)) {
      FUN_007e9450(local_20 + -4);
    }
    ExceptionList = local_10;
    return iVar5;
  }
  pbVar3 = local_20;
  pbVar4 = local_14;
  do {
    bVar1 = *pbVar3;
    bVar6 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_00822a45:
      iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      break;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar6 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_00822a45;
    pbVar3 = pbVar3 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  local_8 = local_8 & 0xffffff00;
  if ((local_14 != &DAT_01ff1672) && (local_14 != (byte *)0x0)) {
    FUN_007e9450(local_14 + -4);
  }
  local_8 = 0xffffffff;
  if ((local_20 != &DAT_01ff1672) && (local_20 != (byte *)0x0)) {
    FUN_007e9450(local_20 + -4);
  }
  ExceptionList = local_10;
  return iVar5;
}

