// rea decompile_all
// name: FUN_008a9d40
// address: 0x8a9d40
// body: available
// range: 0x8a9d40-0x8a9fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a9d40(int *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  size_t _Size;
  void *local_44;
  void *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  void *local_20;
  void *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_2c = param_2;
  local_28 = param_3;
  FUN_008a8ac0(param_1,&local_44);
  if (local_3c == 0) {
switchD_008a9e38_default:
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  local_30 = 1;
  local_24 = (int *)0x0;
  local_1c = local_44;
  local_20 = local_40;
  iVar1 = local_3c;
  if (*(int *)(local_2c + 8) == 7) {
    iVar1 = param_1[2];
    local_34 = *param_1;
    *param_1 = (int)local_44 + 1;
    param_1[2] = (int)local_40 - 1;
    FUN_008a8ac0(param_1,&local_14);
    *param_1 = local_34;
    param_1[2] = iVar1;
    iVar1 = local_c;
  }
  pvVar2 = local_40;
  if (iVar1 == 3) {
    if (param_4 == 0) goto switchD_008a9e38_default;
    local_1c = (void *)((int)local_44 + 1);
    pvVar2 = (void *)((int)local_40 - 1);
    local_30 = param_4;
    local_24 = (int *)0x1;
    local_20 = pvVar2;
    if (param_4 == 0) goto LAB_008a9f85;
  }
  local_24 = local_28 + (int)local_24;
  do {
    piVar3 = (int *)(*local_24 + *(int *)(local_2c + 0x10));
    local_28 = piVar3;
    FUN_008a86c0();
    switch(*(undefined4 *)(local_2c + 8)) {
    case 1:
      iVar1 = FUN_008a8ca0();
      piVar3 = local_28;
      goto LAB_008a9e81;
    case 2:
      iVar1 = FUN_008a98b0();
LAB_008a9e81:
      pvVar2 = local_20;
      break;
    case 3:
      iVar1 = FUN_008a98e0(&local_1c,pvVar2,0);
      break;
    case 4:
      iVar1 = FUN_008a98e0(&local_1c,pvVar2,3);
      break;
    case 5:
    case 6:
      local_28 = (int *)param_1[4];
      if (pvVar2 <= local_1c) goto LAB_008a9f70;
      if (local_3c == 4) {
        iVar1 = -1 - (int)local_1c;
      }
      else {
        if (local_3c != 2) goto switchD_008a9e38_default;
        iVar1 = -2 - (int)local_1c;
      }
      _Size = (int)pvVar2 + iVar1;
      local_1c = (void *)((int)local_1c + 1);
      if (*piVar3 != 0) {
        FUN_00891fe0(local_28,*piVar3);
        *piVar3 = 0;
      }
      pvVar2 = (void *)FUN_00893520(local_28,_Size + 1,&local_38);
      if (local_38 == 0) {
        memcpy(pvVar2,local_1c,_Size);
        *(undefined1 *)((int)pvVar2 + _Size) = 0;
        *piVar3 = (int)pvVar2;
        goto LAB_008a9f6d;
      }
      goto LAB_008a9f85;
    case 7:
      iVar1 = FUN_008a9c60(&local_1c,4,&local_18,0);
      if (-1 < iVar1) {
        iVar1 = FUN_0088ee50(local_18);
        *piVar3 = iVar1;
        iVar1 = FUN_0088ee50(local_14);
        piVar3[1] = iVar1;
        iVar1 = FUN_0088ee50(local_10);
        piVar3[2] = iVar1;
        iVar1 = FUN_0088ee50(local_c);
        piVar3[3] = iVar1;
LAB_008a9f6d:
        pvVar2 = local_20;
        goto LAB_008a9f70;
      }
    default:
      goto switchD_008a9e38_default;
    }
    if (*(char *)(local_2c + 0x14) == '\x01') {
      *(char *)piVar3 = (char)iVar1;
    }
    else if (*(char *)(local_2c + 0x14) == '\x02') {
      *(short *)piVar3 = (short)iVar1;
    }
    else {
      *piVar3 = iVar1;
    }
LAB_008a9f70:
    local_24 = local_24 + 1;
    local_30 = local_30 + -1;
  } while (local_30 != 0);
LAB_008a9f85:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

