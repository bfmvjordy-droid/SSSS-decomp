// rea decompile_all
// name: FUN_009458e0
// address: 0x9458e0
// body: available
// range: 0x9458e0-0x9461a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009458e0(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int unaff_EDI;
  char *pcVar10;
  undefined4 uVar11;
  undefined1 local_e0 [4];
  char acStack_dc [19];
  char local_c9;
  undefined1 local_a0 [4];
  int local_9c;
  char local_7c [12];
  int *local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_50 = 0;
  local_8 = 0;
  *(undefined4 *)(unaff_EDI + 0x50) = 0;
  do {
    local_14 = 0;
    iVar3 = FUN_00e7047f(*(undefined4 *)(unaff_EDI + 0x11c),2);
    if (iVar3 == 0) {
      return local_8;
    }
    FUN_00e70437(*(undefined4 *)(unaff_EDI + 0x11c),2,0xffffffff,&local_10);
    if (*(int *)(unaff_EDI + 0x1c0) != 0) {
      puVar9 = (undefined4 *)0x0;
      iVar3 = FUN_00e6f09b(local_10,local_c,local_a0);
      if ((iVar3 != 0) && (local_c != local_9c + 8)) {
        FUN_00e70437(*(undefined4 *)(unaff_EDI + 0x11c),2,0xffffffff,&local_2c);
        puVar9 = &local_2c;
      }
      (**(code **)(unaff_EDI + 0x1c0))(&local_10,puVar9,*(undefined4 *)(unaff_EDI + 0x1c4));
      if (puVar9 != (undefined4 *)0x0) {
        FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_2c);
      }
    }
    local_64 = FUN_00e6f30d(local_10,local_c,&local_60);
    iVar3 = FUN_0094a080(local_64,local_60,0x4c);
    if (iVar3 == 0) {
      FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_10);
      uVar11 = *(undefined4 *)(unaff_EDI + 300);
      pcVar10 = "E06100901M : Failed MPV_SearchDelim().";
      goto LAB_00946187;
    }
    FUN_0094a490(*(undefined4 *)(unaff_EDI + 0x54),local_e0,0x40);
    local_30 = (local_10 - iVar3) + local_c;
    local_34 = iVar3;
    iVar3 = FUN_0094bf30(*(undefined4 *)(unaff_EDI + 0x54),&local_34,&local_68);
    if (iVar3 != 0) {
      FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_10);
      uVar11 = *(undefined4 *)(unaff_EDI + 300);
      pcVar10 = "E06100902M : failed MPV_DecodePicAtr().";
      goto LAB_00946187;
    }
    iVar3 = FUN_0094bf90(*(undefined4 *)(unaff_EDI + 0x54),(int *)(unaff_EDI + 0x98));
    if (iVar3 != 0) {
      FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_10);
      uVar11 = *(undefined4 *)(unaff_EDI + 300);
      pcVar10 = "E06100903M : MPV_GetPicAtr().";
      goto LAB_00946187;
    }
    local_58 = *(int *)(unaff_EDI + 0x9c);
    local_18 = *(int *)(unaff_EDI + 0xb0);
    iVar3 = *(int *)(unaff_EDI + 0x98);
    FUN_0094a4c0(*(undefined4 *)(unaff_EDI + 0x54),0,&local_6c);
    local_4c = 0;
    builtin_strncpy(local_7c,"<SUDPS_>",9);
    if (0x17 < local_6c) {
      uVar4 = 0;
      do {
        if (acStack_dc[uVar4] != local_7c[uVar4]) goto LAB_00945aa1;
        uVar4 = uVar4 + 1;
      } while (uVar4 < 8);
      if (local_c9 == 'C') {
        local_4c = 1;
      }
    }
