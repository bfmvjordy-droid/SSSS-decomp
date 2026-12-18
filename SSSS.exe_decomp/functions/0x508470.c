// rea decompile_all
// name: FUN_00508470
// address: 0x508470
// body: available
// range: 0x508470-0x508a7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00508470(void)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char **ppcVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *local_5c [4];
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  int local_20;
  int local_1c;
  int local_18;
  char **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f04d05;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_005080b0();
  local_1c = FUN_005080c0();
  local_34 = "event_title00";
  local_30 = "event_title00";
  local_2c = "event_title01";
  local_28 = "event_title02";
  local_24 = "event_title00";
  local_18 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_18 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x18) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))
            (*(undefined4 *)(in_ECX + 0x4c),local_5c[iVar2 + 10]);
  local_14 = local_5c + iVar2;
  local_5c[0] = "BG00_0";
  local_5c[1] = "BG00_0";
  local_5c[2] = "BG01_0";
  local_5c[3] = "BG02_0";
  local_4c = "BG00_0";
  local_48 = "BG00_1";
  local_44 = "BG00_1";
  local_40 = "BG01_1";
  local_3c = "BG02_1";
  local_38 = "BG00_1";
  puVar7 = (undefined4 *)(in_ECX + 0x1c + iVar2 * 4);
  local_18 = 2;
  do {
    local_20 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 1;
    if (local_20 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *puVar7 = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)*puVar7 + 0x1c))(1);
    (**(code **)(*(int *)*puVar7 + 0x5c))(*(undefined4 *)(in_ECX + 0x4c),*local_14);
    (**(code **)(*(int *)*puVar7 + 0x54))(*(undefined4 *)(in_ECX + 0x4c),local_5c[iVar2 + 10]);
    FUN_00508110(*puVar7);
    local_14 = local_14 + 5;
    puVar7 = puVar7 + 5;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  local_48 = "POS_00_title";
  local_44 = "POS_00_title";
  local_40 = "POS_01_title";
  local_3c = "POS_02_title";
  local_38 = "POS_00_title";
  local_20 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (local_20 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x44) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x44) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0x44) + 0x5c))
            (*(undefined4 *)(in_ECX + 0x4c),local_5c[iVar2 + 5]);
  pcVar1 = local_5c[iVar2 + 10];
  (**(code **)(**(int **)(in_ECX + 0x44) + 0x54))(*(undefined4 *)(in_ECX + 0x4c),pcVar1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x44));
  local_34 = "TXT_title00";
  local_30 = "TXT_title00";
  local_2c = "TXT_title01";
  local_28 = "TXT_title02";
  local_24 = "TXT_title00";
  local_20 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 3;
  if (local_20 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x48) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x48) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x48) + 0x5c))
            (*(undefined4 *)(in_ECX + 0x4c),local_5c[iVar2 + 10]);
  (**(code **)(**(int **)(in_ECX + 0x48) + 0x54))
            (*(undefined4 *)(in_ECX + 0x4c),local_5c[iVar2 + 5]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x48));
  local_48 = "PLT_00_subtitle";
  local_44 = "PLT_00_subtitle";
  local_40 = "PLT_01_subtitle";
  local_3c = "PLT_02_subtitle";
  local_38 = "PLT_00_subtitle";
  local_20 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 4;
  if (local_20 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x54) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x54) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x54) + 0x5c))
            (*(undefined4 *)(in_ECX + 0x4c),local_5c[iVar2 + 5]);
  (**(code **)(**(int **)(in_ECX + 0x54) + 0x54))(*(undefined4 *)(in_ECX + 0x4c),pcVar1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x54));
  FUN_00540c50(0);
  local_48 = "POS_00_subtitle";
  local_44 = "POS_00_subtitle";
  local_40 = "POS_01_subtitle";
  local_3c = "POS_02_subtitle";
  local_38 = "POS_00_subtitle";
  local_20 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 5;
  if (local_20 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x50) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x50) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0x50) + 0x5c))
            (*(undefined4 *)(in_ECX + 0x4c),local_5c[iVar2 + 5]);
  (**(code **)(**(int **)(in_ECX + 0x50) + 0x54))(*(undefined4 *)(in_ECX + 0x4c),pcVar1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x50));
  FUN_00540c50(0);
  local_34 = "SYS_00_subtitle";
  local_30 = "SYS_00_subtitle";
  local_2c = "SYS_01_subtitle";
  local_28 = "SYS_02_subtitle";
  local_24 = "SYS_00_subtitle";
  local_20 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 6;
  if (local_20 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x58) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x58) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x58) + 0x5c))
            (*(undefined4 *)(in_ECX + 0x4c),local_5c[iVar2 + 10]);
  (**(code **)(**(int **)(in_ECX + 0x58) + 0x54))
            (*(undefined4 *)(in_ECX + 0x4c),local_5c[iVar2 + 5]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x58));
  FUN_00542d50(1);
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 1;
  uVar8 = 0;
  uVar4 = FUN_007dedb0(*(undefined4 *)((&PTR_PTR_01ad0334)[iVar2] + local_1c * 8 + 4),0xffffffff);
  FUN_00544e70(uVar4,uVar8,uVar9,uVar10,uVar11);
  if (*(undefined4 **)(in_ECX + 100) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 100))();
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  uVar4 = FUN_004040e0(0,0xffffffff,0,0);
  uVar9 = 0;
  uVar8 = 0;
  *(undefined4 *)(in_ECX + 100) = uVar4;
  uVar4 = FUN_007db800(0,0);
  FUN_004038d0(uVar4,uVar8,uVar9);
  ppcVar5 = (char **)FUN_004040e0(0,0xffffffff,0,0);
  uVar9 = 0;
  uVar8 = 0;
  local_14 = ppcVar5;
  uVar4 = FUN_007db800(0,0);
  FUN_004038d0(uVar4,uVar8,uVar9);
  piVar3 = (int *)(**(code **)(**(int **)(in_ECX + 0x48) + 0x6c))();
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x40))();
    if (piVar3 != (int *)0x0) {
      local_1c = (**(code **)(*piVar3 + 0x50))();
      if (local_1c != 0) {
        iVar2 = FUN_00403dd0();
        iVar6 = FUN_00403dd0();
        if ((0 < iVar6) && (iVar6 < iVar2)) {
          FUN_00403a00();
          iVar6 = 0;
          if (0 < iVar2) {
            do {
              uVar4 = FUN_00508450(iVar6);
              if (iVar6 == 0) {
                uVar4 = FUN_00496820(0);
              }
              FUN_00403e50(uVar4);
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar2);
          }
          ppcVar5 = local_14;
        }
      }
    }
  }
  if (ppcVar5 != (char **)0x0) {
    (**(code **)*ppcVar5)();
  }
  FUN_005080d0(*(undefined4 *)(in_ECX + 100));
  *(undefined4 *)(in_ECX + 0xc) = 1;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  ExceptionList = local_10;
  return;
}

