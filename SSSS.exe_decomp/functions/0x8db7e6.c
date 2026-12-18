// rea decompile_all
// name: FUN_008db7e6
// address: 0x8db7e6
// body: available
// range: 0x8db7e6-0x8dbbd0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008db7e6(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_94 [20];
  int local_80 [18];
  undefined *local_38;
  undefined *local_34;
  int local_30 [3];
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_80 + 0x1f);
  _DAT_01ff3dc8 = "\nCRI AtomEx/PCx86 Ver.2.07.00 Build:Feb  6 2015 20:33:50\n";
  if (param_1 == (int *)0x0) {
    local_80[1] = 0x42700000;
    local_80[0xc] = 0x45160000;
    local_80[3] = 0x10;
    local_80[5] = 0x10;
    local_80[6] = 0x10;
    local_80[8] = 0x10;
    local_80[0] = 0;
    local_80[2] = 1;
    local_80[4] = 0x400;
    local_80[7] = 4;
    local_80[9] = 0x20;
    local_80[10] = 0x20;
    local_80[0xb] = 0;
    local_80[0xd] = 4;
    local_80[0xe] = 0;
    local_80[0xf] = 0;
    local_80[0x10] = 0;
    local_80[0x11] = 0;
    local_38 = &DAT_02070000;
    local_34 = &DAT_02070000;
    param_1 = local_80;
  }
  if ((undefined *)param_1[0x13] != &DAT_02070000) {
    FUN_0091ebed(0,
                 "E2013031302:Mismatch between CRI Atom Ex header version and linked library version. (Library version is 0x%08X, but the specified version is 0x%08X.)"
                 ,&DAT_02070000,(undefined *)param_1[0x13]);
    goto LAB_008dbbc2;
  }
  local_30[2] = FUN_008db519(param_1);
  if (local_30[2] < 0) goto LAB_008dbbc2;
  if ((param_2 == 0) && (param_3 == 0)) {
    param_2 = FUN_008dd826(local_30[2]);
    param_3 = local_30[2];
    DAT_01ff3e48 = param_2;
  }
  else {
    DAT_01ff3e48 = 0;
  }
  if ((param_2 == 0) || (param_3 < local_30[2])) {
    FUN_0091ec08(0,"E2010021570",0xfffffffd);
    if (DAT_01ff3e48 != 0) {
      FUN_008dd854(DAT_01ff3e48);
      DAT_01ff3e48 = 0;
    }
    goto LAB_008dbbc2;
  }
  DAT_01ff3df0 = FUN_0091ee36(&DAT_01ff3df8,0x48);
  FUN_008efa09(param_1[0xf]);
  iVar1 = FUN_008e6644(param_1[4]);
  FUN_008e6652(param_2,iVar1);
  local_30[2] = param_2 + iVar1;
  FUN_008db09b();
  iVar2 = FUN_008e0a3f();
  iVar1 = local_30[2];
  FUN_008e0a45(0,local_30[2],iVar2);
  iVar3 = FUN_009034a6(local_94);
  FUN_009034f0(local_94,iVar1 + iVar2,iVar3);
  iVar3 = iVar1 + iVar2 + iVar3;
  iVar1 = param_1[0xd] * 0xb4 + 8;
  FUN_008dc3c0(param_1[0xd],iVar3,iVar1);
  DAT_01b0398c = param_1[7];
  iVar2 = param_1[6];
  iVar3 = iVar3 + iVar1;
  iVar1 = iVar2 * 0x2ce + ((iVar2 + 2) * (DAT_01b0398c + 0x71) + 0x348 + DAT_01b0398c * 4) * 4;
  FUN_008fc49c(iVar2,iVar2,DAT_01b0398c,iVar3,iVar1);
  iVar3 = iVar3 + iVar1;
  FUN_0091f259(&local_18,0x10);
  local_10 = param_1[3];
  local_18 = param_1[8] + local_10;
  local_14 = param_1[9] + local_10;
  local_10 = param_1[10] + local_10;
  local_c = param_1[7];
  iVar1 = FUN_008f5a0c(&local_18);
  FUN_008f5a40(&local_18,iVar3,iVar1);
  local_20 = param_1[3];
  local_1c = param_1[7];
  iVar3 = iVar3 + iVar1;
  local_24 = 0x40;
  iVar1 = FUN_0090a0d6(&local_24);
  FUN_0090a0f3(&local_24,iVar3,iVar1);
  iVar3 = iVar3 + iVar1;
  iVar1 = (param_1[7] * 6 + 0x254) * param_1[3] + 0x10;
  FUN_008f4362(param_1[3],param_1[7],iVar3,iVar1);
  iVar3 = iVar3 + iVar1;
  iVar1 = param_1[3] * 0x94 + 0x18;
  FUN_008fcfff(param_1[3],iVar3,iVar1);
  iVar3 = iVar3 + iVar1;
  FUN_008d2671();
  FUN_008cec33();
  FUN_008d784b();
  FUN_008f5129();
  _DAT_01b03980 = 0x3f800000;
  if (1.0 < (float)param_1[1]) {
    _DAT_01b03980 = param_1[1];
  }
  DAT_01b03988 = param_1[2];
  DAT_01b03984 = 1;
  if (DAT_01b03988 < 2) {
    DAT_01b03988 = 1;
  }
  if (*param_1 == 0) {
    local_30[0] = 0;
LAB_008dbaae:
    local_30[1] = 1;
  }
  else {
    if (*param_1 != 3) {
      local_30[0] = 2;
      goto LAB_008dbaae;
    }
    local_30[0] = 0;
    local_30[1] = 0;
  }
  FUN_0091fab5(local_80 + 0x14);
  iVar1 = FUN_0091f5f4();
  if (iVar1 == 0) {
    FUN_0091f604(_DAT_01b03980);
  }
  FUN_0091f8a1(FUN_008db7b4,3);
  uVar4 = FUN_00e6bc26();
  FUN_0090117b(uVar4);
  _DAT_01ff3e58 = FUN_0090119c();
  if (param_1[0xe] == 0) {
    uVar5 = 0;
LAB_008dbb36:
    FUN_009012b9(uVar5);
  }
  else {
    if (param_1[0xe] == 1) {
      uVar5 = 1;
      goto LAB_008dbb36;
    }
    FUN_0091ec08(0,"E2010111200",0xfffffffe);
    FUN_009012b9(0);
  }
  DAT_01ff3dec = 1;
  if (DAT_01ff3df0 != 0) {
    iVar1 = FUN_008efa28();
    DAT_01ff3e4c = FUN_008efa47(iVar3,iVar1);
    if (DAT_01ff3e4c == 0) {
      pcVar6 = "E2011021000:Failed to create CriAtomExRngHn";
    }
    else {
      DAT_01ff3e50 = FUN_008efa47(iVar1 + iVar3,iVar1);
      if (DAT_01ff3e50 != 0) goto LAB_008dbbc2;
      pcVar6 = "E2011051606:Failed to create CriAtomExRngHn";
    }
    FUN_0091ebbb(0,pcVar6);
  }
  FUN_008db128();
LAB_008dbbc2:
  __security_check_cookie(local_8 ^ (uint)(local_80 + 0x1f));
  return;
}

