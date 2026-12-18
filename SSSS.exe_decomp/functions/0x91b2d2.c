// rea decompile_all
// name: FUN_0091b2d2
// address: 0x91b2d2
// body: available
// range: 0x91b2d2-0x91b6ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091b2d2(int param_1,uint param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  int iVar49;
  float *pfVar50;
  float *pfVar51;
  int iVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fStack_114;
  float local_a0;
  float fStack_94;
  float local_90;
  float fStack_84;
  uint local_74;
  uint local_70;
  float *local_6c;
  float *local_68;
  int local_60;
  float *local_5c;
  uint local_20;
  undefined4 local_14;
  
  local_14 = DAT_01ed6da0 ^ (int)register0x00000010 - 0x10U;
  local_70 = 0;
  fVar17 = *(float *)(param_1 + 100);
  fVar18 = *(float *)(param_1 + 0x68);
  fVar19 = *(float *)(param_1 + 0x6c);
  fVar20 = *(float *)(param_1 + 0x70);
  fVar21 = *(float *)(param_1 + 0x54);
  fVar22 = *(float *)(param_1 + 0x58);
  fVar23 = *(float *)(param_1 + 0x5c);
  fVar24 = *(float *)(param_1 + 0x60);
  fVar25 = *(float *)(param_1 + 0x44);
  fVar26 = *(float *)(param_1 + 0x48);
  fVar27 = *(float *)(param_1 + 0x4c);
  fVar28 = *(float *)(param_1 + 0x50);
  fVar29 = *(float *)(param_1 + 0x34);
  fVar30 = *(float *)(param_1 + 0x38);
  fVar31 = *(float *)(param_1 + 0x3c);
  fVar32 = *(float *)(param_1 + 0x40);
  fVar33 = *(float *)(param_1 + 0x74);
  fVar34 = *(float *)(param_1 + 0x78);
  fVar35 = *(float *)(param_1 + 0x7c);
  fVar36 = *(float *)(param_1 + 0x80);
  fVar37 = *(float *)(param_1 + 0x84);
  fVar38 = *(float *)(param_1 + 0x88);
  fVar39 = *(float *)(param_1 + 0x8c);
  fVar40 = *(float *)(param_1 + 0x90);
  fVar41 = *(float *)(param_1 + 0x94);
  fVar42 = *(float *)(param_1 + 0x98);
  fVar43 = *(float *)(param_1 + 0x9c);
  fVar44 = *(float *)(param_1 + 0xa0);
  fVar45 = *(float *)(param_1 + 0xa4);
  fVar46 = *(float *)(param_1 + 0xa8);
  fVar47 = *(float *)(param_1 + 0xac);
  fVar48 = *(float *)(param_1 + 0xb0);
  fVar2 = *(float *)(param_1 + 0x1c);
  if (param_2 != 0) {
    do {
      FUN_0091ae07(param_1,param_2 - local_70,&local_60);
      local_a0 = *(float *)(param_1 + 0xbc);
      fVar55 = *(float *)(param_1 + 0xb8);
      local_74 = 0;
      fVar56 = *(float *)(param_1 + 0xb4);
      pfVar50 = (float *)(local_70 * 4 + param_3);
      local_6c = (float *)(local_70 * 4 + param_4);
      local_90 = *(float *)(param_1 + 0xc0);
      if ((local_20 & 0xfffffff8) != 0) {
        local_68 = local_5c;
        pfVar51 = (float *)(local_60 + 0x10);
        iVar49 = ((local_20 & 0xfffffff8) - 1 >> 3) + 1;
        local_74 = iVar49 * 8;
        fVar57 = fVar56;
        fStack_114 = fVar55;
        fStack_94 = local_a0;
        fStack_84 = local_90;
        do {
          fVar3 = *local_68;
          fVar4 = local_68[1];
          fVar5 = local_68[2];
          fVar6 = local_68[3];
          pfVar1 = (float *)(((int)local_5c - local_60) + (int)pfVar51);
          fVar7 = *pfVar1;
          fVar8 = pfVar1[1];
          fVar56 = pfVar1[2];
          fVar55 = pfVar1[3];
          fVar53 = fVar4 * fVar23 + fVar3 * fVar19 + fVar5 * fVar27 + fVar6 * fVar31 +
                   fVar57 * fVar35 + fStack_114 * fVar39 + fStack_94 * fVar43 + fStack_84 * fVar47;
          fVar54 = fVar4 * fVar24 + fVar3 * fVar20 + fVar5 * fVar28 + fVar6 * fVar32 +
                   fVar57 * fVar36 + fStack_114 * fVar40 + fStack_94 * fVar44 + fStack_84 * fVar48;
          local_a0 = fVar8 * fVar23 + fVar7 * fVar19 + fVar56 * fVar27 + fVar55 * fVar31 +
                     fVar5 * fVar35 + fVar6 * fVar39 + fVar53 * fVar43 + fVar54 * fVar47;
          local_90 = fVar8 * fVar24 + fVar7 * fVar20 + fVar56 * fVar28 + fVar55 * fVar32 +
                     fVar5 * fVar36 + fVar6 * fVar40 + fVar53 * fVar44 + fVar54 * fVar48;
          fVar9 = *pfVar50;
          fVar10 = pfVar50[1];
          fVar11 = pfVar50[2];
          fVar12 = pfVar50[3];
          fVar13 = pfVar50[4];
          fVar14 = pfVar50[5];
          fVar15 = pfVar50[6];
          fVar16 = pfVar50[7];
          *local_6c = fVar3;
          local_6c[1] = fVar4;
          local_6c[2] = fVar5;
          local_6c[3] = fVar6;
          local_6c[4] = fVar7;
          local_6c[5] = fVar8;
          local_6c[6] = fVar56;
          local_6c[7] = fVar55;
          local_68 = local_68 + 8;
          local_6c = local_6c + 8;
          pfVar51[-4] = (fVar4 * fVar21 + fVar3 * fVar17 + fVar5 * fVar25 + fVar6 * fVar29 +
                         fVar57 * fVar33 + fStack_114 * fVar37 + fStack_94 * fVar41 +
                        fStack_84 * fVar45) * fVar2 + fVar9;
          pfVar51[-3] = (fVar4 * fVar22 + fVar3 * fVar18 + fVar5 * fVar26 + fVar6 * fVar30 +
                         fVar57 * fVar34 + fStack_114 * fVar38 + fStack_94 * fVar42 +
                        fStack_84 * fVar46) * fVar2 + fVar10;
          pfVar51[-2] = fVar53 * fVar2 + fVar11;
          pfVar51[-1] = fVar54 * fVar2 + fVar12;
          *pfVar51 = (fVar8 * fVar21 + fVar7 * fVar17 + fVar56 * fVar25 + fVar55 * fVar29 +
                      fVar5 * fVar33 + fVar6 * fVar37 + fVar53 * fVar41 + fVar54 * fVar45) * fVar2 +
                     fVar13;
          pfVar51[1] = (fVar8 * fVar22 + fVar7 * fVar18 + fVar56 * fVar26 + fVar55 * fVar30 +
                        fVar5 * fVar34 + fVar6 * fVar38 + fVar53 * fVar42 + fVar54 * fVar46) * fVar2
                       + fVar14;
          pfVar51[2] = local_a0 * fVar2 + fVar15;
          pfVar51[3] = local_90 * fVar2 + fVar16;
          pfVar51 = pfVar51 + 8;
          pfVar50 = pfVar50 + 8;
          iVar49 = iVar49 + -1;
          fVar57 = fVar56;
          fStack_114 = fVar55;
          fStack_94 = local_a0;
          fStack_84 = local_90;
        } while (iVar49 != 0);
      }
      *(float *)(param_1 + 0xb4) = fVar56;
      *(float *)(param_1 + 0xb8) = fVar55;
      *(float *)(param_1 + 0xbc) = local_a0;
      *(float *)(param_1 + 0xc0) = local_90;
      if (local_74 < local_20) {
        pfVar51 = (float *)(local_60 + local_74 * 4);
        iVar49 = (int)local_6c - (int)pfVar50;
        iVar52 = local_20 - local_74;
        do {
          fVar55 = *(float *)((int)pfVar51 + ((int)local_5c - local_60));
          fVar56 = ((*(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0x30) +
                    *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0xb8) +
                    *(float *)(param_1 + 0x28) * fVar55) -
                   *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0xc0)) -
                   *(float *)(param_1 + 0xbc) * *(float *)(param_1 + 0x24);
          *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xb8);
          *(float *)(param_1 + 0xb8) = fVar55;
          *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
          *(float *)(param_1 + 0xc0) = fVar56;
          *pfVar51 = fVar56 * *(float *)(param_1 + 0x1c) + *pfVar50;
          pfVar51 = pfVar51 + 1;
          *(float *)(iVar49 + (int)pfVar50) = fVar55;
          pfVar50 = pfVar50 + 1;
          iVar52 = iVar52 + -1;
        } while (iVar52 != 0);
      }
      local_70 = local_70 + local_20;
      *(uint *)(param_1 + 0xc) = (*(int *)(param_1 + 0xc) + local_20) % *(uint *)(param_1 + 0x14);
      *(uint *)(param_1 + 8) = (*(int *)(param_1 + 8) + local_20) % *(uint *)(param_1 + 0x14);
    } while (local_70 < param_2);
  }
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 0x10U);
  return;
}

