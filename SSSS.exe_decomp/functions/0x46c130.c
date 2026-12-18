// rea decompile_all
// name: FUN_0046c130
// address: 0x46c130
// body: available
// range: 0x46c130-0x46c232 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046c130(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_c0 [33];
  int local_3c;
  int local_38;
  uint local_34;
  undefined4 local_24;
  uint local_20;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f26048;
  local_10 = ExceptionList;
  local_18 = DAT_01ed6da0 ^ (uint)(local_c0 + 0x2f);
  ExceptionList = &local_10;
  local_3c = param_1 + 4;
  puVar7 = &DAT_019f75b4;
  local_38 = 0x10;
  do {
    pcVar2 = (char *)puVar7[-1];
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_0040ee20(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
    iVar6 = local_3c;
    local_8 = 0;
    puVar8 = puVar7;
    puVar4 = local_c0;
    for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar4 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined4 *)FUN_0046e070(iVar6);
    puVar8 = local_c0;
    for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar4 = puVar4 + 1;
    }
    local_8 = 0xffffffff;
    if (0xf < local_20) {
      if ((&DAT_02480db0)[local_34 >> 0x10] == '\0') {
        FUN_00402b90(local_34);
      }
      else {
        FUN_00402af0(local_34);
      }
    }
    puVar7 = puVar7 + 0x21;
    local_38 = local_38 + -1;
  } while (local_38 != 0);
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)(local_c0 + 0x2f));
  return;
}

