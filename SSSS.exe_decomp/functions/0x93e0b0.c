// rea decompile_all
// name: FUN_0093e0b0
// address: 0x93e0b0
// body: available
// range: 0x93e0b0-0x93e5d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0093e176) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0093e0b0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined2 in_FPUControlWord;
  char *pcVar8;
  undefined1 local_98 [60];
  undefined1 local_5c [60];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 4);
  local_1c = 0;
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  if ((iVar2 != 0) && (iVar2 != 2)) {
    *(undefined4 *)(param_1 + 0x130c) = 1;
    FUN_0091eafb(0,"E05063010M:Don\'t call criMvPly_AllocateWorkBuffer() at illigal status.",iVar2,0
                 ,param_1);
    return 0;
  }
  if (*(int *)(param_1 + 0xdac) == 1) {
    FUN_0091eebb(*(undefined4 *)(param_1 + 0x18));
    FUN_009391c0();
    FUN_0091ef07(*(undefined4 *)(param_1 + 0x18));
  }
  puVar4 = param_3;
  puVar6 = (undefined4 *)(param_1 + 0xdb0);
  for (iVar2 = 0xcd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)(param_1 + 0x1134) = param_2;
  if (*(int *)(param_1 + 0x10e4) == 0) {
    if ((*(int *)(param_1 + 0x1314) != 1) || (*(int *)(param_1 + 0x1318) == 0)) {
      uVar5 = param_3[5];
      if (param_3[5] == 0xffffffff) {
        local_8 = (undefined4 *)CONCAT22(in_FPUControlWord,(undefined2)local_8);
        local_10 = (longlong)ROUND((float)((uint)param_3[2] >> 3) * (float)param_3[1]);
        uVar5 = (uint)local_10;
        if ((uint)local_10 < (uint)param_3[4]) {
          uVar5 = param_3[4];
        }
      }
      if (uVar5 < 0x2800) {
        uVar5 = 0x2800;
      }
      uVar5 = uVar5 + 0x800 & 0xfffff800;
      iVar2 = FUN_0093b3c0();
      if ((iVar2 == 1) || (uVar7 = param_3[3], uVar7 < 0x2800)) {
        uVar7 = 0x2800;
      }
      *(uint *)(param_1 + 0x1138) = uVar5;
      *(uint *)(param_1 + 0x113c) = uVar7;
      iVar2 = FUN_00e707bd(param_2,uVar5,uVar7,0x40,"CriMvPly: ReadBuf");
      *(int *)(param_1 + 0x1100) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x130c) = 1;
        pcVar8 = "E05063012M:Can\'t create SJ for read buffer.";
        goto LAB_0093e4de;
      }
      *(uint *)(param_1 + 0x117c) = uVar5;
      *(uint *)(param_1 + 0x1180) = uVar7;
      FUN_00e70437(iVar2,0,0xffffffff,&local_10);
      *(uint *)(param_1 + 0x1184) = (uint)local_10;
      FUN_00e70451(*(undefined4 *)(param_1 + 0x1100),0,&local_10);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1138) = 0;
    *(undefined4 *)(param_1 + 0x113c) = 0;
    *(undefined4 *)(param_1 + 0x1100) = 0;
  }
  if (param_3[6] != 0) {
    local_8 = param_3 + 7;
    iVar2 = FUN_00938c80();
    local_10 = CONCAT44(iVar2,(uint)local_10);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x130c) = 1;
      pcVar8 = 
      "E11030201M:Not found any avilable codec for the video stream. Attach a codec module before the Initialize function."
      ;
      goto LAB_0093e4de;
    }
    *(undefined4 *)(param_1 + 0x1140) = 0x40534656;
    *(undefined4 *)(param_1 + 0x1144) = 0;
    FUN_0093bc70(param_1,param_3,&local_18,&local_14);
    if (local_14 + local_18 < 1) {
      iVar2 = local_1c;
    }
    else {
      if (*(code **)(param_1 + 0x12cc) == (code *)0x0) {
        iVar2 = *(int *)(param_1 + 0x12dc);
      }
      else {
        iVar2 = (**(code **)(param_1 + 0x12cc))
                          (*(undefined4 *)(param_1 + 0x12d4),local_14 + local_18);
        *(int *)(param_1 + 0x12d8) = iVar2;
      }
      if (iVar2 == 0) {
        pcVar8 = "E12110801M:framepool work buffer is NULL.";
        goto LAB_0093e3f7;
      }
      local_20 = iVar2 + local_18;
    }
    FUN_0093b470(iVar2,local_18);
    iVar2 = FUN_00942920(local_10._4_4_,param_2,local_5c);
    *(int *)(param_1 + 0x1148) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x130c) = 1;
      FUN_0091eafb(0,"E05063013M:Can\'t create Video decoder.",0,0,param_1);
      FUN_0093c430(param_1);
      return 0;
    }
    if (DAT_01ffd5b0 != 0 || _DAT_01ffd5b4 != 0) {
      FUN_00942da0(iVar2,FUN_0093b7d0,param_1);
    }
    puVar4 = local_8;
    iVar2 = *(int *)(param_1 + 0x114c);
    if (iVar2 == 0) {
      iVar2 = local_8[6];
      uVar3 = local_8[7];
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x1150);
    }
    FUN_00942cb0(*(undefined4 *)(param_1 + 0x1148),iVar2,uVar3);
    FUN_00942dd0(*(undefined4 *)(param_1 + 0x1148),FUN_0093b670,param_1);
    if (param_3[0xbd] == 0) {
      *(undefined4 *)(param_1 + 0x1178) = 0;
    }
    else {
      local_1c = FUN_00938cc0();
      if (local_1c == 0) {
        pcVar8 = 
        "E11030701M:Not found any avilable codec for the alpha stream. Attach a codec module before the Initialize function"
        ;
        local_1c = 0;
LAB_0093e3f7:
        FUN_0093b760(param_1,pcVar8,0);
        FUN_0093c430(param_1);
        return 0;
      }
      FUN_0093b530(puVar4,local_20,local_14);
      iVar2 = FUN_00942ef0(local_1c,param_2,local_98);
      *(int *)(param_1 + 0x1178) = iVar2;
      if (iVar2 == 0) {
        FUN_0093b760(param_1,"E08082100M:Can\'t create Alpha decoder.",0);
        FUN_0093c430(param_1);
        return 0;
      }
      iVar2 = FUN_0093b7b0();
      if (iVar2 == 1) {
        FUN_009432e0(extraout_ECX,FUN_0093b7d0,param_1);
      }
      FUN_00943310(*(undefined4 *)(param_1 + 0x1178),FUN_0093b670,param_1);
    }
    FUN_0093b6b0(*(undefined4 *)(param_1 + 0x1148),*(undefined4 *)(param_1 + 0x1178));
  }
  iVar2 = FUN_00941b40(param_1,param_2,param_3);
  *(int *)(param_1 + 0x1154) = iVar2;
  if (iVar2 != 0) {
    iVar1 = param_3[0x19];
    if (-1 < iVar1) {
      iVar2 = FUN_00940fe0(iVar2,param_1,param_2,param_3 + iVar1 * 5 + 0x1a,iVar1,0);
      if (iVar2 == 0) {
        FUN_0093c430(param_1);
        return 0;
      }
      if (DAT_01ffd5b0 != 0 || _DAT_01ffd5b4 != 0) {
        FUN_009409f0(*(undefined4 *)(param_1 + 0x1154),FUN_0093b9c0,param_1,0);
      }
    }
    iVar2 = FUN_00e70974(param_2,0,0x40);
    *(int *)(param_1 + 0x1164) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x130c) = 1;
      FUN_0091eafb(0,"E06102501M:Can\'t create Sj for subtitle data.",0,0,param_1);
      FUN_0091eebb(*(undefined4 *)(param_1 + 0x18));
      FUN_009391c0();
      FUN_0091ef07(*(undefined4 *)(param_1 + 0x18));
      return 0;
    }
    *(undefined4 *)(param_1 + 0x116c) = param_3[0xbb];
    *(undefined4 *)(param_1 + 0xdac) = 1;
    return 1;
  }
  pcVar8 = "E07090703M:Can\'t create CriMvPlyAmng handle";
LAB_0093e4de:
  FUN_0091eafb(0,pcVar8,0,0,param_1);
  FUN_0091eebb(*(undefined4 *)(param_1 + 0x18));
  FUN_009391c0();
  FUN_0091ef07(*(undefined4 *)(param_1 + 0x18));
  return 0;
}

