// rea decompile_all
// name: FUN_00626060
// address: 0x626060
// body: available
// range: 0x626060-0x6261c9 inclusive
// range: 0x6261d0-0x6264ac inclusive
// range: 0x6264b0-0x626af0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00626060(int param_1)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  short *psVar8;
  undefined4 *puVar9;
  undefined4 *in_ECX;
  char *pcVar10;
  float10 fVar11;
  undefined1 *puVar12;
  undefined1 local_140 [64];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [24];
  undefined1 local_98 [4];
  uint local_94;
  undefined1 local_90 [24];
  short *local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  
  if ((param_1 != 0) || ((*(byte *)(in_ECX + 0x4c) & 0x22) != 0)) {
    local_24 = in_ECX;
    iVar3 = FUN_00620890();
    if (iVar3 == 0) {
      iVar3 = FUN_006208b0();
      if (iVar3 != 0) {
        puVar4 = (undefined4 *)FUN_00625460(&local_1c);
        local_18 = *puVar4;
        uVar5 = FUN_00625480(&local_44);
        cVar2 = FUN_00625560(uVar5);
        while (cVar2 != '\0') {
          iVar3 = thunk_FUN_00620a30();
          local_74 = iVar3;
          piVar7 = (int *)FUN_006208c0((int)*(short *)(iVar3 + 4));
          local_1c = *piVar7;
          local_28 = FUN_0042be00(0);
          FUN_004134e0(0x47c35000,0x47c35000,0x47c35000,0);
          FUN_004134e0(0xc7c35000,0xc7c35000,0xc7c35000,0);
          puVar4 = in_ECX + 0x18;
          puVar12 = local_140;
          FUN_00622c60(puVar12,puVar4);
          FUN_0041c4f0(puVar12,puVar4);
          local_30 = FUN_00620840((int)*(short *)(iVar3 + 4));
          piVar7 = (int *)FUN_00623390(local_98);
          local_14 = *piVar7;
          uVar5 = FUN_006233b0(&local_78);
          cVar2 = FUN_00625520(uVar5);
          while (cVar2 != '\0') {
            psVar8 = (short *)FUN_006209a0();
            local_1c = FUN_00622c40((int)*psVar8);
            if (local_1c != 0) {
              local_94 = FUN_00622c10();
              local_20 = 0;
              if (0 < (int)local_94) {
                do {
                  FUN_00622c20(local_20);
                  FUN_00622c00();
                  iVar3 = FUN_00620720();
                  pcVar10 = "\x01\x02";
                  local_2c = 8;
                  do {
                    FUN_004134e0(*(undefined4 *)(iVar3 + 0x10 + pcVar10[-1] * 4),
                                 *(undefined4 *)(iVar3 + 0x10 + *pcVar10 * 4),
                                 *(undefined4 *)(iVar3 + 0x10 + pcVar10[1] * 4),0);
                    FUN_00413510(local_140);
                    FUN_00622ad0(&local_70);
                    FUN_00622ae0(&local_70);
                    pcVar10 = pcVar10 + 3;
                    local_2c = local_2c + -1;
                  } while (local_2c != 0);
                  local_20 = local_20 + 1;
                  local_2c = 0;
                } while (local_20 < (int)local_94);
                iVar3 = local_74;
                in_ECX = local_24;
              }
            }
            FUN_006209b0();
            uVar5 = FUN_006233b0(&local_78);
            cVar2 = FUN_00625520(uVar5);
          }
          uVar5 = 0x3f000000;
          puVar4 = &local_60;
          FUN_0041c1a0(local_f0,local_b0);
          FUN_0041c140(puVar4,uVar5);
          uVar5 = 0x3f000000;
          puVar4 = &local_40;
          FUN_00413370(local_d0,local_90);
          FUN_0041c140(puVar4,uVar5);
          *(undefined4 *)(iVar3 + 8) = local_60;
          *(undefined4 *)(iVar3 + 0xc) = local_5c;
          *(undefined4 *)(iVar3 + 0x10) = local_58;
          *(undefined4 *)(iVar3 + 0x14) = local_40;
          *(undefined4 *)(iVar3 + 0x18) = local_3c;
          *(undefined4 *)(iVar3 + 0x1c) = local_38;
          fVar11 = (float10)FUN_00413450();
          *(float *)(iVar3 + 0x20) = (float)fVar11;
          FUN_006234d0();
          uVar5 = FUN_00625480(&local_44);
          cVar2 = FUN_00625560(uVar5);
        }
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_00625460(&local_1c);
      local_18 = *puVar4;
      uVar5 = FUN_00625480(&local_1c);
      cVar2 = FUN_00625560(uVar5);
      while (cVar2 != '\0') {
        iVar3 = thunk_FUN_00620a30();
        local_28 = iVar3;
        puVar4 = (undefined4 *)FUN_006208a0((int)*(short *)(iVar3 + 4));
        local_44 = *puVar4;
        iVar6 = FUN_00429cd0();
        iVar6 = (int)*(short *)(iVar6 + 6 + *(short *)(iVar3 + 6) * 0x50);
        FUN_00622b70(iVar6);
        FUN_00499cc0();
        local_78 = (short *)FUN_00499cb0(iVar6);
        local_2c = (int)*local_78;
        FUN_004134e0(0x47c35000,0x47c35000,0x47c35000,0);
        FUN_004134e0(0xc7c35000,0xc7c35000,0xc7c35000,0);
        local_20 = 0;
        if (0 < local_2c) {
          do {
            iVar3 = FUN_004ba7f0(local_20);
            local_74 = iVar3;
            FUN_00429db0(local_140,(int)*(short *)(iVar3 + 4));
            local_94 = (uint)*(ushort *)(iVar3 + 6);
            local_14 = 0;
            if (local_94 != 0) {
              do {
                iVar3 = FUN_004ba830(local_14);
                pcVar10 = "\x01\x02";
                local_30 = 8;
                do {
                  FUN_004134e0(*(undefined4 *)(iVar3 + 0x30 + pcVar10[-1] * 4),
                               *(undefined4 *)(iVar3 + 0x30 + *pcVar10 * 4),
                               *(undefined4 *)(iVar3 + 0x30 + pcVar10[1] * 4),0);
                  FUN_00413510(local_140);
                  FUN_00622ad0(&local_60);
                  FUN_00622ae0(&local_60);
                  pcVar10 = pcVar10 + 3;
                  local_30 = local_30 + -1;
                } while (local_30 != 0);
                local_14 = local_14 + 1;
                local_30 = 0;
              } while (local_14 < (int)local_94);
              in_ECX = local_24;
            }
            local_20 = local_20 + 1;
          } while (local_20 < local_2c);
          iVar3 = local_28;
        }
        uVar5 = 0x3f000000;
        puVar4 = &local_70;
        FUN_0041c1a0(local_d0,local_90);
        FUN_0041c140(puVar4,uVar5);
        uVar5 = 0x3f000000;
        puVar4 = &local_40;
        FUN_00413370(local_f0,local_b0);
        FUN_0041c140(puVar4,uVar5);
        *(undefined4 *)(iVar3 + 8) = local_70;
        *(undefined4 *)(iVar3 + 0xc) = local_6c;
        *(undefined4 *)(iVar3 + 0x10) = local_68;
        *(undefined4 *)(iVar3 + 0x14) = local_40;
        *(undefined4 *)(iVar3 + 0x18) = local_3c;
        *(undefined4 *)(iVar3 + 0x1c) = local_38;
        fVar11 = (float10)FUN_00413450();
        *(float *)(iVar3 + 0x20) = (float)fVar11;
        FUN_006234d0();
        uVar5 = FUN_00625480(&local_1c);
        cVar2 = FUN_00625560(uVar5);
      }
    }
    puVar4 = (undefined4 *)FUN_00625400(local_98);
    local_18 = *puVar4;
    uVar5 = FUN_00625420(&local_28);
    cVar2 = FUN_00623490(uVar5);
    while (cVar2 != '\0') {
      FUN_004134e0(0x47c35000,0x47c35000,0x47c35000,0);
      FUN_004134e0(0xc7c35000,0xc7c35000,0xc7c35000,0);
      puVar4 = (undefined4 *)thunk_FUN_00620a00();
      local_24 = puVar4;
      piVar7 = (int *)FUN_00625300(local_98);
      local_14 = *piVar7;
      uVar5 = FUN_00625320(&local_1c);
      cVar2 = FUN_00625520(uVar5);
      if (cVar2 != '\0') {
        do {
          psVar8 = (short *)FUN_006209a0();
          iVar3 = FUN_00620950((int)*psVar8);
          FUN_004134e0(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                       *(undefined4 *)(iVar3 + 0x10),0);
          FUN_004134e0(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),
                       *(undefined4 *)(iVar3 + 0x1c),0);
          uVar5 = FUN_00413370(local_f0,&local_40);
          FUN_00622ad0(uVar5);
          uVar5 = FUN_0041c1a0(local_d0,&local_40);
          FUN_00622ae0(uVar5);
          FUN_006209b0();
          uVar5 = FUN_00625320(&local_1c);
          cVar2 = FUN_00625520(uVar5);
        } while (cVar2 != '\0');
        puVar4 = local_24;
      }
      uVar5 = 0x3f000000;
      puVar12 = local_b0;
      FUN_0041c1a0(local_100,local_90);
      puVar9 = (undefined4 *)FUN_0041c140(puVar12,uVar5);
      local_60 = *puVar9;
      local_5c = puVar9[1];
      uVar5 = 0x3f000000;
      local_58 = puVar9[2];
      local_54 = puVar9[3];
      puVar12 = local_e0;
      FUN_00413370(local_c0,&local_70);
      puVar9 = (undefined4 *)FUN_0041c140(puVar12,uVar5);
      local_40 = *puVar9;
      local_3c = puVar9[1];
      local_38 = puVar9[2];
      local_34 = puVar9[3];
      *puVar4 = local_60;
      puVar4[1] = local_5c;
      puVar4[2] = local_58;
      fVar11 = (float10)FUN_00413450();
      puVar4[3] = (float)fVar11;
      FUN_00623460();
      uVar5 = FUN_00625420(&local_28);
      cVar2 = FUN_00623490(uVar5);
    }
    iVar3 = FUN_00622ea0();
    if (iVar3 != 0) {
      FUN_004134e0(0x47c35000,0x47c35000,0x47c35000,0);
      FUN_004134e0(0xc7c35000,0xc7c35000,0xc7c35000,0);
      puVar4 = (undefined4 *)FUN_00625460(local_98);
      local_14 = *puVar4;
      uVar5 = FUN_00625480(&local_1c);
      cVar2 = FUN_00625560(uVar5);
      while (cVar2 != '\0') {
        iVar3 = thunk_FUN_00620a30();
        FUN_004134e0(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                     *(undefined4 *)(iVar3 + 0x10),0);
        FUN_004134e0(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),
                     *(undefined4 *)(iVar3 + 0x1c),0);
        uVar5 = FUN_00413370(local_c0,local_b0);
        FUN_00622ad0(uVar5);
        uVar5 = FUN_0041c1a0(local_e0,local_b0);
        FUN_00622ae0(uVar5);
        FUN_006234d0();
        uVar5 = FUN_00625480(&local_1c);
        cVar2 = FUN_00625560(uVar5);
      }
      uVar5 = 0x3f000000;
      puVar12 = local_c0;
      FUN_0041c1a0(local_e0,local_90);
      puVar4 = (undefined4 *)FUN_0041c140(puVar12,uVar5);
      in_ECX[0x68] = *puVar4;
      in_ECX[0x69] = puVar4[1];
      in_ECX[0x6a] = puVar4[2];
      uVar5 = 0x3f000000;
      puVar12 = local_100;
      in_ECX[0x6b] = puVar4[3];
      FUN_00413370(local_c0,&local_70);
      puVar4 = (undefined4 *)FUN_0041c140(puVar12,uVar5);
      in_ECX[0x70] = *puVar4;
      in_ECX[0x71] = puVar4[1];
      in_ECX[0x72] = puVar4[2];
      in_ECX[0x73] = puVar4[3];
      fVar11 = (float10)FUN_00413450();
      in_ECX[0x6c] = (float)fVar11;
      FUN_004135f0(in_ECX + 0x68,in_ECX + 0x28);
      in_ECX[0x4c] = in_ECX[0x4c] & 0xffffffdf;
      return;
    }
    in_ECX[0x68] = in_ECX[0x24];
    in_ECX[0x69] = in_ECX[0x25];
    in_ECX[0x6a] = in_ECX[0x26];
    in_ECX[0x6b] = in_ECX[0x27];
    FUN_004134e0(in_ECX[0x6c],in_ECX[0x6c],in_ECX[0x6c],0);
    puVar1 = PTR_DAT_01ed7834;
    in_ECX[0x74] = *(undefined4 *)PTR_DAT_01ed7834;
    in_ECX[0x75] = *(undefined4 *)(puVar1 + 4);
    in_ECX[0x76] = *(undefined4 *)(puVar1 + 8);
    uVar5 = *(undefined4 *)(puVar1 + 0xc);
    in_ECX[0x4c] = in_ECX[0x4c] & 0xffffffdf;
    in_ECX[0x77] = uVar5;
  }
  return;
}