LAB_00945aa1:
    local_34 = local_34 + local_68;
    local_30 = local_30 - local_68;
    FUN_00e70437(*(undefined4 *)(unaff_EDI + 0x44),0,0xffffffff,&local_20);
    if (local_20 == (int *)0x0) {
      FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_10);
      uVar11 = 0;
      pcVar10 = "E06100904M : Can\'t get chunk data from frame buffer Sj.";
      goto LAB_00946187;
    }
    local_70 = local_20;
    iVar3 = iVar3 + 0xf;
    uVar4 = (iVar3 >> 0x1f & 0xfU) + iVar3;
    uVar5 = uVar4 & 0xfffffff0;
    iVar3 = uVar5 + 0x7f;
    local_5c = (int)(iVar3 + (iVar3 >> 0x1f & 0x7fU)) >> 7;
    iVar3 = ((int)(uVar5 - ((int)uVar4 >> 0x1f)) >> 1) + 0x7f;
    local_54 = (int)(iVar3 + (iVar3 >> 0x1f & 0x7fU)) >> 7;
    local_24 = local_54 << 7;
    uVar2 = (undefined2)local_24;
    *(undefined2 *)(unaff_EDI + 0x84) = uVar2;
    piVar1 = (int *)(unaff_EDI + 0x58);
    uVar8 = (undefined2)(local_5c << 7);
    *(undefined2 *)(unaff_EDI + 0x86) = uVar8;
    local_40 = *local_20;
    *(int *)(unaff_EDI + 0x80) = local_40;
    iVar3 = (int)(local_58 + 0x1f + (local_58 + 0x1f >> 0x1f & 0x1fU)) >> 5;
    iVar6 = iVar3 * local_5c * 0x1000;
    local_40 = local_40 + iVar6;
    *(int *)(unaff_EDI + 0x78) = local_40;
    iVar3 = ((iVar3 * 0x20) / 2) * local_54 * 0x80;
    *(int *)(unaff_EDI + 0x7c) = local_40 + iVar3;
    *(int *)(unaff_EDI + 0x88) = unaff_EDI + 0x98;
    if (local_18 < 1) {
LAB_0094616a:
      FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_10);
      uVar11 = 0;
      pcVar10 = "E06100908M : Found D Picture.";
      goto LAB_00946187;
    }
    if (local_18 < 3) {
      if (*(int *)(unaff_EDI + 0x60) == 0) {
        if (*(int *)(unaff_EDI + 0x70) != 0) {
          if (*(int *)(unaff_EDI + 0x70) == 0) goto LAB_00945cde;
          *(undefined2 *)(unaff_EDI + 100) = uVar2;
          *(int *)(unaff_EDI + 0x60) = *(int *)(unaff_EDI + 0x70);
          iVar7 = *(int *)(unaff_EDI + 0x70) + iVar6;
          *piVar1 = iVar7;
          *(int *)(unaff_EDI + 0x5c) = iVar7 + iVar3;
          *(undefined2 *)(unaff_EDI + 0x74) = uVar2;
          iVar6 = iVar6 + *(int *)(unaff_EDI + 0x80);
          *(int *)(unaff_EDI + 0x6c) = iVar3 + iVar6;
          *(undefined2 *)(unaff_EDI + 0x66) = uVar8;
          *(undefined2 *)(unaff_EDI + 0x76) = uVar8;
          *(int *)(unaff_EDI + 0x70) = *(int *)(unaff_EDI + 0x80);
          *(int *)(unaff_EDI + 0x68) = iVar6;
          local_38 = *(undefined4 *)(unaff_EDI + 0x4c);
          *(undefined4 *)(unaff_EDI + 0x50) = *(undefined4 *)(unaff_EDI + 0x60);
          local_3c = *(int *)(unaff_EDI + 0x48);
          if (local_3c == 0) {
            FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_10);
            uVar11 = 0;
            pcVar10 = "E06100905M : Failed in crivmpv_DecodeOnePictureInPool() [IP-1]";
            goto LAB_00946187;
          }
          goto LAB_00945d71;
        }
        if (local_18 != 2) {
          if (*(int *)(unaff_EDI + 0x28) != 1) {
            *(undefined2 *)(unaff_EDI + 0x76) = uVar8;
            *(undefined2 *)(unaff_EDI + 0x74) = uVar2;
            iVar6 = iVar6 + *(int *)(unaff_EDI + 0x80);
            *(int *)(unaff_EDI + 0x68) = iVar6;
            *(int *)(unaff_EDI + 0x6c) = iVar3 + iVar6;
            *(int *)(unaff_EDI + 0x70) = *(int *)(unaff_EDI + 0x80);
            *(undefined4 *)(unaff_EDI + 0x50) = 0;
            *(int **)(unaff_EDI + 0x48) = local_20;
            *(undefined4 *)(unaff_EDI + 0x4c) = local_1c;
            goto LAB_00945dae;
          }
          *(undefined4 *)(unaff_EDI + 0x50) = *(undefined4 *)(unaff_EDI + 0x80);
          local_20[0x24] = *(int *)(unaff_EDI + 0x13c);
          FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x44),1,&local_20);
          goto LAB_00945d9c;
        }
        if (*(int *)(unaff_EDI + 0x28) != 1) goto LAB_00945bc1;
        local_14 = 4;
      }
      else {
LAB_00945cde:
        *(undefined2 *)(unaff_EDI + 100) = uVar2;
        *(int *)(unaff_EDI + 0x60) = *(int *)(unaff_EDI + 0x70);
        iVar7 = *(int *)(unaff_EDI + 0x70) + iVar6;
        *piVar1 = iVar7;
        *(int *)(unaff_EDI + 0x5c) = iVar7 + iVar3;
        *(undefined2 *)(unaff_EDI + 0x74) = uVar2;
        iVar6 = iVar6 + *(int *)(unaff_EDI + 0x80);
        *(int *)(unaff_EDI + 0x6c) = iVar3 + iVar6;
        *(undefined2 *)(unaff_EDI + 0x66) = uVar8;
        *(undefined2 *)(unaff_EDI + 0x76) = uVar8;
        *(int *)(unaff_EDI + 0x70) = *(int *)(unaff_EDI + 0x80);
        *(int *)(unaff_EDI + 0x68) = iVar6;
        *(undefined4 *)(unaff_EDI + 0x50) = *(undefined4 *)(unaff_EDI + 0x60);
        iVar3 = FUN_00e7047f(*(undefined4 *)(unaff_EDI + 0x44),3);
        if (iVar3 != 0) {
          FUN_00e70437(*(undefined4 *)(unaff_EDI + 0x44),3,0xffffffff,&local_3c);
          if (local_3c == 0) {
            FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_10);
            uVar11 = 0;
            pcVar10 = "E06100906M : Failed in crivmpv_DecodeOnePictureInPool() [IP-2a]";
            goto LAB_00946187;
          }
          FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x44),0,&local_3c);
        }
        local_3c = *(int *)(unaff_EDI + 0x48);
        local_38 = *(undefined4 *)(unaff_EDI + 0x4c);
        if (local_3c == 0) {
          FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_10);
          uVar11 = 0;
          pcVar10 = "E06100907M : Failed in crivmpv_DecodeOnePictureInPool() [IP-2b]";
          goto LAB_00946187;
        }
