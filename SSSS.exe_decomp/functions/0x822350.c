// rea decompile_all
// name: FUN_00822350
// address: 0x822350
// body: available
// range: 0x822350-0x822827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00822350(int param_1,int *param_2,int *param_3,char param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  undefined1 local_68 [8];
  undefined *local_60;
  undefined1 local_5c [8];
  undefined *local_54;
  undefined1 local_50 [8];
  undefined *local_48;
  undefined1 local_44 [8];
  undefined *local_3c;
  undefined1 local_38 [8];
  undefined *local_30;
  undefined1 local_2c [8];
  undefined *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1b3a7;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  uVar5 = 0;
  local_14 = 0;
  iVar3 = *param_2;
  iVar4 = param_2[2];
  local_20 = in_ECX;
  do {
    param_1 = FUN_00820a80(iVar4,param_1,iVar3);
    if (param_4 == '\0') {
LAB_00822424:
      bVar1 = false;
    }
    else {
      FUN_00820250(&DAT_011d46f8);
      local_14 = uVar5 | 1;
      local_8 = 0;
      FUN_00820250(&DAT_011d46fc);
      local_14 = uVar5 | 3;
      local_8 = 1;
      FUN_00820250(&DAT_011d4700);
      uVar5 = 7;
      local_8 = 2;
      local_14 = 7;
      iVar3 = FUN_00823480(param_1,local_2c);
      iVar4 = FUN_008234d0(param_1,local_38,local_44);
      in_ECX = local_20;
      if ((iVar3 == 0) && (iVar4 == 0)) goto LAB_00822424;
      bVar1 = true;
    }
    local_8 = 1;
    if ((uVar5 & 4) != 0) {
      uVar5 = uVar5 & 0xfffffffb;
      local_14 = uVar5;
      if ((local_24 != &DAT_01ff1672) && (local_24 != (undefined *)0x0)) {
        FUN_007e9450(local_24 + -4,uVar2);
        local_24 = (undefined *)0x0;
      }
    }
    local_8 = 0;
    if ((uVar5 & 2) != 0) {
      uVar5 = uVar5 & 0xfffffffd;
      local_14 = uVar5;
      if ((local_30 != &DAT_01ff1672) && (local_30 != (undefined *)0x0)) {
        FUN_007e9450(local_30 + -4);
        local_30 = (undefined *)0x0;
      }
    }
    local_8 = 0xffffffff;
    if ((((uVar5 & 1) != 0) && (uVar5 = uVar5 & 0xfffffffe, local_3c != &DAT_01ff1672)) &&
       (local_3c != (undefined *)0x0)) {
      FUN_007e9450(local_3c + -4);
      local_3c = (undefined *)0x0;
    }
    if (!bVar1) break;
    iVar3 = *param_2;
    iVar4 = param_2[2];
    param_1 = param_1 + 1;
  } while( true );
  param_1 = param_1 + *param_2;
  local_20 = (int *)0x1;
