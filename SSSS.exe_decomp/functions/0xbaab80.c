// rea decompile_all
// name: FUN_00baab80
// address: 0xbaab80
// body: available
// range: 0xbaab80-0xbab26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00baab80(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  ushort uVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  ushort *puVar13;
  int iVar14;
  int in_ECX;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  int local_54;
  int local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_14;
  
  iVar16 = *(int *)(in_ECX + 0xa4);
  iVar11 = (iVar16 >> 5) + 8;
  if (iVar11 == 0) {
    puVar12 = (undefined4 *)0x0;
  }
  else {
    local_34 = iVar11 * 4;
    puVar12 = (undefined4 *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&local_34);
    local_54 = (int)(local_34 + (local_34 >> 0x1f & 3U)) >> 2;
    if (local_54 != 0) goto LAB_00baabea;
  }
  local_54 = -0x80000000;
LAB_00baabea:
  puVar10 = puVar12;
  for (iVar16 = iVar16 >> 7; -1 < iVar16; iVar16 = iVar16 + -1) {
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10 = puVar10 + 4;
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  fVar3 = *(float *)(in_ECX + 0x60) * (*param_1 + *(float *)(in_ECX + 0x40));
  fVar4 = *(float *)(in_ECX + 100) * (*(float *)(in_ECX + 0x44) + param_1[1]);
  fVar5 = (*(float *)(in_ECX + 0x48) + param_1[2]) * *(float *)(in_ECX + 0x68);
  fVar6 = (*(float *)(in_ECX + 0x4c) + param_1[3]) * *(float *)(in_ECX + 0x6c);
  fVar7 = DAT_01ed0290;
  if (fVar3 <= DAT_01ed0290) {
    fVar7 = fVar3;
  }
  fVar3 = DAT_01ed0294;
  if (fVar4 <= DAT_01ed0294) {
    fVar3 = fVar4;
  }
  fVar4 = DAT_01ed0298;
  if (fVar5 <= DAT_01ed0298) {
    fVar4 = fVar5;
  }
  fVar5 = DAT_01ed029c;
  if (fVar6 <= DAT_01ed029c) {
    fVar5 = fVar6;
  }
  fVar6 = 0.0;
  if (0.0 < fVar7) {
    fVar6 = fVar7;
  }
  fVar7 = 0.0;
  if (0.0 < fVar3) {
    fVar7 = fVar3;
  }
  fVar3 = 0.0;
  if (0.0 < fVar4) {
    fVar3 = fVar4;
  }
  fStack_14 = 0.0;
  if (0.0 < fVar5) {
    fStack_14 = fVar5;
  }
  fVar4 = *(float *)(in_ECX + 0x60) * (param_1[4] + *(float *)(in_ECX + 0x50));
  fVar5 = *(float *)(in_ECX + 100) * (param_1[5] + *(float *)(in_ECX + 0x54));
  fVar8 = (param_1[6] + *(float *)(in_ECX + 0x58)) * *(float *)(in_ECX + 0x68);
  fVar9 = DAT_01ed0290;
  if (fVar4 <= DAT_01ed0290) {
    fVar9 = fVar4;
  }
  fVar4 = DAT_01ed0294;
  if (fVar5 <= DAT_01ed0294) {
    fVar4 = fVar5;
  }
  fVar5 = DAT_01ed0298;
  if (fVar8 <= DAT_01ed0298) {
    fVar5 = fVar8;
  }
  fVar8 = 0.0;
  if (0.0 < fVar9) {
    fVar8 = fVar9;
  }
  fVar9 = 0.0;
  if (0.0 < fVar4) {
    fVar9 = fVar4;
  }
  fVar4 = 0.0;
  if (0.0 < fVar5) {
    fVar4 = fVar5;
  }
  uVar17 = (uint)(fVar6 + 65536.0) >> 7 & 0xfffe;
  puVar13 = (ushort *)(*(int *)(in_ECX + 0xac) + 4);
  if ((*(int *)(in_ECX + 0xd0) != 0) &&
     (iVar16 = (int)uVar17 >> (0x10U - (char)*(undefined4 *)(in_ECX + 0xd4) & 0x1f), 0 < iVar16)) {
    puVar13 = (ushort *)(*(int *)(in_ECX + 0xd8) + -0x10 + iVar16 * 0x10);
    puVar12[(int)(uint)*puVar13 >> 5] =
         puVar12[(int)(uint)*puVar13 >> 5] ^ 1 << ((byte)*puVar13 & 0x1f);
    iVar16 = *(int *)(puVar13 + 4);
    puVar2 = *(ushort **)(puVar13 + 2);
    while (iVar16 = iVar16 + -1, -1 < iVar16) {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar12[(int)(uint)uVar1 >> 5] = puVar12[(int)(uint)uVar1 >> 5] ^ 1 << ((byte)uVar1 & 0x1f);
    }
    iVar16 = *(int *)(in_ECX + 0xac);
    iVar11 = (uint)*puVar13 * 0x10 + *(int *)(in_ECX + 0xa0);
    uVar1 = *(ushort *)(iVar11 + 10);
    for (pbVar15 = (byte *)(iVar16 + 4 + (uint)*(ushort *)(iVar11 + 8) * 4);
        pbVar15 < (byte *)(iVar16 + (uint)uVar1 * 4); pbVar15 = pbVar15 + 4) {
      if ((*pbVar15 & 1) == 0) {
        puVar12[(int)(uint)*(ushort *)(pbVar15 + 2) >> 5] =
             puVar12[(int)(uint)*(ushort *)(pbVar15 + 2) >> 5] &
             ~(1 << ((byte)*(ushort *)(pbVar15 + 2) & 0x1f));
      }
    }
    puVar13 = (ushort *)(*(int *)(in_ECX + 0xac) + 4 + (uint)*(ushort *)(iVar11 + 8) * 4);
  }
  uVar1 = *puVar13;
  while (uVar1 < uVar17) {
    puVar2 = puVar13 + 1;
    puVar13 = puVar13 + 2;
    puVar12[(int)(uint)*puVar2 >> 5] =
         puVar12[(int)(uint)*puVar2 >> 5] ^ 1 << ((byte)*puVar2 & 0x1f);
    uVar1 = *puVar13;
  }
  uVar1 = *puVar13;
  while ((uint)uVar1 < ((uint)(fVar8 + 65536.0) >> 7 & 0xffff | 1)) {
    if ((uVar1 & 1) == 0) {
      puVar12[(int)(uint)puVar13[1] >> 5] =
           puVar12[(int)(uint)puVar13[1] >> 5] ^ 1 << ((byte)puVar13[1] & 0x1f);
    }
    puVar2 = puVar13 + 2;
    puVar13 = puVar13 + 2;
    uVar1 = *puVar2;
  }
  iVar11 = *(int *)(in_ECX + 0xb8);
  iVar16 = iVar11 + -8 + *(int *)(in_ECX + 0xbc) * 4;
  iVar14 = FUN_00ba5fa0(iVar11 + 4,iVar16,(uint)(fVar7 + 65536.0) >> 7 & 0xfffe);
  uStack_30 = CONCAT22(uStack_30._2_2_,(short)(iVar14 - iVar11 >> 2));
  iVar16 = FUN_00ba5fa0(iVar11 + 4,iVar16,(uint)(fVar9 + 65536.0) >> 7 & 0xffff | 1);
  uStack_2c = CONCAT22(uStack_2c._2_2_,(short)(iVar16 + (-4 - iVar11) >> 2));
  iVar11 = *(int *)(in_ECX + 0xc4);
  iVar16 = iVar11 + -8 + *(int *)(in_ECX + 200) * 4;
  iVar14 = FUN_00ba5fa0(iVar11 + 4,iVar16,(uint)(fVar3 + 65536.0) >> 7 & 0xfffe);
  uStack_30 = CONCAT22((short)(iVar14 - iVar11 >> 2),(undefined2)uStack_30);
  iVar16 = FUN_00ba5fa0(iVar11 + 4,iVar16,(uint)(fVar4 + 65536.0) >> 7 & 0xffff | 1);
  uStack_2c = CONCAT22((short)(iVar16 + (-4 - iVar11) >> 2),(undefined2)uStack_2c);
  FUN_00ba8660(0,puVar12,&uStack_30,param_2,param_3,param_4,param_5);
  if (-1 < local_54) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(puVar12,local_54 * 4);
  }
  return;
}

