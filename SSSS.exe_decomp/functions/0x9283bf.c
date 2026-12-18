// rea decompile_all
// name: FUN_009283bf
// address: 0x9283bf
// body: available
// range: 0x9283bf-0x9286c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x009284d2) */

int FUN_009283bf(float *param_1,int param_2,byte *param_3,uint param_4,int *param_5,uint param_6,
                int param_7,uint param_8)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  short sVar7;
  short sVar8;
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
  uint uVar34;
  int iVar35;
  uint uVar36;
  float *pfVar37;
  ushort uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float *local_30;
  int local_2c;
  int local_24;
  uint local_20;
  uint local_1c;
  float *local_18;
  uint local_14;
  
  fVar18 = param_1[8];
  fVar19 = param_1[9];
  fVar20 = param_1[10];
  fVar21 = param_1[0xb];
  uVar34 = (uint)*(byte *)(param_1 + 0x28);
  fVar10 = *param_1;
  fVar11 = param_1[1];
  fVar12 = param_1[2];
  fVar13 = param_1[3];
  fVar14 = param_1[4];
  fVar15 = param_1[5];
  fVar16 = param_1[6];
  fVar17 = param_1[7];
  fVar22 = param_1[0xc];
  fVar23 = param_1[0xd];
  fVar24 = param_1[0xe];
  fVar25 = param_1[0xf];
  fVar26 = param_1[0x10];
  fVar27 = param_1[0x11];
  fVar28 = param_1[0x12];
  fVar29 = param_1[0x13];
  fVar30 = param_1[0x14];
  fVar31 = param_1[0x15];
  fVar32 = param_1[0x16];
  fVar33 = param_1[0x17];
  if (param_6 == uVar34) {
    sVar7 = *(short *)(param_1 + 0x29);
    sVar8 = *(short *)((int)param_1 + 0xa6);
    local_14 = param_4 / (uVar34 * 0x12);
    uVar38 = *(ushort *)((int)param_1 + 0xa2);
    if (param_8 >> 5 <= local_14) {
      local_14 = param_8 >> 5;
    }
    uVar36 = param_2 + 0x1fU >> 5;
    if (uVar36 <= local_14) {
      local_14 = uVar36;
    }
    local_20 = 0;
    if (local_14 != 0) {
      local_24 = 0;
      do {
        local_1c = 0;
        if (uVar34 != 0) {
          local_30 = param_1 + 0x19;
          do {
            bVar6 = *param_3;
            pbVar1 = param_3 + 1;
            if ((bVar6 & 0x80) != 0) goto LAB_009286a7;
            param_3 = param_3 + 2;
            fVar9 = (float)(ushort)(((CONCAT11(bVar6,*pbVar1) ^ uVar38) & 0x1fff) + 1) *
                    3.0517578e-05;
            fVar42 = local_30[-1];
            fVar40 = *local_30;
            uVar38 = sVar7 * uVar38 + sVar8;
            pfVar37 = (float *)(*(int *)(param_7 + local_1c * 4) + local_24);
            local_2c = 4;
            local_18 = pfVar37;
            do {
              fVar2 = *(float *)(&DAT_018582a8 + (uint)(*param_3 >> 4) * 4);
              fVar3 = *(float *)(&DAT_018582a8 + (*param_3 & 0xf) * 4);
              fVar4 = *(float *)(&DAT_018582a8 + (uint)(param_3[1] >> 4) * 4);
              fVar5 = *(float *)(&DAT_018582a8 + (param_3[1] & 0xf) * 4);
              fVar39 = fVar40 * fVar16 + fVar42 * fVar12 + fVar2 * fVar9 * fVar20 +
                       fVar3 * fVar9 * fVar24 + fVar4 * fVar9 * fVar28 + fVar5 * fVar9 * fVar32;
              fVar41 = fVar40 * fVar17 + fVar42 * fVar13 + fVar2 * fVar9 * fVar21 +
                       fVar3 * fVar9 * fVar25 + fVar4 * fVar9 * fVar29 + fVar5 * fVar9 * fVar33;
              *local_18 = fVar40 * fVar14 + fVar42 * fVar10 + fVar2 * fVar9 * fVar18 +
                          fVar3 * fVar9 * fVar22 + fVar4 * fVar9 * fVar26 + fVar5 * fVar9 * fVar30;
              local_18[1] = fVar40 * fVar15 + fVar42 * fVar11 + fVar2 * fVar9 * fVar19 +
                            fVar3 * fVar9 * fVar23 + fVar4 * fVar9 * fVar27 + fVar5 * fVar9 * fVar31
              ;
              local_18[2] = fVar39;
              local_18[3] = fVar41;
              fVar2 = *(float *)(&DAT_018582a8 + (uint)(param_3[2] >> 4) * 4);
              fVar3 = *(float *)(&DAT_018582a8 + (param_3[2] & 0xf) * 4);
              fVar4 = *(float *)(&DAT_018582a8 + (uint)(param_3[3] >> 4) * 4);
              fVar5 = *(float *)(&DAT_018582a8 + (param_3[3] & 0xf) * 4);
              fVar40 = fVar41 * fVar12 + fVar39 * fVar16 + fVar2 * fVar9 * fVar20 +
                       fVar3 * fVar9 * fVar24 + fVar4 * fVar9 * fVar28 + fVar5 * fVar9 * fVar32;
              fVar42 = fVar41 * fVar13 + fVar39 * fVar17 + fVar2 * fVar9 * fVar21 +
                       fVar3 * fVar9 * fVar25 + fVar4 * fVar9 * fVar29 + fVar5 * fVar9 * fVar33;
              param_3 = param_3 + 4;
              local_2c = local_2c + -1;
              local_18[4] = fVar41 * fVar10 + fVar39 * fVar14 + fVar2 * fVar9 * fVar18 +
                            fVar3 * fVar9 * fVar22 + fVar4 * fVar9 * fVar26 + fVar5 * fVar9 * fVar30
              ;
              local_18[5] = fVar41 * fVar11 + fVar39 * fVar15 + fVar2 * fVar9 * fVar19 +
                            fVar3 * fVar9 * fVar23 + fVar4 * fVar9 * fVar27 + fVar5 * fVar9 * fVar31
              ;
              local_18[6] = fVar40;
              local_18[7] = fVar42;
              local_18 = local_18 + 8;
            } while (local_2c != 0);
            local_1c = local_1c + 1;
            local_30[-1] = pfVar37[0x1f] + 1.9074068e-06;
            *local_30 = pfVar37[0x1e] + 1.9074068e-06;
            local_30 = local_30 + 2;
          } while (local_1c < uVar34);
        }
        local_20 = local_20 + 1;
        local_24 = local_24 + 0x80;
      } while (local_20 < local_14);
    }
    *(ushort *)((int)param_1 + 0xa2) = uVar38;
LAB_009286a7:
    *param_5 = local_20 * uVar34 * 0x12;
    iVar35 = local_20 << 5;
  }
  else {
    FUN_0091eafb(0,"E05122202A",param_6,uVar34,param_1);
    iVar35 = 0;
  }
  return iVar35;
}

