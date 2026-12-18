// rea decompile_all
// name: FUN_00bc2cb0
// address: 0xbc2cb0
// body: available
// range: 0xbc2cb0-0xbc33cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00bc2cb0(uint param_1,undefined4 *param_2)

{
  float fVar1;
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
  char cVar48;
  undefined1 uVar49;
  byte bVar50;
  ushort uVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  undefined4 uVar64;
  undefined2 uVar65;
  uint uVar66;
  uint uVar67;
  int in_ECX;
  int iVar68;
  uint *puVar69;
  uint uVar70;
  uint uVar71;
  int iVar72;
  undefined4 *puVar73;
  float *pfVar74;
  undefined4 *puVar75;
  undefined4 *puVar76;
  uint uVar77;
  int iVar78;
  float local_174;
  float local_154;
  float local_144;
  undefined1 local_130 [48];
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  uint local_f4;
  undefined4 local_c0 [5];
  int local_ac;
  undefined1 local_a0 [16];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  
  bVar50 = (byte)*(undefined4 *)(in_ECX + 0xa4);
  uVar66 = (param_1 & 0x7fffffff) >> (0x20 - bVar50 & 0x1f);
  uVar70 = 0xffffffffU >> (bVar50 & 0x1f) & param_1;
  if (-1 < (int)param_1) {
    puVar75 = (undefined4 *)((int)&local_84 + 3U & 0xffffff90);
    if (*(int *)(in_ECX + 0xac) == 1) {
      puVar75 = (undefined4 *)(in_ECX + 0x10);
    }
    else {
      puVar73 = (undefined4 *)(uVar66 * 0x70 + *(int *)(in_ECX + 0xa8));
      puVar76 = puVar75;
      for (iVar68 = 0x1c; iVar68 != 0; iVar68 = iVar68 + -1) {
        *puVar76 = *puVar73;
        puVar73 = puVar73 + 1;
        puVar76 = puVar76 + 1;
      }
    }
    uVar64 = _DAT_01ed049c;
    cVar48 = *(char *)((int)puVar75 + 0x2e);
    puVar69 = (uint *)(*(ushort *)(puVar75 + 0xb) * uVar70 + puVar75[8]);
    uVar51 = (short)*(char *)((int)puVar75 + 0x2f) & (ushort)uVar70;
    if (cVar48 == '\x01') {
      uVar66 = (uint)(byte)*puVar69;
      uVar77 = (uint)*(byte *)((int)(short)(uVar51 + 1) + (int)puVar69);
      uVar71 = (uint)*(byte *)((int)(short)((uVar51 ^ 1) + 1) + (int)puVar69);
    }
    else if (cVar48 == '\x02') {
      uVar66 = (uint)(ushort)*puVar69;
      uVar77 = (uint)*(ushort *)((int)puVar69 + (short)(uVar51 + 1) * 2);
      uVar71 = (uint)*(ushort *)((int)puVar69 + (short)((uVar51 ^ 1) + 1) * 2);
    }
    else if (cVar48 == '\x03') {
      uVar66 = *puVar69;
      uVar77 = puVar69[(short)(uVar51 + 1)];
      uVar71 = puVar69[(short)((uVar51 ^ 1) + 1)];
    }
    else {
      uVar66 = 0;
      uVar77 = 0;
      uVar71 = 0;
    }
    iVar68 = puVar75[6];
    uVar67 = (uint)*(ushort *)(puVar75 + 9);
    if (param_2 == (undefined4 *)0x0) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2[1] = 0xffff0001;
      *(undefined2 *)(param_2 + 2) = 0x402;
      param_2[4] = uVar64;
      *(undefined2 *)((int)param_2 + 10) = 0;
      param_2[3] = 0;
      *param_2 = hkpTriangleShape::vftable;
      *(undefined2 *)(param_2 + 5) = 0;
      *(undefined1 *)((int)param_2 + 0x16) = 6;
      param_2[0x14] = 0;
      param_2[0x15] = 0;
      param_2[0x16] = 0;
      param_2[0x17] = 0;
      *(undefined1 *)((int)param_2 + 0x17) = 0;
    }
    param_2[3] = puVar75[4];
    uVar49 = *(undefined1 *)(in_ECX + 0xcc);
    param_2[4] = *(undefined4 *)(in_ECX + 0xd8);
    *(undefined1 *)((int)param_2 + 0x16) = uVar49;
    fVar1 = (float)puVar75[0xd];
    *(undefined1 *)(param_2 + 2) = 2;
    *(bool *)((int)param_2 + 0x17) =
         0.0 < (float)puVar75[0xe] * (float)puVar75[0xe] +
               (float)puVar75[0xc] * (float)puVar75[0xc] + fVar1 * fVar1;
    param_2[0x14] = puVar75[0xc];
    param_2[0x15] = puVar75[0xd];
    param_2[0x16] = puVar75[0xe];
    param_2[0x17] = puVar75[0xf];
    if (*(int *)(in_ECX + 0xc4) == 0) {
      uVar65 = 0;
    }
    else {
      uVar65 = *(undefined2 *)(*(int *)(in_ECX + 0xc0) + (puVar75[10] + uVar70) * 2);
    }
    iVar78 = uVar77 * uVar67;
    pfVar74 = (float *)(uVar66 * uVar67 + iVar68);
    iVar72 = uVar71 * uVar67;
    fVar1 = *pfVar74;
    fVar2 = pfVar74[1];
    fVar3 = pfVar74[2];
    *(undefined2 *)(param_2 + 5) = uVar65;
    fVar1 = fVar1 * (float)puVar75[0x18];
    fVar2 = (float)puVar75[0x19] * fVar2;
    fVar3 = (float)puVar75[0x1a] * fVar3;
    fVar4 = (float)puVar75[0x1b];
    fVar5 = (float)puVar75[0x17];
    fVar62 = fVar5 * fVar5 - _DAT_01b056e0;
    fVar63 = fVar3 * (float)puVar75[0x16] +
             fVar2 * (float)puVar75[0x15] + fVar1 * (float)puVar75[0x14];
    fVar6 = (float)puVar75[0x15];
    fVar7 = (float)puVar75[0x16];
    fVar8 = (float)puVar75[0x17];
    fVar9 = (float)puVar75[0x16];
    fVar10 = (float)puVar75[0x14];
    fVar11 = (float)puVar75[0x14];
    fVar12 = (float)puVar75[0x15];
    fVar13 = (float)puVar75[0x11];
    fVar14 = (float)puVar75[0x12];
    fVar15 = (float)puVar75[0x13];
    fVar58 = *(float *)(iVar78 + iVar68) * (float)puVar75[0x18];
    fVar60 = (float)puVar75[0x19] * *(float *)(iVar78 + 4 + iVar68);
    fVar59 = (float)puVar75[0x1a] * *(float *)(iVar78 + 8 + iVar68);
    fVar16 = (float)puVar75[0x1b];
    fVar17 = (float)puVar75[0x17];
    fVar61 = fVar17 * fVar17 - _DAT_01b056e0;
    fVar57 = fVar59 * (float)puVar75[0x16] +
             fVar60 * (float)puVar75[0x15] + (float)puVar75[0x14] * fVar58;
    fVar18 = (float)puVar75[0x14];
    fVar19 = (float)puVar75[0x15];
    fVar20 = (float)puVar75[0x16];
    fVar21 = (float)puVar75[0x17];
    fVar22 = (float)puVar75[0x15];
    fVar23 = (float)puVar75[0x16];
    fVar24 = (float)puVar75[0x16];
    fVar25 = (float)puVar75[0x14];
    fVar26 = (float)puVar75[0x14];
    fVar27 = (float)puVar75[0x15];
    fVar28 = (float)puVar75[0x10];
    fVar29 = (float)puVar75[0x11];
    fVar30 = (float)puVar75[0x12];
    fVar31 = (float)puVar75[0x13];
    fVar53 = *(float *)(iVar72 + iVar68) * (float)puVar75[0x18];
    fVar55 = (float)puVar75[0x19] * *(float *)(iVar72 + 4 + iVar68);
    fVar54 = (float)puVar75[0x1a] * *(float *)(iVar72 + 8 + iVar68);
    fVar32 = (float)puVar75[0x1b];
    fVar33 = (float)puVar75[0x17];
    fVar56 = fVar33 * fVar33 - _DAT_01b056e0;
    fVar52 = fVar54 * (float)puVar75[0x16] +
             fVar55 * (float)puVar75[0x15] + (float)puVar75[0x14] * fVar53;
    fVar34 = (float)puVar75[0x14];
    fVar35 = (float)puVar75[0x15];
    fVar36 = (float)puVar75[0x16];
    fVar37 = (float)puVar75[0x17];
    fVar38 = (float)puVar75[0x15];
    fVar39 = (float)puVar75[0x16];
    fVar40 = (float)puVar75[0x16];
    fVar41 = (float)puVar75[0x14];
    fVar42 = (float)puVar75[0x14];
    fVar43 = (float)puVar75[0x15];
    fVar44 = (float)puVar75[0x10];
    fVar45 = (float)puVar75[0x11];
    fVar46 = (float)puVar75[0x12];
    fVar47 = (float)puVar75[0x13];
    param_2[8] = (float)puVar75[0x10] +
                 ((fVar3 * (float)puVar75[0x15] - fVar2 * (float)puVar75[0x16]) * fVar5 +
                 fVar63 * (float)puVar75[0x14] + fVar62 * fVar1) * 2.0;
    param_2[9] = ((fVar9 * fVar1 - fVar3 * fVar10) * fVar5 + fVar63 * fVar6 + fVar2 * fVar62) * 2.0
                 + fVar13;
    param_2[10] = ((fVar2 * fVar11 - fVar1 * fVar12) * fVar5 + fVar7 * fVar63 + fVar3 * fVar62) *
                  2.0 + fVar14;
    param_2[0xb] = (fVar5 * 0.0 + fVar63 * fVar8 + fVar4 * local_174 * fVar62) * 2.0 + fVar15;
    param_2[0xc] = fVar28 + ((fVar59 * fVar22 - fVar60 * fVar23) * fVar17 +
                            fVar18 * fVar57 + fVar61 * fVar58) * 2.0;
    param_2[0xd] = ((fVar58 * fVar24 - fVar25 * fVar59) * fVar17 + fVar19 * fVar57 + fVar60 * fVar61
                   ) * 2.0 + fVar29;
    param_2[0xe] = ((fVar26 * fVar60 - fVar27 * fVar58) * fVar17 + fVar57 * fVar20 + fVar59 * fVar61
                   ) * 2.0 + fVar30;
    param_2[0xf] = (fVar17 * 0.0 + fVar57 * fVar21 + fVar16 * local_154 * fVar61) * 2.0 + fVar31;
    param_2[0x10] =
         fVar44 + ((fVar54 * fVar38 - fVar55 * fVar39) * fVar33 + fVar34 * fVar52 + fVar56 * fVar53)
                  * 2.0;
    param_2[0x11] =
         ((fVar40 * fVar53 - fVar41 * fVar54) * fVar33 + fVar52 * fVar35 + fVar55 * fVar56) * 2.0 +
         fVar45;
    param_2[0x12] =
         ((fVar42 * fVar55 - fVar53 * fVar43) * fVar33 + fVar52 * fVar36 + fVar54 * fVar56) * 2.0 +
         fVar46;
    param_2[0x13] = (fVar33 * 0.0 + fVar52 * fVar37 + fVar56 * fVar32 * local_144) * 2.0 + fVar47;
    return param_2;
  }
  puVar75 = local_c0;
  iVar68 = (uVar66 * 0x40 + *(int *)(in_ECX + 0xb4)) - (int)puVar75;
  iVar72 = 8;
  do {
    *puVar75 = *(undefined4 *)(iVar68 + (int)puVar75);
    puVar75[1] = *(undefined4 *)(iVar68 + 4 + (int)puVar75);
    puVar75 = puVar75 + 2;
    iVar72 = iVar72 + -1;
  } while (iVar72 != 0);
  puVar75 = *(undefined4 **)(local_ac + uVar70 * 4);
  if ((local_84 & 0xc0ffffff) == 0) {
    return puVar75;
  }
  if ((local_84 & 0xc0ffffff) == 1) {
    if (param_2 != (undefined4 *)0x0) {
      FUN_00bb9220(10,puVar75[4],puVar75,0);
      param_2[8] = local_90;
      param_2[9] = local_8c;
      param_2[10] = local_88;
      *param_2 = hkpConvexTranslateShape::vftable;
      param_2[0xb] = 0;
      param_2[7] = 0;
      return param_2;
    }
  }
  else {
    FUN_009b6fd0(local_a0);
    local_100 = local_90;
    local_f4 = local_84;
    local_fc = local_8c;
    local_f8 = local_88;
    if (param_2 != (undefined4 *)0x0) {
      puVar75 = (undefined4 *)FUN_00bbee40(puVar75,local_130,0);
      return puVar75;
    }
  }
  return (undefined4 *)0x0;
}

