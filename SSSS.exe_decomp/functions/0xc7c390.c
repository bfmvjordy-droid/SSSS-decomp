// rea decompile_all
// name: FUN_00c7c390
// address: 0xc7c390
// body: available
// range: 0xc7c390-0xc7c5f7 inclusive
// range: 0xc7c600-0xc7c927 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7c390(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  char local_ce;
  char local_cd;
  int local_cc;
  int local_c8;
  uint local_c4;
  undefined2 local_c0;
  undefined1 local_be;
  undefined1 *local_bc;
  undefined4 local_b8;
  uint local_b4;
  undefined1 local_b0 [4];
  undefined2 local_ac;
  undefined1 local_aa;
  undefined1 *local_a8;
  undefined4 local_a4;
  uint local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_94;
  undefined1 *local_90;
  undefined1 local_8c [64];
  undefined1 *local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 local_40 [64];
  
  uVar3 = param_2;
  uVar7 = (uint)*(byte *)(param_1 + 0x3a);
  if (uVar7 == param_2) {
    return;
  }
  if (uVar7 == 5) {
    FUN_00ed8390();
    FUN_00c563d0();
  }
  if ((uVar3 == 5) || (local_ce = '\x01', uVar3 == 4)) {
    local_ce = '\0';
  }
  if ((uVar7 == 5) || (local_cd = '\x01', uVar7 == 4)) {
    local_cd = '\0';
  }
  if (((local_ce != '\0') && (local_cd == '\0')) && (param_1[0x7e] == 0)) {
    return;
  }
  FUN_0060bc10();
  iVar2 = param_1[2];
  if ((iVar2 == 0) || ((uVar7 == 5) == (uVar3 == 5))) {
    FUN_00c79ba0(param_1,uVar3,local_ce,local_cd,iVar2);
    if (iVar2 != 0) {
      FUN_00c47a20(param_1,param_4,1);
    }
    goto LAB_00c7c8da;
  }
  local_4c = local_40;
  local_44 = &DAT_80000010;
  local_98 = local_8c;
  local_90 = &DAT_80000010;
  local_a8 = local_9c;
  local_a0 = 0x80000001;
  local_b4 = 0x80000001;
  local_ac = 0x200;
  local_bc = local_b0;
  *(undefined2 *)(iVar2 + 0x94) = 1;
  local_48 = 0;
  local_94 = 0;
  local_a4 = 0;
  local_aa = 2;
  local_b8 = 0;
  local_c0 = 0x200;
  local_be = 1;
  FUN_00c79540(param_1,&local_4c);
  if (uVar3 == 5) {
    FUN_00c7ac10(iVar2,param_1,&local_98);
  }
  else {
    FUN_00c78b30(iVar2,param_1,&local_98);
  }
  FUN_00c78900(param_1[0x32] + 0x70,param_1,&local_ac,uVar3);
  FUN_00c78900(param_1[0x32] + 0x5c,param_1,&local_c0,uVar3);
  if ((uVar7 != 5) && (iVar8 = param_1[0x32], 2 < *(int *)(iVar8 + 0x50))) {
    *(byte *)(iVar8 + 0x25) = *(byte *)(iVar8 + 0x25) & 0xfd | 1;
  }
  FUN_00c78ae0(iVar2,param_1);
  FUN_00c79ba0(param_1,uVar3,local_ce,local_cd,iVar2);
  FUN_00c789d0(iVar2,param_1,param_3);
  FUN_00c7adc0(iVar2,param_1,&local_98);
  iVar8 = 0;
  *(undefined1 *)(iVar2 + 0x95) = 1;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0x80000000;
  if (0 < local_48) {
    do {
      FUN_00c784c0(iVar2,*(undefined4 *)(local_4c + iVar8 * 4),0);
      FUN_00536040();
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_48);
  }
  if (uVar3 == 5) {
LAB_00c7c69d:
    piVar6 = param_1;
  }
  else {
    FUN_00ed83e0(&local_cc);
    iVar8 = 0;
    if (local_c8 < 1) goto LAB_00c7c69d;
    piVar6 = param_1;
    do {
      iVar4 = *(int *)(local_cc + 4 + iVar8 * 8);
      iVar4 = *(char *)(iVar4 + 0x10) + iVar4;
      if ((((char)piVar6[0x3a] != '\x05') && (*(char *)(iVar4 + 0xe8) != '\x05')) &&
         (piVar6[0x32] != *(int *)(iVar4 + 200))) {
        FUN_00c7a130(piVar6[2],piVar6,iVar4);
        piVar6 = param_1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_c8);
  }
  FUN_00c2bdb0(piVar6[0x32] + 0x70,&local_ac);
  FUN_00c2bdb0(param_1[0x32] + 0x5c,&local_c0);
  if (uVar3 == 5) {
    FUN_00e7fc50(*(undefined4 *)(iVar2 + 0x1e0),param_1 + 0x3c);
    *(int *)(iVar2 + 0x8c) = *(int *)(iVar2 + 0x8c) + 1;
    (**(code **)(**(int **)(iVar2 + 8) + 0x34))(&param_1,1,iVar2,7);
    FUN_00c67d30(&param_1,1,iVar2);
    FUN_00c75310(param_1[2],param_1);
    *(int *)(iVar2 + 0x8c) = *(int *)(iVar2 + 0x8c) + -1;
  }
  FUN_00c47a20(param_1,param_4,1);
  *(undefined1 *)(iVar2 + 0x94) = 0;
  if (*(int *)(iVar2 + 0x8c) == 0) {
    if (*(int *)(iVar2 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(iVar2 + 0x9c) == 1) && (*(int *)(iVar2 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  local_c8 = 0;
  if ((local_c4 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_cc,local_c4 * 8);
  }
  local_cc = 0;
  local_c4 = 0x80000000;
  local_b8 = 0;
  if ((local_b4 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_bc,local_b4 * 4);
  }
  local_bc = (undefined1 *)0x0;
  local_b4 = 0x80000000;
  local_a4 = 0;
  if ((local_a0 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_a8,local_a0 * 4);
  }
  local_a8 = (undefined1 *)0x0;
  local_a0 = 0x80000000;
  local_94 = 0;
  if (((uint)local_90 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_98,(int)local_90 * 4);
  }
  local_98 = (undefined1 *)0x0;
  local_90 = (undefined1 *)0x80000000;
  local_48 = 0;
  if (((uint)local_44 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,(int)local_44 * 4);
  }
LAB_00c7c8da:
  if (*(short *)((int)param_1 + 6) != 0) {
    puVar1 = (uint *)(param_1 + 1);
    do {
      uVar3 = *puVar1;
      uVar7 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
      LOCK();
      if (uVar3 == *puVar1) {
        *puVar1 = uVar7;
        uVar5 = uVar3;
      }
      else {
        uVar5 = *puVar1;
      }
      UNLOCK();
    } while (uVar5 != uVar3);
    if ((short)uVar7 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c7c926. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0xc))();
      return;
    }
  }
  return;
}

