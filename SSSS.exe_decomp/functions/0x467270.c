// rea decompile_all
// name: FUN_00467270
// address: 0x467270
// body: available
// range: 0x467270-0x467388 inclusive
// range: 0x467390-0x46781b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00467270(char *param_1,int param_2,uint param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *******pppppppuVar7;
  undefined1 *puVar8;
  char *******pppppppcVar9;
  undefined4 extraout_ECX;
  int *piVar10;
  undefined4 local_12c;
  uint local_128;
  int *local_124;
  char *local_120;
  LPCRITICAL_SECTION local_11c;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [152];
  char *******local_70 [4];
  undefined4 local_60;
  uint local_5c;
  undefined4 *******apppppppuStack_54 [4];
  int iStack_44;
  uint uStack_40;
  uint auStack_38 [4];
  undefined4 uStack_28;
  uint uStack_24;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00f26c46;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)&local_12c;
  uVar2 = DAT_01ed6da0 ^ (uint)(auStack_118 + -0x20);
  ExceptionList = &local_14;
  piVar10 = (int *)0x0;
  local_12c = param_1;
  local_128 = param_3;
  local_120 = param_4;
  if (param_1 == (char *)0x0) goto LAB_004677f8;
  local_5c = 0xf;
  local_60 = 0;
  local_70[0] = (char *******)((uint)local_70[0] & 0xffffff00);
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0040ee20(param_1,(int)pcVar3 - (int)(param_1 + 1));
  iVar4 = 0;
  local_c = 0;
  if (param_2 == 0) {
    pcVar3 = strchr(local_12c,0x3a);
    if (pcVar3 != (char *)0x0) {
      param_3 = param_3 | 0x1000;
      local_128 = param_3;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_026b63e8);
    local_124 = DAT_02490db8;
    if ((DAT_02490db8 != (int *)0x0) && ((param_3 & 0x1000) == 0)) {
      local_11c = (LPCRITICAL_SECTION)(DAT_02490db8 + 1);
      EnterCriticalSection(local_11c);
      pcVar3 = (char *)(**(code **)(*local_124 + 4))();
      while (pcVar3 != (char *)0x0) {
        uStack_40 = 0xf;
        iStack_44 = 0;
        apppppppuStack_54[0] = (undefined4 *******)((uint)apppppppuStack_54[0] & 0xffffff00);
        local_c._1_3_ = (uint3)(local_c >> 8);
        local_c._0_1_ = 1;
        FUN_00467c50(auStack_118);
        local_c._0_1_ = 2;
        uStack_24 = 0xf;
        uStack_28 = 0;
        auStack_38[0] = auStack_38[0] & 0xffffff00;
        pcVar5 = pcVar3;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        FUN_0040ee20(pcVar3,(int)pcVar5 - (int)(pcVar3 + 1));
        local_c._0_1_ = 3;
        FUN_0043aff0(apppppppuStack_54);
        local_c._0_1_ = 2;
        if (0xf < uStack_24) {
          if ((&DAT_02480db0)[auStack_38[0] >> 0x10] == '\0') {
            FUN_00402b90(auStack_38[0]);
          }
          else {
            FUN_00402af0(auStack_38[0]);
          }
        }
        if (iStack_44 != 0) {
          pppppppuVar7 = apppppppuStack_54[0];
          if (uStack_40 < 0x10) {
            pppppppuVar7 = apppppppuStack_54;
          }
          if (*(char *)((int)pppppppuVar7 + iStack_44 + -1) == '\\') {
            uVar6 = FUN_004149e0(auStack_38,0,iStack_44 + -1);
            local_c._0_1_ = 4;
            FUN_0040e580(uVar6);
            local_c._0_1_ = 2;
            FUN_0040e6c0();
          }
        }
        if (*local_12c == '\\') {
          pppppppuVar7 = apppppppuStack_54[0];
          if (uStack_40 < 0x10) {
            pppppppuVar7 = apppppppuStack_54;
          }
          uVar6 = FUN_00468780(auStack_108,pppppppuVar7,local_12c,local_12c);
        }
        else {
          pppppppuVar7 = apppppppuStack_54[0];
          if (uStack_40 < 0x10) {
            pppppppuVar7 = apppppppuStack_54;
          }
          uVar6 = FUN_00468780(auStack_108,pppppppuVar7,local_12c,0x5c,local_12c,local_12c);
          uVar6 = FUN_004689d0(uVar6);
        }
        FUN_00468780(uVar6);
        uVar6 = FUN_00467d70();
        local_c._0_1_ = 5;
        FUN_0040e580(uVar6);
        local_c = CONCAT31(local_c._1_3_,2);
        if (0xf < uStack_24) {
          if ((&DAT_02480db0)[auStack_38[0] >> 0x10] == '\0') {
            FUN_00402b90(auStack_38[0]);
          }
          else {
            FUN_00402af0(auStack_38[0]);
          }
        }
        pppppppcVar9 = local_70[0];
        if (local_5c < 0x10) {
          pppppppcVar9 = (char *******)local_70;
        }
        piVar10 = (int *)FUN_004678f0();
        if ((piVar10 == (int *)0x0) && ((local_128 & 0x400) == 0)) {
          piVar10 = (int *)FUN_004b2fc0(pppppppcVar9,0);
        }
        if (piVar10 != (int *)0x0) {
          iVar4 = (**(code **)(*piVar10 + 0x1c))();
          if (iVar4 == 0) {
            local_c._0_1_ = 1;
            FUN_00467820();
            local_c = (uint)local_c._1_3_ << 8;
            FUN_0040e6c0();
            break;
          }
          (**(code **)*piVar10)(1);
          piVar10 = (int *)0x0;
        }
        pcVar3 = (char *)(**(code **)(*local_124 + 8))();
        local_c._0_1_ = 1;
        FUN_00467820();
        local_c = (uint)local_c._1_3_ << 8;
        if (0xf < uStack_40) {
          if ((&DAT_02480db0)[(uint)apppppppuStack_54[0] >> 0x10] == '\0') {
            FUN_00402b90(apppppppuStack_54[0]);
          }
          else {
            FUN_00402af0(apppppppuStack_54[0]);
          }
        }
      }
      LeaveCriticalSection(local_11c);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_026b63e8);
    if (piVar10 == (int *)0x0) {
      FUN_00467c50(auStack_118);
      local_c._0_1_ = 6;
      pcVar3 = local_12c;
      if (((local_128 & 0x1000) == 0) && (DAT_026b5e30 != '\0')) {
        if (*local_12c == '\\') {
          puVar8 = (undefined1 *)FUN_00468780(auStack_108,&DAT_026b5e30);
        }
        else {
          uVar6 = FUN_00468780(auStack_108,&DAT_026b5e30,extraout_ECX,0x5c,extraout_ECX,local_12c);
          puVar8 = (undefined1 *)FUN_004689d0(uVar6);
        }
      }
      else {
        puVar8 = auStack_108;
      }
      FUN_00468780(puVar8,pcVar3);
      uVar6 = FUN_00467d70();
      local_c._0_1_ = 7;
      FUN_0040e580(uVar6);
      local_c = CONCAT31(local_c._1_3_,6);
      FUN_0040e6c0();
      pppppppcVar9 = local_70[0];
      if (local_5c < 0x10) {
        pppppppcVar9 = (char *******)local_70;
      }
      iVar4 = FUN_004678f0();
      if ((iVar4 == 0) && ((local_128 & 0x400) == 0)) {
        iVar4 = FUN_004b2fc0(pppppppcVar9,0);
      }
      local_c = local_c & 0xffffff00;
      FUN_00467820();
      goto LAB_004677a6;
    }
LAB_004677aa:
    pcVar3 = local_120;
    if (local_120 != (char *)0x0) {
      memset(local_120,0,0x100);
      pppppppcVar9 = local_70[0];
      if (local_5c < 0x10) {
        pppppppcVar9 = (char *******)local_70;
      }
      strncpy(pcVar3,(char *)pppppppcVar9,0xff);
    }
  }
  else if (param_2 == 1) {
    pppppppcVar9 = local_70[0];
    if (local_5c < 0x10) {
      pppppppcVar9 = (char *******)local_70;
    }
    if ((param_3 & 0x400) == 0) {
      iVar4 = FUN_004b2fc0(pppppppcVar9,1,uVar2);
    }
LAB_004677a6:
    if (iVar4 != 0) goto LAB_004677aa;
  }
  FUN_0040e6c0();
LAB_004677f8:
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&local_12c);
  return;
}

