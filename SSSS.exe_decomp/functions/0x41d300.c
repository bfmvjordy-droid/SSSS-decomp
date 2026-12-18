// rea decompile_all
// name: FUN_0041d300
// address: 0x41d300
// body: available
// range: 0x41d300-0x41d517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0041d300(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  char *in_ECX;
  int local_5c;
  int local_58;
  uint local_54 [4];
  undefined4 local_44;
  uint local_40;
  undefined1 uStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00f270cb;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)&local_5c;
  ExceptionList = &local_14;
  if (in_ECX == (char *)0x0) {
    in_ECX = "";
  }
  local_40 = 0xf;
  local_44 = 0;
  local_54[0] = local_54[0] & 0xffffff00;
  pcVar2 = in_ECX;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040ee20(in_ECX,(int)pcVar2 - (int)(in_ECX + 1));
  local_c = 0;
  local_58 = FUN_0041ef80(local_54);
  if (local_58 != DAT_026b630c) {
    puVar3 = (undefined4 *)(local_58 + 0xc);
    if (0xf < *(uint *)(local_58 + 0x20)) {
      puVar3 = (undefined4 *)*puVar3;
    }
    iVar4 = FUN_0040e240(0,local_44,puVar3,*(undefined4 *)(local_58 + 0x1c));
    if (-1 < iVar4) {
      piVar5 = &local_58;
      goto LAB_0041d3ca;
    }
  }
  local_5c = DAT_026b630c;
  piVar5 = &local_5c;
LAB_0041d3ca:
  iVar4 = *piVar5;
  local_c = 0xffffffff;
  if (0xf < local_40) {
    if ((&DAT_02480db0)[local_54[0] >> 0x10] == '\0') {
      FUN_00402b90(local_54[0]);
    }
    else {
      FUN_00402af0(local_54[0]);
    }
  }
  local_40 = 0xf;
  local_44 = 0;
  local_54[0] = local_54[0] & 0xffffff00;
  if (iVar4 == DAT_026b630c) {
    if (DAT_026b5e20 == 0) {
      local_5c = FUN_00401290();
    }
    else {
      local_5c = (*DAT_026b62ec)(0x40,0x10,0,0xffffffff,0);
    }
    local_c = 1;
    if (local_5c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0041c850(local_5c,in_ECX);
    }
    local_c = 0xffffffff;
    if (iVar4 == 0) {
      local_40 = 0xf;
      local_44 = 0;
      local_54[0] = local_54[0] & 0xffffff00;
      FUN_0040ee20(&DAT_019f0ff4,0);
      local_c = 2;
      FUN_0041dd30();
    }
    else {
      uStack_24 = 0xf;
      uStack_28 = 0;
      uStack_38 = 0;
      pcVar2 = in_ECX;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      FUN_0040ee20(in_ECX,(int)pcVar2 - (int)(in_ECX + 1));
      local_c = 3;
      piVar5 = (int *)FUN_0041dd30();
      *piVar5 = iVar4;
    }
    FUN_0040e6c0();
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&local_5c);
  return;
}

