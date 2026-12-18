// rea decompile_all
// name: FUN_0048f140
// address: 0x48f140
// body: available
// range: 0x48f140-0x48f2ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0048f140(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  int local_58;
  int local_54;
  int local_50;
  undefined1 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f26b13;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_30 + 0xb);
  ExceptionList = &local_10;
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = local_30[0] & 0xffffff00;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  local_50 = in_ECX;
  FUN_0040ee20(param_1,(int)pcVar2 - (int)(param_1 + 1));
  local_8 = 0;
  local_58 = FUN_004903e0(local_30);
  if (local_58 != *(int *)(in_ECX + 8)) {
    puVar3 = (undefined4 *)(local_58 + 0xc);
    if (0xf < *(uint *)(local_58 + 0x20)) {
      puVar3 = (undefined4 *)*puVar3;
    }
    iVar4 = FUN_0040e240(0,local_20,puVar3,*(undefined4 *)(local_58 + 0x1c));
    if (-1 < iVar4) {
      piVar5 = &local_58;
      goto LAB_0048f1e1;
    }
  }
  local_54 = *(int *)(in_ECX + 8);
  piVar5 = &local_54;
LAB_0048f1e1:
  iVar4 = *piVar5;
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
    if ((&DAT_02480db0)[local_30[0] >> 0x10] == '\0') {
      FUN_00402b90(local_30[0]);
    }
    else {
      FUN_00402af0(local_30[0]);
    }
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = local_30[0] & 0xffffff00;
  if (iVar4 == *(int *)(local_50 + 8)) {
    if (DAT_026b5e20 == 0) {
      local_50 = FUN_00401290();
    }
    else {
      local_50 = (*DAT_026b62ec)(0x50,0x10,0,0xffffffff,0);
    }
    local_8 = 1;
    if (local_50 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_0048e920(local_50);
    }
    local_8 = 0xffffffff;
    local_38 = 0xf;
    local_3c = 0;
    local_4c = 0;
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_0040ee20(param_1,(int)pcVar2 - (int)(param_1 + 1));
    local_8 = 2;
    puVar3 = (undefined4 *)FUN_0048f8f0();
    *puVar3 = uVar6;
    FUN_0040e6c0();
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0xb));
  return;
}