LAB_008224e7:
  local_1c = FUN_00820a80(param_3[2],param_1,*param_3);
  local_18 = FUN_00820a80(param_2[2],param_1,*param_2);
  do {
    if (param_4 == '\0') {
LAB_0082259b:
      bVar1 = false;
    }
    else {
      FUN_00820250(&DAT_011d4704);
      local_14 = uVar5 | 8;
      local_8 = 3;
      FUN_00820250(&DAT_011d4708);
      local_14 = uVar5 | 0x18;
      local_8 = 4;
      FUN_00820250(&DAT_011d470c);
      uVar5 = uVar5 | 0x38;
      local_8 = 5;
      local_14 = uVar5;
      iVar3 = FUN_00823480(local_1c,local_44);
      iVar4 = FUN_008234d0(local_1c,local_38,local_2c);
      if ((iVar3 == 0) && (iVar4 == 0)) goto LAB_0082259b;
      bVar1 = true;
    }
    local_8 = 4;
    if ((uVar5 & 0x20) != 0) {
      uVar5 = uVar5 & 0xffffffdf;
      local_14 = uVar5;
      if ((local_3c != &DAT_01ff1672) && (local_3c != (undefined *)0x0)) {
        FUN_007e9450(local_3c + -4);
        local_3c = (undefined *)0x0;
      }
    }
    local_8 = 3;
    if ((uVar5 & 0x10) != 0) {
      uVar5 = uVar5 & 0xffffffef;
      local_14 = uVar5;
      if ((local_30 != &DAT_01ff1672) && (local_30 != (undefined *)0x0)) {
        FUN_007e9450(local_30 + -4);
        local_30 = (undefined *)0x0;
      }
    }
    local_8 = 0xffffffff;
    if ((((uVar5 & 8) != 0) && (uVar5 = uVar5 & 0xfffffff7, local_24 != &DAT_01ff1672)) &&
       (local_24 != (undefined *)0x0)) {
      FUN_007e9450(local_24 + -4);
      local_24 = (undefined *)0x0;
    }
    if (!bVar1) break;
    local_1c = FUN_00820a80(param_3[2],local_1c + 1,*param_3);
  } while( true );
LAB_00822662:
  if (param_4 == '\0') {
LAB_008226f2:
    bVar1 = false;
  }
  else {
    FUN_00820250(&DAT_011d4710);
    local_14 = uVar5 | 0x40;
    local_8 = 6;
    FUN_00820250(&DAT_011d4714);
    local_14 = uVar5 | 0xc0;
    local_8 = 7;
    FUN_00820250(&DAT_011d4718);
    uVar5 = uVar5 | 0x1c0;
    local_8 = 8;
    local_14 = uVar5;
    iVar3 = FUN_00823480(local_18,local_50);
    iVar4 = FUN_008234d0(local_18,local_5c,local_68);
    if ((iVar3 == 0) && (iVar4 == 0)) goto LAB_008226f2;
    bVar1 = true;
  }
  local_8 = 7;
  if ((uVar5 & 0x100) != 0) {
    uVar5 = uVar5 & 0xfffffeff;
    local_14 = uVar5;
    if ((local_48 != &DAT_01ff1672) && (local_48 != (undefined *)0x0)) {
      FUN_007e9450(local_48 + -4);
      local_48 = (undefined *)0x0;
    }
  }
  local_8 = 6;
  if ((char)uVar5 < '\0') {
    uVar5 = uVar5 & 0xffffff7f;
    local_14 = uVar5;
    if ((local_54 != &DAT_01ff1672) && (local_54 != (undefined *)0x0)) {
      FUN_007e9450(local_54 + -4);
      local_54 = (undefined *)0x0;
    }
  }
  local_8 = 0xffffffff;
  if ((((uVar5 & 0x40) != 0) && (uVar5 = uVar5 & 0xffffffbf, local_60 != &DAT_01ff1672)) &&
     (local_60 != (undefined *)0x0)) {
    FUN_007e9450(local_60 + -4);
    local_60 = (undefined *)0x0;
  }
  if (!bVar1) goto LAB_008227c1;
  local_18 = FUN_00820a80(param_3[2],local_18 + 1,*param_3);
  goto LAB_00822662;
LAB_008227c1:
  if (local_1c == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (local_18 == 0) {
    local_18 = *in_ECX + 1;
  }
  if (local_18 < local_1c) {
    iVar3 = *param_2;
    local_20 = (int *)((int)local_20 + 1);
    param_1 = local_18;
  }
  else {
    iVar3 = *param_3;
    local_20 = (int *)((int)local_20 + -1);
    param_1 = local_1c;
  }
  param_1 = param_1 + iVar3;
  if ((int)local_20 < 1) {
    ExceptionList = local_10;
    return local_1c;
  }
  goto LAB_008224e7;
}

