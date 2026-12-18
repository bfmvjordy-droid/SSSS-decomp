// rea decompile_all
// name: FUN_00d59db0
// address: 0xd59db0
// body: available
// range: 0xd59db0-0xd5ad99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d59db0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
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
  byte bVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  float *pfVar30;
  float *local_1ac;
  int local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  uint local_19c;
  undefined4 local_198;
  undefined4 local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  
  local_198 = *(undefined4 *)(param_4 + 0x18);
  local_1a0 = param_1;
  local_19c = (uint)*(ushort *)(param_4 + 4);
  local_194 = *(undefined4 *)(param_4 + 0x1c);
  local_190 = param_4 + 0x20;
  local_18c = param_4 + 0x20 + local_19c * 0x90;
  local_188 = local_19c * 0x4f0 + 0x40 + param_4;
  local_184 = param_3;
  local_180 = local_19c * 0xf0 + 0x20 + param_4;
  local_17c = local_19c * 0x4f4 + 0x44 + param_4;
  local_174 = local_19c * 0x4d0 + 0x40 + param_4;
  local_178 = local_19c * 0x4b0 + 0x20 + param_4;
  FUN_00ef1ee0(param_2,&local_1a0,local_174);
  iVar29 = 0;
  if (0 < (int)local_19c) {
    local_1ac = (float *)0x0;
    do {
      iVar28 = 0;
      iVar27 = 0;
      do {
        bVar24 = *(byte *)((int)local_1ac + local_17c) >> ((byte)iVar27 & 0x1f) & 3;
        if (bVar24 == 2) {
          *(undefined4 *)(local_174 + 0x10 + (iVar28 + iVar29 * 8) * 4) = 0;
        }
        else if (bVar24 != 0) {
          FUN_00ef10a0(iVar29,iVar28,local_17c,local_174);
        }
        iVar27 = iVar27 + 2;
        iVar28 = iVar28 + 1;
      } while (iVar27 < 6);
      local_1ac = local_1ac + 0x10;
      iVar29 = iVar29 + 1;
    } while (iVar29 < (int)local_19c);
  }
  FUN_00ef13a0(&local_1a0,local_178);
  local_1a4 = 0;
  local_1a8 = -1;
  local_1ac = (float *)0xffffffff;
  FUN_00ef2520(&local_1a0,&local_1a8,&local_1ac,&local_1a4,local_17c);
  while (-1 < local_1a8) {
    FUN_00ef3c90(local_1a8,local_19c,local_17c,local_180);
    FUN_00ef23b0(local_1a8,local_1ac,&local_1a0,local_174);
    FUN_00ef13a0(&local_1a0,local_178);
    local_1a4 = 0;
    local_1a8 = -1;
    local_1ac = (float *)0xffffffff;
    FUN_00ef2520(&local_1a0,&local_1a8,&local_1ac,&local_1a4,local_17c);
  }
  FUN_00ef13a0(&local_1a0,local_178);
  local_1a4 = 0;
  local_1a8 = -1;
  local_1ac = (float *)0xffffffff;
  FUN_00ef14b0(&local_1a0,&local_1a8,&local_1ac,&local_1a4,local_17c);
  while (-1 < local_1a8) {
    FUN_00ef3c90(local_1a8,local_19c,local_17c,local_180);
    FUN_00ef10a0(local_1a8,local_1ac,local_17c,local_174);
    FUN_00ef13a0(&local_1a0,local_178);
    local_1a4 = 0;
    local_1a8 = -1;
    local_1ac = (float *)0xffffffff;
    FUN_00ef14b0(&local_1a0,&local_1a8,&local_1ac,&local_1a4,local_17c);
  }
  fVar16 = 0.0;
  local_1a4 = local_19c - 1;
  if (local_1a4 < 0) {
    return;
  }
  local_1a8 = local_1a4 * 0x3c0;
  iVar27 = local_1a4 * 0x60;
  iVar29 = local_1a4 * 0x90;
  local_1ac = (float *)(local_1a4 * 0x20 + 0x38 + local_178);
  pfVar30 = (float *)(param_5 + 8 + local_1a4 * 0x18);
  fVar17 = fVar16;
  fVar18 = fVar16;
  fVar21 = fVar16;
  fVar22 = fVar16;
  fVar23 = fVar16;
  while( true ) {
    fVar13 = *(float *)(local_1a8 + 0x184 + local_180) * fVar23;
    fVar14 = *(float *)(local_1a8 + 0x188 + local_180) * fVar23;
    fVar3 = *(float *)(local_1a8 + 0x198 + local_180) * fVar22;
    fVar20 = fVar23 * *(float *)(local_1a8 + 0x1e0 + local_180);
    fVar15 = *(float *)(local_1a8 + 0x1e4 + local_180) * fVar23;
    fVar19 = *(float *)(local_1a8 + 0x1e8 + local_180) * fVar23;
    fVar12 = fVar22 * *(float *)(local_1a8 + 0x1f0 + local_180);
    fVar4 = *(float *)(local_1a8 + 500 + local_180) * fVar22;
    fVar5 = *(float *)(local_1a8 + 0x1f8 + local_180) * fVar22;
    fVar11 = fVar18 * *(float *)(local_1a8 + 0x200 + local_180);
    fVar9 = *(float *)(local_1a8 + 0x204 + local_180) * fVar18;
    pfVar2 = (float *)(local_1a8 + 0x210 + local_180);
    fVar10 = *(float *)(local_1a8 + 0x208 + local_180) * fVar18;
    fVar7 = pfVar2[1] * fVar16;
    fVar6 = pfVar2[2] * fVar16;
    fVar8 = pfVar2[6] * fVar17;
    fVar23 = local_1ac[-6] -
             (fVar21 * *(float *)(local_1a8 + 0x1d0 + local_180) +
              fVar17 * *(float *)(local_1a8 + 0x1c0 + local_180) +
              fVar16 * *(float *)(local_1a8 + 0x1b0 + local_180) +
             fVar18 * *(float *)(local_1a8 + 0x1a0 + local_180) +
             fVar22 * *(float *)(local_1a8 + 400 + local_180) +
             fVar23 * *(float *)(local_1a8 + 0x180 + local_180));
    fVar22 = local_1ac[-5] -
             (*(float *)(local_1a8 + 0x1d4 + local_180) * fVar21 +
              *(float *)(local_1a8 + 0x1c4 + local_180) * fVar17 +
              *(float *)(local_1a8 + 0x1b4 + local_180) * fVar16 +
             *(float *)(local_1a8 + 0x1a4 + local_180) * fVar18 +
             *(float *)(local_1a8 + 0x194 + local_180) * fVar22 + fVar13);
    fVar18 = local_1ac[-4] -
             (*(float *)(local_1a8 + 0x1d8 + local_180) * fVar21 +
              *(float *)(local_1a8 + 0x1c8 + local_180) * fVar17 +
              *(float *)(local_1a8 + 0x1b8 + local_180) * fVar16 +
             *(float *)(local_1a8 + 0x1a8 + local_180) * fVar18 + fVar3 + fVar14);
    fVar16 = local_1ac[-2] -
             (fVar11 + fVar12 + fVar20 + fVar21 * pfVar2[8] + fVar17 * pfVar2[4] + fVar16 * *pfVar2)
    ;
    fVar17 = local_1ac[-1] -
             (pfVar2[9] * fVar21 + pfVar2[5] * fVar17 + fVar7 + fVar9 + fVar4 + fVar15);
    fVar21 = *local_1ac - (pfVar2[10] * fVar21 + fVar8 + fVar6 + fVar5 + fVar19 + fVar10);
    iVar25 = *(int *)(local_188 + local_1a4 * 4) + param_3;
    iVar26 = *(int *)(local_188 + 4 + local_1a4 * 4) + param_3;
    fVar3 = *(float *)(iVar25 + 0x30);
    fVar4 = *(float *)(iVar25 + 0x34);
    fVar5 = *(float *)(iVar25 + 0x38);
    fVar20 = *(float *)(iVar25 + 0x3c) * fVar23;
    fVar6 = *(float *)(iVar26 + 0x30);
    fVar7 = *(float *)(iVar26 + 0x34);
    fVar8 = *(float *)(iVar26 + 0x38);
    fVar19 = *(float *)(iVar26 + 0x3c) * fVar23;
    fVar9 = *(float *)(iVar29 + 4 + local_190);
    fVar10 = *(float *)(iVar29 + 8 + local_190);
    fVar11 = *(float *)(iVar29 + 0xc + local_190);
    fVar12 = *(float *)(iVar29 + local_190);
    fVar13 = *(float *)(iVar29 + 4 + local_190);
    fVar14 = *(float *)(iVar29 + 8 + local_190);
    fVar15 = *(float *)(iVar29 + 0xc + local_190);
    pfVar2 = (float *)(iVar29 + 0x10 + local_190);
    *(float *)(iVar25 + 0x10) = *(float *)(iVar25 + 0x10) + fVar20 * *(float *)(iVar29 + local_190);
    *(float *)(iVar25 + 0x14) = fVar20 * fVar9 + *(float *)(iVar25 + 0x14);
    *(float *)(iVar25 + 0x18) = fVar20 * fVar10 + *(float *)(iVar25 + 0x18);
    *(float *)(iVar25 + 0x1c) = fVar20 * fVar11 + *(float *)(iVar25 + 0x1c);
    *(float *)(iVar26 + 0x10) = *(float *)(iVar26 + 0x10) - fVar19 * fVar12;
    *(float *)(iVar26 + 0x14) = *(float *)(iVar26 + 0x14) - fVar19 * fVar13;
    *(float *)(iVar26 + 0x18) = *(float *)(iVar26 + 0x18) - fVar19 * fVar14;
    *(float *)(iVar26 + 0x1c) = *(float *)(iVar26 + 0x1c) - fVar19 * fVar15;
    fVar9 = pfVar2[1];
    fVar10 = pfVar2[2];
    fVar11 = pfVar2[3];
    fVar12 = *(float *)(iVar29 + 0x20 + local_190);
    iVar28 = iVar29 + 0x20 + local_190;
    fVar13 = *(float *)(iVar28 + 4);
    fVar14 = *(float *)(iVar28 + 8);
    fVar15 = *(float *)(iVar28 + 0xc);
    *(float *)(iVar25 + 0x20) = fVar23 * fVar3 * *pfVar2 + *(float *)(iVar25 + 0x20);
    *(float *)(iVar25 + 0x24) = fVar9 * fVar4 * fVar23 + *(float *)(iVar25 + 0x24);
    *(float *)(iVar25 + 0x28) = fVar10 * fVar5 * fVar23 + *(float *)(iVar25 + 0x28);
    *(float *)(iVar25 + 0x2c) = fVar11 * fVar20 + *(float *)(iVar25 + 0x2c);
    *(float *)(iVar26 + 0x20) = fVar12 * fVar23 * fVar6 + *(float *)(iVar26 + 0x20);
    *(float *)(iVar26 + 0x24) = fVar13 * fVar7 * fVar23 + *(float *)(iVar26 + 0x24);
    *(float *)(iVar26 + 0x28) = fVar14 * fVar8 * fVar23 + *(float *)(iVar26 + 0x28);
    *(float *)(iVar26 + 0x2c) = fVar15 * fVar19 + *(float *)(iVar26 + 0x2c);
    pfVar30[-2] = pfVar30[-2] + fVar23;
    fVar3 = *(float *)(iVar25 + 0x30);
    fVar4 = *(float *)(iVar25 + 0x34);
    fVar5 = *(float *)(iVar25 + 0x38);
    fVar20 = fVar22 * *(float *)(iVar25 + 0x3c);
    fVar6 = *(float *)(iVar26 + 0x30);
    fVar7 = *(float *)(iVar26 + 0x34);
    fVar8 = *(float *)(iVar26 + 0x38);
    fVar19 = fVar22 * *(float *)(iVar26 + 0x3c);
    fVar9 = *(float *)(iVar29 + 0x34 + local_190);
    fVar10 = *(float *)(iVar29 + 0x38 + local_190);
    fVar11 = *(float *)(iVar29 + 0x3c + local_190);
    fVar12 = *(float *)(iVar29 + 0x30 + local_190);
    fVar13 = *(float *)(iVar29 + 0x34 + local_190);
    fVar14 = *(float *)(iVar29 + 0x38 + local_190);
    fVar15 = *(float *)(iVar29 + 0x3c + local_190);
    pfVar2 = (float *)(iVar29 + 0x40 + local_190);
    *(float *)(iVar25 + 0x10) =
         *(float *)(iVar25 + 0x10) + *(float *)(iVar29 + 0x30 + local_190) * fVar20;
    *(float *)(iVar25 + 0x14) = fVar20 * fVar9 + *(float *)(iVar25 + 0x14);
    *(float *)(iVar25 + 0x18) = fVar20 * fVar10 + *(float *)(iVar25 + 0x18);
    *(float *)(iVar25 + 0x1c) = fVar20 * fVar11 + *(float *)(iVar25 + 0x1c);
    *(float *)(iVar26 + 0x10) = *(float *)(iVar26 + 0x10) - fVar12 * fVar19;
    *(float *)(iVar26 + 0x14) = *(float *)(iVar26 + 0x14) - fVar19 * fVar13;
    *(float *)(iVar26 + 0x18) = *(float *)(iVar26 + 0x18) - fVar19 * fVar14;
    *(float *)(iVar26 + 0x1c) = *(float *)(iVar26 + 0x1c) - fVar19 * fVar15;
    fVar9 = pfVar2[1];
    fVar10 = pfVar2[2];
    fVar11 = pfVar2[3];
    pfVar1 = (float *)(iVar29 + 0x50 + local_190);
    fVar12 = *pfVar1;
    fVar13 = pfVar1[1];
    fVar14 = pfVar1[2];
    fVar15 = pfVar1[3];
    *(float *)(iVar25 + 0x20) = fVar22 * fVar3 * *pfVar2 + *(float *)(iVar25 + 0x20);
    *(float *)(iVar25 + 0x24) = fVar9 * fVar22 * fVar4 + *(float *)(iVar25 + 0x24);
    *(float *)(iVar25 + 0x28) = fVar10 * fVar22 * fVar5 + *(float *)(iVar25 + 0x28);
    *(float *)(iVar25 + 0x2c) = fVar11 * fVar20 + *(float *)(iVar25 + 0x2c);
    *(float *)(iVar26 + 0x20) = fVar12 * fVar22 * fVar6 + *(float *)(iVar26 + 0x20);
    *(float *)(iVar26 + 0x24) = fVar13 * fVar22 * fVar7 + *(float *)(iVar26 + 0x24);
    *(float *)(iVar26 + 0x28) = fVar14 * fVar22 * fVar8 + *(float *)(iVar26 + 0x28);
    *(float *)(iVar26 + 0x2c) = fVar15 * fVar19 + *(float *)(iVar26 + 0x2c);
    pfVar30[-1] = fVar22 + pfVar30[-1];
    fVar3 = *(float *)(iVar25 + 0x30);
    fVar4 = *(float *)(iVar25 + 0x34);
    fVar5 = *(float *)(iVar25 + 0x38);
    fVar20 = fVar18 * *(float *)(iVar25 + 0x3c);
    fVar6 = *(float *)(iVar26 + 0x30);
    fVar7 = *(float *)(iVar26 + 0x34);
    fVar8 = *(float *)(iVar26 + 0x38);
    fVar19 = fVar18 * *(float *)(iVar26 + 0x3c);
    fVar9 = *(float *)(iVar29 + 100 + local_190);
    fVar10 = *(float *)(iVar29 + 0x68 + local_190);
    fVar11 = *(float *)(iVar29 + 0x6c + local_190);
    fVar12 = *(float *)(iVar29 + 0x60 + local_190);
    fVar13 = *(float *)(iVar29 + 100 + local_190);
    fVar14 = *(float *)(iVar29 + 0x68 + local_190);
    fVar15 = *(float *)(iVar29 + 0x6c + local_190);
    pfVar2 = (float *)(iVar29 + 0x70 + local_190);
    *(float *)(iVar25 + 0x10) =
         *(float *)(iVar25 + 0x10) + fVar20 * *(float *)(iVar29 + 0x60 + local_190);
    *(float *)(iVar25 + 0x14) = fVar20 * fVar9 + *(float *)(iVar25 + 0x14);
    *(float *)(iVar25 + 0x18) = fVar20 * fVar10 + *(float *)(iVar25 + 0x18);
    *(float *)(iVar25 + 0x1c) = fVar20 * fVar11 + *(float *)(iVar25 + 0x1c);
    *(float *)(iVar26 + 0x10) = *(float *)(iVar26 + 0x10) - fVar19 * fVar12;
    *(float *)(iVar26 + 0x14) = *(float *)(iVar26 + 0x14) - fVar19 * fVar13;
    *(float *)(iVar26 + 0x18) = *(float *)(iVar26 + 0x18) - fVar19 * fVar14;
    *(float *)(iVar26 + 0x1c) = *(float *)(iVar26 + 0x1c) - fVar19 * fVar15;
    fVar9 = pfVar2[1];
    fVar10 = pfVar2[2];
    fVar11 = pfVar2[3];
    pfVar1 = (float *)(iVar29 + 0x80 + local_190);
    fVar12 = *pfVar1;
    fVar13 = pfVar1[1];
    fVar14 = pfVar1[2];
    fVar15 = pfVar1[3];
    *(float *)(iVar25 + 0x20) = *pfVar2 * fVar18 * fVar3 + *(float *)(iVar25 + 0x20);
    *(float *)(iVar25 + 0x24) = fVar9 * fVar18 * fVar4 + *(float *)(iVar25 + 0x24);
    *(float *)(iVar25 + 0x28) = fVar10 * fVar18 * fVar5 + *(float *)(iVar25 + 0x28);
    *(float *)(iVar25 + 0x2c) = fVar11 * fVar20 + *(float *)(iVar25 + 0x2c);
    *(float *)(iVar26 + 0x20) = fVar12 * fVar18 * fVar6 + *(float *)(iVar26 + 0x20);
    *(float *)(iVar26 + 0x24) = fVar13 * fVar18 * fVar7 + *(float *)(iVar26 + 0x24);
    *(float *)(iVar26 + 0x28) = fVar14 * fVar18 * fVar8 + *(float *)(iVar26 + 0x28);
    *(float *)(iVar26 + 0x2c) = fVar15 * fVar19 + *(float *)(iVar26 + 0x2c);
    *pfVar30 = fVar18 + *pfVar30;
    fVar3 = *(float *)(iVar26 + 0x30);
    fVar4 = *(float *)(iVar26 + 0x34);
    fVar5 = *(float *)(iVar26 + 0x38);
    fVar6 = *(float *)(iVar26 + 0x3c);
    fVar7 = *(float *)(iVar27 + 4 + local_18c);
    fVar8 = *(float *)(iVar27 + 8 + local_18c);
    fVar9 = *(float *)(iVar27 + 0xc + local_18c);
    pfVar2 = (float *)(iVar27 + 0x10 + local_18c);
    fVar10 = *pfVar2;
    fVar11 = pfVar2[1];
    fVar12 = pfVar2[2];
    fVar13 = pfVar2[3];
    *(float *)(iVar25 + 0x20) =
         *(float *)(iVar25 + 0x20) +
         fVar16 * *(float *)(iVar25 + 0x30) * *(float *)(iVar27 + local_18c);
    *(float *)(iVar25 + 0x24) =
         fVar7 * fVar16 * *(float *)(iVar25 + 0x34) + *(float *)(iVar25 + 0x24);
    *(float *)(iVar25 + 0x28) =
         fVar8 * fVar16 * *(float *)(iVar25 + 0x38) + *(float *)(iVar25 + 0x28);
    *(float *)(iVar25 + 0x2c) =
         fVar9 * fVar16 * *(float *)(iVar25 + 0x3c) + *(float *)(iVar25 + 0x2c);
    *(float *)(iVar26 + 0x20) = fVar16 * fVar3 * fVar10 + *(float *)(iVar26 + 0x20);
    *(float *)(iVar26 + 0x24) = fVar11 * fVar16 * fVar4 + *(float *)(iVar26 + 0x24);
    *(float *)(iVar26 + 0x28) = fVar12 * fVar16 * fVar5 + *(float *)(iVar26 + 0x28);
    *(float *)(iVar26 + 0x2c) = fVar13 * fVar16 * fVar6 + *(float *)(iVar26 + 0x2c);
    pfVar30[1] = fVar16 + pfVar30[1];
    fVar3 = *(float *)(iVar26 + 0x30);
    fVar4 = *(float *)(iVar26 + 0x34);
    fVar5 = *(float *)(iVar26 + 0x38);
    fVar6 = *(float *)(iVar26 + 0x3c);
    fVar7 = *(float *)(iVar27 + 0x24 + local_18c);
    fVar8 = *(float *)(iVar27 + 0x28 + local_18c);
    fVar9 = *(float *)(iVar27 + 0x2c + local_18c);
    pfVar2 = (float *)(iVar27 + 0x30 + local_18c);
    fVar10 = *pfVar2;
    fVar11 = pfVar2[1];
    fVar12 = pfVar2[2];
    fVar13 = pfVar2[3];
    *(float *)(iVar25 + 0x20) =
         *(float *)(iVar25 + 0x20) +
         fVar17 * *(float *)(iVar25 + 0x30) * *(float *)(iVar27 + 0x20 + local_18c);
    *(float *)(iVar25 + 0x24) =
         fVar7 * fVar17 * *(float *)(iVar25 + 0x34) + *(float *)(iVar25 + 0x24);
    *(float *)(iVar25 + 0x28) =
         fVar8 * fVar17 * *(float *)(iVar25 + 0x38) + *(float *)(iVar25 + 0x28);
    *(float *)(iVar25 + 0x2c) =
         fVar9 * fVar17 * *(float *)(iVar25 + 0x3c) + *(float *)(iVar25 + 0x2c);
    *(float *)(iVar26 + 0x20) = fVar17 * fVar3 * fVar10 + *(float *)(iVar26 + 0x20);
    *(float *)(iVar26 + 0x24) = fVar11 * fVar17 * fVar4 + *(float *)(iVar26 + 0x24);
    *(float *)(iVar26 + 0x28) = fVar12 * fVar17 * fVar5 + *(float *)(iVar26 + 0x28);
    *(float *)(iVar26 + 0x2c) = fVar13 * fVar17 * fVar6 + *(float *)(iVar26 + 0x2c);
    pfVar30[2] = fVar17 + pfVar30[2];
    fVar3 = *(float *)(iVar26 + 0x30);
    fVar4 = *(float *)(iVar26 + 0x34);
    fVar5 = *(float *)(iVar26 + 0x38);
    fVar6 = *(float *)(iVar26 + 0x3c);
    iVar28 = iVar27 + 0x40;
    fVar7 = *(float *)(iVar27 + 0x44 + local_18c);
    fVar8 = *(float *)(iVar27 + 0x48 + local_18c);
    fVar9 = *(float *)(iVar27 + 0x4c + local_18c);
    pfVar2 = (float *)(iVar27 + 0x50 + local_18c);
    fVar10 = *pfVar2;
    fVar11 = pfVar2[1];
    fVar12 = pfVar2[2];
    fVar13 = pfVar2[3];
    local_1ac = local_1ac + -8;
    iVar29 = iVar29 + -0x90;
    iVar27 = iVar27 + -0x60;
    *(float *)(iVar25 + 0x20) =
         fVar21 * *(float *)(iVar25 + 0x30) * *(float *)(iVar28 + local_18c) +
         *(float *)(iVar25 + 0x20);
    *(float *)(iVar25 + 0x24) =
         fVar7 * fVar21 * *(float *)(iVar25 + 0x34) + *(float *)(iVar25 + 0x24);
    *(float *)(iVar25 + 0x28) =
         fVar8 * fVar21 * *(float *)(iVar25 + 0x38) + *(float *)(iVar25 + 0x28);
    *(float *)(iVar25 + 0x2c) =
         fVar9 * fVar21 * *(float *)(iVar25 + 0x3c) + *(float *)(iVar25 + 0x2c);
    local_1a4 = local_1a4 + -1;
    *(float *)(iVar26 + 0x20) = fVar21 * fVar3 * fVar10 + *(float *)(iVar26 + 0x20);
    *(float *)(iVar26 + 0x24) = fVar11 * fVar21 * fVar4 + *(float *)(iVar26 + 0x24);
    *(float *)(iVar26 + 0x28) = fVar12 * fVar21 * fVar5 + *(float *)(iVar26 + 0x28);
    *(float *)(iVar26 + 0x2c) = fVar13 * fVar21 * fVar6 + *(float *)(iVar26 + 0x2c);
    local_1a8 = local_1a8 + -0x3c0;
    pfVar30[3] = fVar21 + pfVar30[3];
    if (local_1a4 < 0) break;
    pfVar30 = pfVar30 + -6;
  }
  return;
}