LAB_00945d71:
        *(undefined4 *)(local_3c + 0x90) = *(undefined4 *)(unaff_EDI + 0x13c);
        FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x44),1,&local_3c);
        *(undefined4 *)(unaff_EDI + 0x4c) = local_1c;
        *(int **)(unaff_EDI + 0x48) = local_20;
LAB_00945d9c:
        *(int *)(unaff_EDI + 0x130) = *(int *)(unaff_EDI + 0x130) + 1;
        *(int *)(unaff_EDI + 0x1bc) = *(int *)(unaff_EDI + 0x1bc) + 1;
      }
LAB_00945dae:
      iVar6 = *(int *)(unaff_EDI + 0x1b8) + *(int *)(unaff_EDI + 0x1b4);
      iVar3 = *(int *)(unaff_EDI + 0x1bc) + -1 + *(int *)(unaff_EDI + 0x1b4);
      if ((0 < iVar6) && (local_18 == 3)) {
        if (iVar3 < iVar6) {
          local_14 = 2;
          goto LAB_00945dda;
        }
LAB_00945dde:
        if (local_14 == 0) {
          if ((*(int *)(unaff_EDI + 0x1c8) == 1) && (local_18 == 3)) {
            local_14 = 3;
          }
          else {
            if ((*(int *)(unaff_EDI + 0x138) == 0) || (local_18 != 3)) goto LAB_00945ecd;
            local_14 = 1;
          }
        }
        goto LAB_00945e20;
      }
LAB_00945dda:
      if (iVar6 <= iVar3) goto LAB_00945dde;
      if (local_14 != 0) goto LAB_00945e20;
LAB_00945ecd:
      iVar3 = FUN_00e6f09b(local_10,local_c,local_a0);
      if ((iVar3 == 0) || (local_c == local_9c + 8)) {
        local_44 = 0;
        local_48 = 0;
      }
      else {
        FUN_00e70437(*(undefined4 *)(unaff_EDI + 0x11c),2,0xffffffff,&local_2c);
        local_48 = local_2c;
        local_44 = local_28;
      }
      iVar3 = FUN_00944600(&local_34,&local_50,piVar1);
      if (iVar3 != 0) {
        FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_64);
        uVar11 = 0;
        pcVar10 = "E06100909M : Failed MPV_DecodeFrm().";
