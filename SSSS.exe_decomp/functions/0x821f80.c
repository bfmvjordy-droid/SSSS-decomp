// rea decompile_all
// name: FUN_00821f80
// address: 0x821f80
// body: available
// range: 0x821f80-0x8220c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00821f80(undefined4 param_1,char param_2)

{
  size_t _Size;
  uint uVar1;
  int iVar2;
  size_t *psVar3;
  int *in_ECX;
  undefined *puVar4;
  char *pcVar5;
  undefined1 local_2c [8];
  undefined *local_24;
  size_t local_20;
  int local_1c;
  undefined *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f1b229;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  local_14 = 0;
  if (param_2 == '\0') {
    param_2 = '\\';
  }
  puVar4 = &DAT_01ff1672;
  local_20 = 0;
  local_1c = 0;
  local_18 = &DAT_01ff1672;
  iVar2 = *in_ECX + -1;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  if (iVar2 < 1) {
LAB_00822002:
    FUN_00820d20(in_ECX[2]);
    puVar4 = local_18;
  }
  else {
    pcVar5 = (char *)(in_ECX[2] + -1 + iVar2);
    do {
      if (*pcVar5 == param_2) {
        if (iVar2 < 1) goto LAB_00822002;
        psVar3 = (size_t *)FUN_00821d90(local_2c);
        local_8._0_1_ = 2;
        if (&local_20 != psVar3) {
          FUN_00820610(*psVar3,0);
          puVar4 = local_18;
          _Size = *psVar3;
          local_20 = _Size;
          memcpy(local_18,(void *)psVar3[2],_Size);
          if (local_1c != 0) {
            puVar4[_Size] = 0;
          }
        }
        local_8._0_1_ = 1;
        if ((local_24 != &DAT_01ff1672) && (local_24 != (undefined *)0x0)) {
          FUN_007e9450(local_24 + -4);
        }
        goto LAB_0082207f;
      }
      iVar2 = iVar2 + -1;
      pcVar5 = pcVar5 + -1;
    } while (0 < iVar2);
    FUN_00820d20(in_ECX[2]);
    puVar4 = local_18;
  }
LAB_0082207f:
  FUN_00820420(&local_20);
  local_14 = 1;
  local_8 = (uint)local_8._1_3_ << 8;
  if ((puVar4 != &DAT_01ff1672) && (puVar4 != (undefined *)0x0)) {
    FUN_007e9450(puVar4 + -4,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}

