// rea decompile_all
// name: FUN_008998e0
// address: 0x8998e0
// body: available
// range: 0x8998e0-0x899bb7 inclusive
// range: 0x899bc0-0x899df2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008998e0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  int *piVar13;
  byte *pbVar14;
  short sVar15;
  bool bVar16;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 *local_24;
  char local_1d;
  int local_1c [6];
  
  local_1c[5] = DAT_01ed6da0 ^ (uint)(local_1c + 6);
  uVar3 = param_2[0x19];
  local_24 = param_2;
  local_1c[0] = 0;
  local_28 = 0;
  local_1c[0] = FUN_008914a0(param_1,0);
  if (local_1c[0] != 0) {
LAB_00899de2:
    __security_check_cookie(local_1c[5] ^ (uint)(local_1c + 6));
    return;
  }
  local_1c[1] = 1;
  local_1c[2] = 1;
  local_1c[3] = 0;
  local_1c[4] = 8;
  local_1c[0] = FUN_00899690(param_1,uVar3,&local_28);
  uVar4 = local_28;
  if (local_1c[0] == 0xb0) {
    FUN_008988e0(param_2);
    __security_check_cookie(local_1c[5] ^ (uint)(local_1c + 6));
    return;
  }
  if (local_1c[0] != 0) goto LAB_00899de2;
  param_2[1] = 0;
  param_2[0x23] = local_28;
  *param_2 = 1;
  param_2[2] = 0x92;
  iVar6 = FUN_00898580();
  if ((((iVar6 != 0) && (*(int *)(iVar6 + 4) == 1)) && (*(char **)(iVar6 + 0xc) != (char *)0x0)) &&
     (((cVar1 = **(char **)(iVar6 + 0xc), cVar1 == 'M' || (cVar1 == 'm')) ||
      ((cVar1 == 'C' || (cVar1 == 'c')))))) {
    param_2[2] = 0x96;
  }
  iVar6 = FUN_00898580();
  if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) == 0)) {
    param_2[5] = 0;
  }
  else {
    uVar7 = FUN_00892060(uVar3,*(int *)(iVar6 + 0xc),local_1c);
    param_2[5] = uVar7;
    if (local_1c[0] != 0) goto LAB_00899de2;
  }
  local_1c[0] = FUN_008986f0();
  if (local_1c[0] != 0) goto LAB_00899de2;
  param_2[4] = *(int *)(uVar4 + 0x30) + 1;
  param_2[7] = 1;
  psVar8 = (short *)FUN_00894f00(uVar3,0x10,0,1,0,local_1c);
  param_2[8] = psVar8;
  if (local_1c[0] != 0) goto LAB_00899de2;
  psVar8[0] = 0;
  psVar8[1] = 0;
  psVar8[2] = 0;
  psVar8[3] = 0;
  psVar8[4] = 0;
  psVar8[5] = 0;
  psVar8[6] = 0;
  psVar8[7] = 0;
  sVar15 = *(short *)(uVar4 + 0x2c) + *(short *)(uVar4 + 0x28);
  local_28 = 0;
  *psVar8 = sVar15;
  iVar6 = FUN_00898580();
  if (iVar6 == 0) {
    psVar8[1] = (short)((sVar15 * 2) / 3);
  }
  else {
    psVar8[1] = (short)((*(int *)(iVar6 + 0xc) + 5) / 10);
  }
  iVar6 = FUN_00898580();
  if (iVar6 == 0) {
    *(int *)(psVar8 + 2) = (int)psVar8[1] << 6;
  }
  else {
    *(int *)(psVar8 + 2) = (*(int *)(iVar6 + 0xc) * 0x70800 + 0x8d27) / 0x11a4e;
  }
  iVar6 = FUN_00898580();
  if (iVar6 != 0) {
    *(int *)(psVar8 + 6) = (int)*(short *)(iVar6 + 0xc) << 6;
  }
  iVar6 = FUN_00898580();
  if (iVar6 != 0) {
    local_28 = (uint)*(ushort *)(iVar6 + 0xc);
  }
  iVar6 = FUN_00898580();
  if (iVar6 == 0) {
    sVar15 = 0;
  }
  else {
    sVar15 = *(short *)(iVar6 + 0xc);
  }
  if (*(int *)(psVar8 + 6) == 0) {
    *(int *)(psVar8 + 6) = *(int *)(psVar8 + 2);
    if (sVar15 != 0) {
      *(int *)(psVar8 + 6) = ((int)sVar15 * *(int *)(psVar8 + 2)) / 0x48;
    }
  }
  if (((short)local_28 == 0) || (sVar15 == 0)) {
    *(undefined4 *)(psVar8 + 4) = *(undefined4 *)(psVar8 + 6);
  }
  else {
    *(int *)(psVar8 + 4) = ((int)(short)local_28 * *(int *)(psVar8 + 6)) / (int)sVar15;
  }
  iVar6 = *(int *)(uVar4 + 0x38);
  uVar7 = FUN_00894f00(uVar3,8,0,*(undefined4 *)(uVar4 + 0x30),0,local_1c);
  local_24[0x24] = uVar7;
  if (local_1c[0] != 0) goto LAB_00899de2;
  local_24[0x29] = 0;
  if (*(int *)(uVar4 + 0x30) != 0) {
    piVar13 = (int *)(iVar6 + 4);
    uVar9 = 0;
    do {
      *(int *)(local_24[0x24] + uVar9 * 8) = *piVar13;
      *(short *)(local_24[0x24] + 4 + uVar9 * 8) = (short)uVar9;
      if ((*piVar13 == *(int *)(uVar4 + 0x24)) && (uVar9 != 0xffffffff)) {
        local_24[0x29] = uVar9;
      }
      uVar9 = uVar9 + 1;
      piVar13 = piVar13 + 9;
    } while (uVar9 < *(uint *)(uVar4 + 0x30));
  }
  local_1d = '\0';
  iVar6 = FUN_00898580();
  iVar10 = FUN_00898580();
  puVar5 = local_24;
  if (((((iVar6 == 0) || (iVar10 == 0)) || (*(int *)(iVar6 + 4) != 1)) ||
      ((*(int *)(iVar10 + 4) != 1 || (*(int *)(iVar6 + 0xc) == 0)))) ||
     (*(int *)(iVar10 + 0xc) == 0)) {
    local_34 = local_24;
    local_30 = 0x41444f42;
    local_2c = 7;
    local_1c[0] = FUN_00895470(&DAT_01834548,0,&local_34,0);
    if (puVar5[9] != 0) {
      puVar5[0x17] = *(undefined4 *)puVar5[10];
    }
    goto LAB_00899de2;
  }
  uVar7 = FUN_00892060(uVar3,*(int *)(iVar10 + 0xc),local_1c);
  puVar5 = local_24;
  local_24[0x21] = uVar7;
  if (local_1c[0] != 0) goto LAB_00899de2;
  pcVar11 = (char *)FUN_00892060(uVar3,*(undefined4 *)(iVar6 + 0xc),local_1c);
  puVar5[0x22] = pcVar11;
  if (local_1c[0] != 0) goto LAB_00899de2;
  if ((((*pcVar11 != 'i') && (*pcVar11 != 'I')) || ((pcVar11[1] != 's' && (pcVar11[1] != 'S')))) ||
     ((pcVar11[2] != 'o' && (pcVar11[2] != 'O')))) goto LAB_00899d5d;
  pbVar14 = &DAT_01834698;
  pbVar12 = (byte *)(pcVar11 + 3);
  do {
    bVar2 = *pbVar12;
    bVar16 = bVar2 < *pbVar14;
    if (bVar2 != *pbVar14) {
LAB_00899ce6:
      iVar6 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
      goto LAB_00899ceb;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar12[1];
    bVar16 = bVar2 < pbVar14[1];
    if (bVar2 != pbVar14[1]) goto LAB_00899ce6;
    pbVar12 = pbVar12 + 2;
    pbVar14 = pbVar14 + 2;
  } while (bVar2 != 0);
  iVar6 = 0;
LAB_00899ceb:
  if (iVar6 != 0) {
    pbVar14 = &DAT_01834690;
    pbVar12 = (byte *)(pcVar11 + 3);
    do {
      bVar2 = *pbVar12;
      bVar16 = bVar2 < *pbVar14;
      if (bVar2 != *pbVar14) {
LAB_00899d17:
        iVar6 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
        goto LAB_00899d1c;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar12[1];
      bVar16 = bVar2 < pbVar14[1];
      if (bVar2 != pbVar14[1]) goto LAB_00899d17;
      pbVar12 = pbVar12 + 2;
      pbVar14 = pbVar14 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_00899d1c:
    if (iVar6 != 0) goto LAB_00899d5d;
    pbVar12 = (byte *)local_24[0x21];
    pbVar14 = &DAT_0183468c;
    do {
      bVar2 = *pbVar12;
      bVar16 = bVar2 < *pbVar14;
      if (bVar2 != *pbVar14) {
LAB_00899d50:
        iVar6 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
        goto LAB_00899d55;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar12[1];
      bVar16 = bVar2 < pbVar14[1];
      if (bVar2 != pbVar14[1]) goto LAB_00899d50;
      pbVar12 = pbVar12 + 2;
      pbVar14 = pbVar14 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_00899d55:
    if (iVar6 != 0) goto LAB_00899d5d;
  }
  local_1d = '\x01';
LAB_00899d5d:
  local_34 = local_24;
  local_30 = 0;
  local_2c = 0;
  if (local_1d != '\0') {
    local_30 = 0x756e6963;
    local_2c = 0x10003;
  }
  FUN_00895470(&DAT_01834548,0,&local_34,0);
  __security_check_cookie(local_1c[5] ^ (uint)(local_1c + 6));
  return;
}

