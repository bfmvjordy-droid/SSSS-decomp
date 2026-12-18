// rea decompile_all
// name: FUN_0063fbc0
// address: 0x63fbc0
// body: available
// range: 0x63fbc0-0x6404b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0063fbc0(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  ushort *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *local_268;
  undefined4 **local_264;
  int local_250 [16];
  int local_210 [16];
  undefined4 *local_1d0;
  int local_1cc;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_128;
  char local_105;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  char local_35;
  int *local_30;
  undefined1 local_29;
  undefined4 *local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f116a4;
  local_1c = ExceptionList;
  iVar8 = *(int *)(in_ECX + 0x14);
  local_264 = *(undefined4 ***)(iVar8 + 0x58);
  local_268 = *(int **)(iVar8 + 0x54);
  ExceptionList = &local_1c;
  local_30 = (undefined4 *)(in_ECX + 0x80);
  local_24 = in_ECX;
  FUN_00429830(*(undefined4 *)(iVar8 + 0x1c),*(undefined4 *)(iVar8 + 0x20),
               *(undefined4 *)(iVar8 + 0x24),*(undefined4 *)(iVar8 + 0x28),
               *(undefined4 *)(iVar8 + 0x2c),*(undefined4 *)(iVar8 + 0x30),
               *(undefined4 *)(iVar8 + 0x34),*(undefined4 *)(iVar8 + 0x38),
               *(undefined4 *)(iVar8 + 0x3c),*(undefined4 *)(iVar8 + 0x40),
               *(undefined4 *)(iVar8 + 0x44),*(undefined4 *)(iVar8 + 0x48),
               *(undefined4 *)(iVar8 + 0x4c),*(undefined4 *)(iVar8 + 0x50));
  iVar8 = local_24;
  if (*(int *)(in_ECX + 0x18) == 0) {
    local_28 = (undefined4 *)(in_ECX + 0xc0);
    puVar2 = (undefined4 *)(in_ECX + 0x80);
    puVar9 = local_28;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar9 = puVar9 + 1;
    }
    local_264 = (undefined4 **)0x63fcdb;
    local_264 = (undefined4 **)FUN_00622d70();
  }
  else {
    local_264 = (undefined4 **)0x63fc8a;
    local_264 = (undefined4 **)FUN_0063c8c0();
    local_268 = local_210;
    puVar2 = (undefined4 *)FUN_0041c4f0();
    iVar8 = local_24;
    local_28 = (undefined4 *)(in_ECX + 0xc0);
    puVar9 = local_28;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar9 = puVar9 + 1;
    }
    local_264 = (undefined4 **)0x63fcb6;
    local_264 = (undefined4 **)FUN_006198e0();
  }
  local_268 = local_210;
  puVar2 = (undefined4 *)FUN_0041c4f0();
  local_30 = (int *)(iVar8 + 0x100);
  puVar9 = local_30;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar9 = puVar9 + 1;
  }
  puVar2 = local_28;
  puVar9 = (undefined4 *)(local_24 + 0x140);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar9 = puVar9 + 1;
  }
  local_264 = (undefined4 **)0x63fd17;
  FUN_0063c8d0();
  iVar8 = local_24;
  iVar7 = 0;
  *(undefined4 *)(local_24 + 0x4c) = 0;
  *(undefined4 *)(local_24 + 0x50) = 0;
  *(undefined4 *)(local_24 + 0x54) = 7;
  if (0 < *(int *)(local_24 + 0x24)) {
    local_24 = 0;
    do {
      local_264 = (undefined4 **)0x63fd44;
      FUN_0061a360();
      local_24 = local_24 + 0x10;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(iVar8 + 0x24));
    *(undefined4 *)(iVar8 + 0x2c) = 0;
    local_264 = (undefined4 **)0x63fd5c;
    FUN_0063f870();
    local_264 = (undefined4 **)0x63fd63;
    FUN_00617c30();
    local_264 = (undefined4 **)0x63fd6a;
    iVar7 = FUN_0063c890();
    if (iVar7 == 0) {
      local_264 = (undefined4 **)local_30;
      local_268 = local_250;
      FUN_0061a510();
      if (*(int *)(iVar8 + 0x34) != 0) {
        local_264 = (undefined4 **)0x63fd91;
        FUN_00536040();
      }
      local_268 = *(int **)(iVar8 + 0x14);
      iVar7 = local_268[3];
      local_264 = (undefined4 **)iVar7;
      piVar3 = (int *)FUN_00617d40();
      if (((iVar7 == 0) || (local_264 = (undefined4 **)piVar3[1], local_264 == (undefined4 **)0x0))
         || (local_268 = piVar3, puVar4 = (ushort *)FUN_00617d50(), puVar4 == (ushort *)0x0)) {
        local_264 = (undefined4 **)0x640025;
        FUN_00617c30();
        local_264 = (undefined4 **)0x64002c;
        iVar7 = FUN_0063c8a0();
        if (iVar7 == 0) goto LAB_00640132;
        local_264 = (undefined4 **)0x14;
        local_268 = (int *)0x64003b;
        local_28 = (undefined4 *)FUN_0063dbe0();
        uVar5 = 0;
        local_14 = 1;
        if (local_28 == (undefined4 *)0x0) {
          local_24 = 0;
        }
        else {
          local_264 = (undefined4 **)iVar8;
          local_268 = (int *)0x640056;
          local_24 = FUN_006189a0();
        }
        local_264 = (undefined4 **)0x1c;
        local_14 = 0xffffffff;
        local_268 = (int *)0x64006c;
        local_28 = (undefined4 *)FUN_0063dc00();
        local_14 = 2;
        if (local_28 != (undefined4 *)0x0) {
          local_268 = *(int **)(iVar8 + 0x30);
          local_264 = (undefined4 **)local_24;
          uVar5 = FUN_00bcef90();
        }
        local_14 = 0xffffffff;
        local_264 = (undefined4 **)0x64009d;
        FUN_00536040();
        local_264 = (undefined4 **)0x6400a8;
        FUN_00c6a0d0();
        if (*(int *)(iVar8 + 0x24) == 1) {
          local_264 = (undefined4 **)0x6400b6;
          local_100 = FUN_0061a530();
        }
        else {
          local_100 = 0;
        }
        local_264 = (undefined4 **)0x4;
        local_268 = (int *)0x6400d8;
        local_fc = uVar5;
        FUN_0063c390();
        local_264 = (undefined4 **)0x220;
        local_268 = (int *)0x6400e2;
        local_28 = (undefined4 *)FUN_0063db80();
        local_14 = 3;
        if (local_28 == (undefined4 *)0x0) {
          uVar5 = 0;
        }
        else {
          local_264 = (undefined4 **)&local_100;
          local_268 = (int *)0x640101;
          uVar5 = FUN_00c58b40();
        }
        local_14 = 0xffffffff;
        *(undefined4 *)(iVar8 + 0x34) = uVar5;
        local_264 = (undefined4 **)0x640116;
        FUN_00536040();
      }
      else {
        local_264 = (undefined4 **)0x63fdd3;
        FUN_00c6a0d0();
        if (*(int *)(iVar8 + 0x24) == 1) {
          local_264 = (undefined4 **)0x63fde1;
          local_100 = FUN_0061a530();
        }
        else {
          local_100 = 0;
        }
        local_264 = (undefined4 **)(uint)*puVar4;
        local_fc = *(undefined4 *)(iVar8 + 0x30);
        local_268 = (int *)0x63fe08;
        FUN_0063c390();
        local_264 = (undefined4 **)(int)*(char *)((int)puVar4 + 3);
        local_268 = (int *)0x63fe15;
        FUN_0063c3b0();
        local_264 = (undefined4 **)0x63fe1d;
        iVar7 = FUN_0063c380();
        if (iVar7 == 4) {
          local_264 = (undefined4 **)0x63fe5e;
          iVar7 = FUN_0063c3a0();
          if ((iVar7 != 1) && (iVar7 != 9)) {
            local_264 = (undefined4 **)0x1;
            goto LAB_0063fe68;
          }
        }
        else if (iVar7 == 5) {
          local_264 = (undefined4 **)0x0;
          local_268 = (int *)&local_29;
          FUN_0063dab0();
          local_264 = (undefined4 **)0x63fe51;
          cVar1 = FUN_005e83a0();
          if (cVar1 != '\0') {
            local_264 = (undefined4 **)0x0;
            goto LAB_0063fe68;
          }
        }
        else {
          local_264 = (undefined4 **)0x63fe2d;
          iVar7 = FUN_0063c3a0();
          if ((-1 < iVar7) && ((iVar7 < 2 || (iVar7 == 9)))) {
            local_264 = (undefined4 **)0x2;
LAB_0063fe68:
            local_268 = (int *)0x63fe70;
            FUN_0063c3b0();
          }
        }
        local_70 = *(undefined4 *)(puVar4 + 4);
        local_60 = *(undefined4 *)(puVar4 + 6);
        local_58 = *(undefined4 *)(puVar4 + 8);
        local_5c = *(undefined4 *)(puVar4 + 10);
        local_264 = (undefined4 **)0x0;
        local_268 = *(int **)(puVar4 + 0x10);
        FUN_005e83c0(*(undefined4 *)(puVar4 + 0xc),*(undefined4 *)(puVar4 + 0xe));
        local_264 = (undefined4 **)0x0;
        local_268 = *(int **)(puVar4 + 0x16);
        FUN_005e83c0(*(undefined4 *)(puVar4 + 0x12),*(undefined4 *)(puVar4 + 0x14));
        local_6c = *(undefined4 *)(puVar4 + 0x18);
        local_68 = *(undefined4 *)(puVar4 + 0x1a);
        local_64 = *(undefined4 *)(puVar4 + 0x1c);
        local_264 = (undefined4 **)0x0;
        local_268 = *(int **)(puVar4 + 0x22);
        FUN_005e83c0(*(undefined4 *)(puVar4 + 0x1e),*(undefined4 *)(puVar4 + 0x20));
        local_264 = (undefined4 **)0x0;
        local_268 = (int *)0x0;
        puVar2 = (undefined4 *)FUN_0060fa80();
        local_264 = (undefined4 **)0x1;
        *puVar2 = *(undefined4 *)(puVar4 + 0x24);
        local_268 = (int *)0x0;
        puVar2 = (undefined4 *)FUN_0060fa80();
        local_264 = (undefined4 **)0x2;
        *puVar2 = *(undefined4 *)(puVar4 + 0x26);
        local_268 = (int *)0x0;
        puVar2 = (undefined4 *)FUN_0060fa80();
        local_264 = (undefined4 **)0x0;
        *puVar2 = *(undefined4 *)(puVar4 + 0x28);
        local_268 = (int *)0x1;
        puVar2 = (undefined4 *)FUN_0060fa80();
        local_264 = (undefined4 **)0x1;
        *puVar2 = *(undefined4 *)(puVar4 + 0x2a);
        local_268 = (int *)0x1;
        puVar2 = (undefined4 *)FUN_0060fa80();
        local_264 = (undefined4 **)0x2;
        *puVar2 = *(undefined4 *)(puVar4 + 0x2c);
        local_268 = (int *)0x1;
        puVar2 = (undefined4 *)FUN_0060fa80();
        local_264 = (undefined4 **)0x0;
        local_268 = (int *)0x2;
        *puVar2 = *(undefined4 *)(puVar4 + 0x2e);
        puVar2 = (undefined4 *)FUN_0060fa80();
        local_264 = (undefined4 **)0x1;
        *puVar2 = *(undefined4 *)(puVar4 + 0x30);
        local_268 = (int *)0x2;
        puVar2 = (undefined4 *)FUN_0060fa80();
        local_264 = (undefined4 **)0x2;
        *puVar2 = *(undefined4 *)(puVar4 + 0x32);
        local_268 = (int *)0x2;
        puVar2 = (undefined4 *)FUN_0060fa80();
        *puVar2 = *(undefined4 *)(puVar4 + 0x34);
        local_35 = (char)puVar4[1];
        if (local_35 < '\x02') {
          local_35 = '\x01';
        }
        local_264 = (undefined4 **)0x220;
        local_268 = (int *)0x63ffdb;
        local_28 = (undefined4 *)FUN_0063db80();
        local_14 = 0;
        if (local_28 == (undefined4 *)0x0) {
          local_14 = 0xffffffff;
          *(undefined4 *)(iVar8 + 0x34) = 0;
        }
        else {
          local_264 = (undefined4 **)&local_100;
          local_268 = (int *)0x63fffa;
          uVar5 = FUN_00c58b40();
          local_14 = 0xffffffff;
          *(undefined4 *)(iVar8 + 0x34) = uVar5;
        }
      }
      local_264 = (undefined4 **)local_250;
      local_268 = (int *)0x640125;
      FUN_00c588b0();
      local_268 = *(int **)(iVar8 + 0x34);
      local_264 = (undefined4 **)iVar8;
      FUN_00618780();
    }
LAB_00640132:
    if (*(int *)(iVar8 + 0x34) != 0) {
      local_264 = (undefined4 **)0x640140;
      iVar7 = FUN_0063ca20();
      if (iVar7 == 0) {
        local_264 = (undefined4 **)0x64014b;
        iVar7 = FUN_00632de0();
        if (iVar7 != 0) {
          local_264 = (undefined4 **)0x640156;
          FUN_00632de0();
          local_264 = (undefined4 **)0x64015d;
          uVar6 = FUN_0063c7f0();
          if ((uVar6 & 0x1000000) != 0) goto LAB_00640164;
        }
      }
      else {
LAB_00640164:
        local_264 = (undefined4 **)(iVar8 + 4);
        local_268 = (int *)0x64016f;
        FUN_00c56200();
      }
    }
  }
  if (*(int *)(iVar8 + 0x58) != 0) {
    local_268 = *(int **)(iVar8 + 0x14);
    local_264 = (undefined4 **)local_268[2];
    local_264 = (undefined4 **)FUN_006179a0();
    local_268 = (int *)0x64018e;
    FUN_006493c0();
  }
  if (*(int *)(iVar8 + 0x1c) != 0) {
    local_264 = (undefined4 **)0x64019a;
    FUN_0063c300();
  }
  *(uint *)(iVar8 + 0x38) = *(uint *)(iVar8 + 0x38) & 0xfff3ffff;
  local_268 = *(int **)(iVar8 + 0x14);
  *(undefined4 *)(iVar8 + 0x3c) = 0;
  *(undefined4 *)(iVar8 + 0x40) = 0;
  local_264 = (undefined4 **)local_268[4];
  if (local_264 == (undefined4 **)0x0) {
    ExceptionList = local_1c;
    return;
  }
  local_268 = (int *)FUN_00617d40();
  local_28 = (undefined4 *)*local_268;
  local_264 = &local_28;
  local_24 = FUN_0063fad0();
  if (local_24 == 0) {
    ExceptionList = local_1c;
    return;
  }
  local_264 = (undefined4 **)local_30;
  local_268 = local_210;
  FUN_00610190();
  local_30 = (int *)FUN_00617d40(*(int *)(iVar8 + 0x14),
                                 *(undefined4 *)(*(int *)(iVar8 + 0x14) + 0x10));
  puVar4 = (ushort *)FUN_00617d50(local_30,local_30[1]);
  local_264 = (undefined4 **)0x640217;
  FUN_00c6a0d0();
  local_1cc = local_24;
  local_264 = (undefined4 **)(uint)*puVar4;
  local_268 = (int *)0x64022f;
  FUN_0063c390();
  local_264 = (undefined4 **)0x4;
  local_268 = (int *)&local_29;
  FUN_0063da50();
  local_264 = (undefined4 **)0x640247;
  cVar1 = FUN_005e83a0();
  if (cVar1 == '\0') {
    local_264 = (undefined4 **)0x5;
    local_268 = (int *)&local_29;
    FUN_0063da80();
    local_264 = (undefined4 **)0x640267;
    cVar1 = FUN_005e83a0();
    if (cVar1 != '\0') {
      local_264 = (undefined4 **)0x2;
      goto LAB_0064026d;
    }
  }
  else {
    local_264 = (undefined4 **)0x1;
LAB_0064026d:
    local_268 = (int *)0x640278;
    FUN_0063c3b0();
  }
  local_140 = *(undefined4 *)(puVar4 + 4);
  local_130 = *(undefined4 *)(puVar4 + 6);
  local_128 = *(undefined4 *)(puVar4 + 8);
  local_264 = (undefined4 **)0x0;
  local_268 = *(int **)(puVar4 + 0x10);
  FUN_005e83c0(*(undefined4 *)(puVar4 + 0xc),*(undefined4 *)(puVar4 + 0xe));
  local_264 = (undefined4 **)0x0;
  local_268 = *(int **)(puVar4 + 0x16);
  FUN_005e83c0(*(undefined4 *)(puVar4 + 0x12),*(undefined4 *)(puVar4 + 0x14));
  local_13c = *(undefined4 *)(puVar4 + 0x18);
  local_138 = *(undefined4 *)(puVar4 + 0x1a);
  local_134 = *(undefined4 *)(puVar4 + 0x1c);
  local_264 = (undefined4 **)0x0;
  local_268 = *(int **)(puVar4 + 0x22);
  FUN_005e83c0(*(undefined4 *)(puVar4 + 0x1e),*(undefined4 *)(puVar4 + 0x20));
  local_264 = (undefined4 **)0x0;
  local_268 = (int *)0x0;
  puVar2 = (undefined4 *)FUN_0060fa80();
  local_264 = (undefined4 **)0x1;
  *puVar2 = *(undefined4 *)(puVar4 + 0x24);
  local_268 = (int *)0x0;
  puVar2 = (undefined4 *)FUN_0060fa80();
  local_264 = (undefined4 **)0x2;
  *puVar2 = *(undefined4 *)(puVar4 + 0x26);
  local_268 = (int *)0x0;
  puVar2 = (undefined4 *)FUN_0060fa80();
  local_264 = (undefined4 **)0x0;
  *puVar2 = *(undefined4 *)(puVar4 + 0x28);
  local_268 = (int *)0x1;
  puVar2 = (undefined4 *)FUN_0060fa80();
  local_264 = (undefined4 **)0x1;
  *puVar2 = *(undefined4 *)(puVar4 + 0x2a);
  local_268 = (int *)0x1;
  puVar2 = (undefined4 *)FUN_0060fa80();
  local_264 = (undefined4 **)0x2;
  *puVar2 = *(undefined4 *)(puVar4 + 0x2c);
  local_268 = (int *)0x1;
  puVar2 = (undefined4 *)FUN_0060fa80();
  *puVar2 = *(undefined4 *)(puVar4 + 0x2e);
  local_264 = (undefined4 **)0x0;
  local_268 = (int *)0x2;
  puVar2 = (undefined4 *)FUN_0060fa80();
  local_264 = (undefined4 **)0x1;
  *puVar2 = *(undefined4 *)(puVar4 + 0x30);
  local_268 = (int *)0x2;
  puVar2 = (undefined4 *)FUN_0060fa80();
  local_264 = (undefined4 **)0x2;
  *puVar2 = *(undefined4 *)(puVar4 + 0x32);
  local_268 = (int *)0x2;
  puVar2 = (undefined4 *)FUN_0060fa80();
  *puVar2 = *(undefined4 *)(puVar4 + 0x34);
  local_1d0 = (undefined4 *)*local_30;
  if (*local_30 == -1) {
    local_1d0 = local_28;
  }
  local_105 = (char)puVar4[1];
  if (local_105 < '\x02') {
    local_105 = '\x01';
  }
  if (*(int *)(iVar8 + 0x48) != 0) {
    local_264 = (undefined4 **)0x640413;
    FUN_00536040();
  }
  local_264 = (undefined4 **)0x220;
  local_268 = (int *)0x64041d;
  local_28 = (undefined4 *)FUN_0063db80();
  local_14 = 4;
  if (local_28 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    local_264 = &local_1d0;
    local_268 = (int *)0x64043c;
    uVar5 = FUN_00c58b40();
  }
  local_264 = (undefined4 **)local_210;
  local_14 = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x48) = uVar5;
  local_268 = (int *)0x640458;
  FUN_00c588b0();
  local_268 = *(int **)(iVar8 + 0x48);
  local_264 = (undefined4 **)iVar8;
  FUN_00618780();
  local_28 = &local_268;
  FUN_0063c560(iVar8);
  FUN_00c6d680(0xffffffff);
  if (*(int *)(iVar8 + 0x7c) == 0) {
    if (*(int *)(iVar8 + 0x5c) == 0) goto LAB_0064049c;
    local_264 = (undefined4 **)0x640489;
    uVar6 = FUN_0063c7f0();
    if ((uVar6 & 0x1000000) == 0) goto LAB_0064049c;
  }
  local_264 = (undefined4 **)(iVar8 + 4);
  local_268 = (int *)0x64049c;
  FUN_00c56200();
LAB_0064049c:
  *(undefined4 *)(iVar8 + 0x3c) = 1;
  ExceptionList = local_1c;
  return;
}