LAB_00946187:
        FUN_0091eafb(0,pcVar10,uVar11,0,0);
        *(undefined4 *)(unaff_EDI + 0xc) = 4;
        return local_8;
      }
      uVar4 = 1;
      *(int *)(unaff_EDI + 300) = *(int *)(unaff_EDI + 300) + 1;
      local_8 = local_8 + 1;
      local_70[2] = *(int *)(unaff_EDI + 0x80);
      local_70[3] = 0;
      local_70[4] = *(int *)(unaff_EDI + 0x98);
      local_70[5] = *(int *)(unaff_EDI + 0x9c);
      if (*(uint *)(unaff_EDI + 0x30) != 0) {
        uVar4 = (uint)(*(int *)(unaff_EDI + 0x2c) * 1000) / *(uint *)(unaff_EDI + 0x30);
      }
      local_70[6] = uVar4;
      local_70[7] = *(int *)(unaff_EDI + 0x2c);
      local_70[8] = *(int *)(unaff_EDI + 0x30);
      local_70[10] = 0;
      local_70[0xb] = 0;
      local_70[0xc] = *(int *)(unaff_EDI + 0x2c);
      local_70[0xd] = 0;
      local_70[0x23] = 0;
      local_70[0x26] = local_4c;
      if (local_18 == 3) {
        local_20[0x24] = *(int *)(unaff_EDI + 0x13c);
        FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x44),1,&local_20);
        *(int *)(unaff_EDI + 0x130) = *(int *)(unaff_EDI + 0x130) + 1;
      }
      iVar3 = FUN_009444c0();
      if (iVar3 == 1) {
        *(undefined4 *)(unaff_EDI + 0x144) = 1;
        FUN_00945420();
      }
      FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x11c),0,&local_10);
      iVar3 = FUN_00e6f09b(local_10,local_c,local_a0);
      if ((iVar3 != 0) && (local_c != local_9c + 8)) {
        local_2c = local_48;
        local_28 = local_44;
        FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x11c),0,&local_2c);
      }
      *(int *)(unaff_EDI + 0x120) = *(int *)(unaff_EDI + 0x120) + -1;
    }
    else {
      if (local_18 != 3) goto LAB_0094616a;
      if (*(uint *)(unaff_EDI + 0x28) < 3) {
        local_14 = 3;
        goto LAB_00945dae;
      }
      if ((*(int *)(unaff_EDI + 0x70) != 0) && (*(int *)(unaff_EDI + 0x60) != 0)) {
        *(undefined4 *)(unaff_EDI + 0x50) = *(undefined4 *)(unaff_EDI + 0x80);
LAB_00945baa:
        *(int *)(unaff_EDI + 0x1bc) = *(int *)(unaff_EDI + 0x1bc) + 1;
        goto LAB_00945dae;
      }
      local_14 = 3;
      if ((*(int *)(unaff_EDI + 0x70) != 0) || (*(int *)(unaff_EDI + 0x60) != 0)) goto LAB_00945baa;
LAB_00945bc1:
      local_14 = 5;
LAB_00945e20:
      FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x44),0,&local_20);
      FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x11c),0,&local_10);
      iVar3 = FUN_00e6f09b(local_10,local_c,local_a0);
      if ((iVar3 != 0) && (local_c != local_9c + 8)) {
        FUN_00e70437(*(undefined4 *)(unaff_EDI + 0x11c),2,0xffffffff,&local_2c);
        FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x11c),0,&local_2c);
      }
      *(int *)(unaff_EDI + 0x120) = *(int *)(unaff_EDI + 0x120) + -1;
      if (local_14 == 5) {
        *(int *)(unaff_EDI + 0x124) = *(int *)(unaff_EDI + 0x124) + -1;
      }
      else {
        *(int *)(unaff_EDI + 0x13c) = *(int *)(unaff_EDI + 0x13c) + 1;
        if (local_14 == 1) {
          *(int *)(unaff_EDI + 0x138) = *(int *)(unaff_EDI + 0x138) + -1;
        }
      }
    }
    FUN_009452d0();
    if (local_8 != 0) {
      return local_8;
    }
  } while( true );
}

