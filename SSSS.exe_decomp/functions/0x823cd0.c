// rea decompile_all
// name: FUN_00823cd0
// address: 0x823cd0
// body: available
// range: 0x823cd0-0x824016 inclusive
// range: 0x824020-0x824128 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


size_t * FUN_00823cd0(size_t *param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  size_t *psVar4;
  int iVar5;
  char cVar6;
  size_t *in_ECX;
  byte *pbVar7;
  byte *pbVar8;
  size_t sVar9;
  bool bVar10;
  undefined1 local_40 [8];
  undefined *local_38;
  undefined1 local_34 [8];
  undefined *local_2c;
  size_t local_28;
  size_t local_24;
  undefined *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = -1;
  puStack_c = &LAB_00f1b672;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = 0;
  iVar3 = FUN_00820a80(&DAT_011d46f0,0,0xffffffff);
  while (iVar3 != 0) {
    FUN_00820a80(&DAT_011d46f4,0,0xffffffff);
    FUN_00821d60(&local_28);
    local_8 = 1;
    FUN_00821d90(local_34);
    local_8._0_1_ = 2;
    psVar4 = (size_t *)FUN_00822f10(local_40,local_34);
    local_8._0_1_ = 3;
    if (in_ECX != psVar4) {
      FUN_00820610(*psVar4,0);
      *in_ECX = *psVar4;
      memcpy((void *)in_ECX[2],(void *)psVar4[2],*psVar4);
      if (in_ECX[1] != 0) {
        *(undefined1 *)(in_ECX[2] + *in_ECX) = 0;
      }
    }
    local_8._0_1_ = 2;
    if ((local_38 != &DAT_01ff1672) && (local_38 != (undefined *)0x0)) {
      FUN_007e9450(local_38 + -4);
      local_38 = (undefined *)0x0;
    }
    local_8._0_1_ = 1;
    if ((local_2c != &DAT_01ff1672) && (local_2c != (undefined *)0x0)) {
      FUN_007e9450(local_2c + -4);
      local_2c = (undefined *)0x0;
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if ((local_20 != &DAT_01ff1672) && (local_20 != (undefined *)0x0)) {
      FUN_007e9450(local_20 + -4);
      local_20 = (undefined *)0x0;
    }
    iVar3 = FUN_00820a80(&DAT_011d46f0,0,0xffffffff);
  }
  local_28 = 0;
  local_24 = 0;
  local_20 = &DAT_01ff1672;
  local_8 = 4;
  do {
    local_18 = FUN_00820b30(10,0);
    if (local_18 == 0) {
      local_18 = *in_ECX + 1;
    }
    psVar4 = (size_t *)FUN_00821d60(local_40);
    local_8._0_1_ = 5;
    if (&local_28 != psVar4) {
      FUN_00820610(*psVar4,0);
      local_28 = *psVar4;
      memcpy(local_20,(void *)psVar4[2],local_28);
      if (local_24 != 0) {
        local_20[local_28] = 0;
      }
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    if ((local_38 != &DAT_01ff1672) && (local_38 != (undefined *)0x0)) {
      FUN_007e9450(local_38 + -4);
      local_38 = (undefined *)0x0;
    }
    pbVar7 = (byte *)param_3[2];
    iVar3 = FUN_00820a80(pbVar7,0,*param_3);
    if (iVar3 != 0) {
      pbVar8 = &DAT_011d46eb;
      do {
        bVar1 = *pbVar7;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_00823f11:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00823f16;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_00823f11;
        pbVar7 = pbVar7 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_00823f16:
      if (iVar5 != 0) {
        FUN_00820950(1,iVar3 + -1);
      }
    }
    local_14 = 1;
    if (0 < (int)local_28) {
      iVar3 = *param_2;
      do {
        iVar5 = 1;
        if (iVar3 < 1) {
LAB_00823f71:
          FUN_00820950(local_14,*in_ECX);
          FUN_00820950(local_18 + 1,*in_ECX);
          param_3 = (undefined4 *)local_28;
          if ((int)local_28 < 1) goto LAB_00824062;
          iVar3 = *param_2;
          sVar9 = local_28;
          goto LAB_00824023;
        }
        cVar2 = FUN_00820150(local_14);
        while( true ) {
          if ((iVar5 < 1) || (iVar3 < iVar5)) {
            cVar6 = '\0';
          }
          else {
            cVar6 = *(char *)(param_2[2] + -1 + iVar5);
          }
          if (cVar2 == cVar6) break;
          iVar5 = iVar5 + 1;
          if (iVar3 < iVar5) goto LAB_00823f71;
        }
        local_14 = local_14 + 1;
      } while (local_14 <= (int)local_28);
    }
    FUN_00820950(local_18 + 1,*in_ECX);
  } while (*in_ECX != 0);
  FUN_00820250(&DAT_011d46ee);
LAB_00823fd9:
  local_8 = local_8 & 0xffffff00;
  local_1c = 1;
  if ((local_20 != &DAT_01ff1672) && (local_20 != (undefined *)0x0)) {
    FUN_007e9450(local_20 + -4);
  }
  ExceptionList = local_10;
  return param_1;
LAB_00824023:
  iVar5 = 1;
  if (iVar3 < 1) goto LAB_00824062;
  cVar2 = FUN_00820150(sVar9);
  while( true ) {
    if ((iVar5 < 1) || (iVar3 < iVar5)) {
      cVar6 = '\0';
    }
    else {
      cVar6 = *(char *)(param_2[2] + -1 + iVar5);
    }
    if (cVar2 == cVar6) break;
    iVar5 = iVar5 + 1;
    if (iVar3 < iVar5) goto LAB_00824062;
  }
  param_3 = (undefined4 *)((int)param_3 - 1);
  sVar9 = sVar9 - 1;
  if ((int)sVar9 < 1) goto LAB_00824062;
  goto LAB_00824023;
LAB_00824062:
  if (((int)local_28 < 1) || ((int)param_3 < 0)) {
    if ((local_20 != (undefined *)0x0) && (local_20 != &DAT_01ff1672)) {
      FUN_007e9450(local_20 + -4);
    }
    local_20 = &DAT_01ff1672;
  }
  else {
    if ((int)(local_28 + 1) < (int)((int)param_3 + 1U)) {
      param_3 = (undefined4 *)local_28;
    }
    FUN_00820610(param_3,1);
    sVar9 = local_24;
    if (local_24 != 0) {
      local_20[(int)param_3] = 0;
    }
    local_28 = (size_t)param_3;
    if (param_3 != (undefined4 *)0x0) {
      *param_1 = (size_t)param_3;
      param_1[1] = local_24;
      psVar4 = (size_t *)FUN_007e94b0(local_24 + 4,"..\\src\\Gpu\\TinyEffect\\TFXString.cpp",0x9a,0)
      ;
      if (psVar4 != (size_t *)0x0) {
        *psVar4 = sVar9;
        psVar4 = psVar4 + 1;
      }
      param_1[2] = (size_t)psVar4;
      memcpy(psVar4,local_20,*param_1);
      *(undefined1 *)(param_1[2] + *param_1) = 0;
      goto LAB_00823fd9;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = (size_t)&DAT_01ff1672;
  goto LAB_00823fd9;
}

