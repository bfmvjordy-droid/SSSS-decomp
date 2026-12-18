// rea decompile_all
// name: FUN_008aba30
// address: 0x8aba30
// body: available
// range: 0x8aba30-0x8abc8c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008aba30(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  char *_Str1;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  uVar1 = *param_1;
  puVar2 = (undefined1 *)param_1[2];
  local_2c = 0xa0;
  local_34 = 0;
  if (puVar2 == (undefined1 *)0x0) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  _Str1 = (char *)FUN_008a95f0(1,&local_30);
  if (((_Str1 == (char *)0x0) || (local_30 != 0x10)) ||
     (iVar3 = strncmp(_Str1,"StartFontMetrics",0x10), iVar3 != 0)) {
LAB_008abc7c:
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  iVar3 = FUN_008a95f0(1,&local_30);
  do {
    if (iVar3 == 0) {
LAB_008abb15:
      FUN_00891fe0(uVar1,*(undefined4 *)(puVar2 + 0x1c));
      *(undefined4 *)(puVar2 + 0x1c) = 0;
      *(undefined4 *)(puVar2 + 0x20) = 0;
      FUN_00891fe0(uVar1,*(undefined4 *)(puVar2 + 0x24));
      *(undefined4 *)(puVar2 + 0x24) = 0;
      *(undefined4 *)(puVar2 + 0x28) = 0;
      *puVar2 = 0;
      __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
      return;
    }
    uVar4 = FUN_008a9680(local_30);
    switch(uVar4) {
    case 0:
      local_28 = 2;
      iVar3 = FUN_008ab460(param_1,1);
      if (iVar3 != 1) goto LAB_008abb15;
      *(undefined4 *)(puVar2 + 0x14) = local_24;
      break;
    case 0xe:
      local_28 = 2;
      iVar3 = FUN_008ab460(param_1,1);
      if (iVar3 != 1) goto LAB_008abb15;
      *(undefined4 *)(puVar2 + 0x18) = local_24;
      break;
    case 0x14:
      goto switchD_008abadf_caseD_14;
    case 0x1a:
      local_28 = 2;
      local_20 = 2;
      local_18 = 2;
      local_10 = 2;
      iVar3 = FUN_008ab460(param_1,4);
      if (iVar3 != 4) goto LAB_008abb15;
      *(undefined4 *)(puVar2 + 4) = local_24;
      *(undefined4 *)(puVar2 + 8) = local_1c;
      *(undefined4 *)(puVar2 + 0xc) = local_14;
      *(undefined4 *)(puVar2 + 0x10) = local_c;
      break;
    case 0x1e:
      local_28 = 4;
      iVar3 = FUN_008ab460(param_1,1);
      if (iVar3 != 1) goto LAB_008abb15;
      *puVar2 = (undefined1)local_24;
      break;
    case 0x28:
      iVar3 = FUN_008ab5a0(&local_34);
      if (iVar3 != 0) goto LAB_008abb15;
      if ((local_34 != 0) && (local_34 != 2)) {
        local_2c = 7;
        goto LAB_008abb15;
      }
      break;
    case 0x2d:
      local_38 = 0;
      iVar3 = FUN_008ab5a0(&local_38);
      if (iVar3 != 0) goto LAB_008abb15;
      local_2c = FUN_008a9790(0x11);
      if (local_2c != 0) goto LAB_008abc7c;
      break;
    case 0x31:
      local_2c = FUN_008ab960();
      if (local_2c == 0) {
switchD_008abadf_caseD_14:
        __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
        return;
      }
      goto LAB_008abb15;
    }
    iVar3 = FUN_008a95f0(1,&local_30);
  } while( true );
}

