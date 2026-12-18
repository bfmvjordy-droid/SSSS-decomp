// rea decompile_all
// name: FUN_008a8000
// address: 0x8a8000
// body: available
// range: 0x8a8000-0x8a826d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a8000(undefined4 param_1,int param_2,uint param_3,code *param_4,code *param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  uint local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  puVar1 = (undefined4 *)FUN_00894f00(param_1,8,0,param_3 + 10,0,&local_5c);
  *(undefined4 **)(param_2 + 0x14) = puVar1;
  if (local_5c != 0) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  local_60 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = (*param_4)(param_6,local_60);
      if (iVar2 != 0) {
        FUN_008a7f60(local_60,&local_58);
        uVar3 = FUN_008a7e10(iVar2);
        if ((uVar3 & 0x7fffffff) != 0) {
          FUN_008a7fd0(&local_30);
          *puVar1 = extraout_EDX;
          puVar1[1] = local_60;
          puVar1 = puVar1 + 2;
        }
        if (param_5 != (code *)0x0) {
          (*param_5)(param_6,iVar2);
        }
      }
      local_60 = local_60 + 1;
    } while (local_60 < param_3);
    if (local_30 == 1) {
      *puVar1 = 0x394;
      puVar1[1] = local_58;
      puVar1 = puVar1 + 2;
    }
    if (local_2c == 1) {
      *puVar1 = 0x3a9;
      puVar1[1] = local_54;
      puVar1 = puVar1 + 2;
    }
    if (local_28 == 1) {
      *puVar1 = 0x2215;
      puVar1[1] = local_50;
      puVar1 = puVar1 + 2;
    }
    if (local_24 == 1) {
      *puVar1 = 0xad;
      puVar1[1] = local_4c;
      puVar1 = puVar1 + 2;
    }
    if (local_20 == 1) {
      *puVar1 = 0x2c9;
      puVar1[1] = local_48;
      puVar1 = puVar1 + 2;
    }
    if (local_1c == 1) {
      *puVar1 = 0x3bc;
      puVar1[1] = local_44;
      puVar1 = puVar1 + 2;
    }
    if (local_18 == 1) {
      *puVar1 = 0x2219;
      puVar1[1] = local_40;
      puVar1 = puVar1 + 2;
    }
    if (local_14 == 1) {
      *puVar1 = 0xa0;
      puVar1[1] = local_3c;
      puVar1 = puVar1 + 2;
    }
    if (local_10 == 1) {
      *puVar1 = 0x21a;
      puVar1[1] = local_38;
      puVar1 = puVar1 + 2;
    }
    if (local_c == 1) {
      *puVar1 = 0x21b;
      puVar1[1] = local_34;
      puVar1 = puVar1 + 2;
    }
  }
  iVar2 = *(int *)(param_2 + 0x14);
  uVar3 = (int)puVar1 - iVar2 >> 3;
  if (uVar3 == 0) {
    FUN_00891fe0(param_1,iVar2);
    *(undefined4 *)(param_2 + 0x14) = 0;
    if (local_5c == 0) {
      *(undefined4 *)(param_2 + 0x10) = 0;
      __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
  else {
    if (uVar3 < param_3 >> 1) {
      uVar4 = FUN_00894f00(param_1,8,param_3,uVar3,iVar2,&local_5c);
      *(undefined4 *)(param_2 + 0x14) = uVar4;
      local_5c = 0;
    }
    qsort(*(void **)(param_2 + 0x14),uVar3,8,FUN_008a7f20);
  }
  *(uint *)(param_2 + 0x10) = uVar3;
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

