// rea decompile_all
// name: FUN_007fc980
// address: 0x7fc980
// body: available
// range: 0x7fc980-0x7fd258 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007fc980(void)

{
  float fVar1;
  char *pcVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char **ppcVar7;
  int in_ECX;
  char *pcVar8;
  int *piVar9;
  float10 fVar10;
  float local_54;
  char *local_50;
  float local_4c;
  float local_48;
  float local_44;
  char *local_40;
  undefined1 local_3c [8];
  float local_34;
  char *local_30;
  float local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  char local_6;
  char local_5;
  
  *(undefined1 *)(in_ECX + 0x429) = 1;
  if (*(char *)(in_ECX + 0x42b) != '\0') {
    return 0;
  }
  if (*(char *)(in_ECX + 0xb2f) == '\0') {
    return 0;
  }
  pcVar8 = (char *)(*(int *)(in_ECX + 0x124) * 0x40 + *(int *)(in_ECX + 300));
  iVar6 = *(int *)(pcVar8 + 0x3c);
  local_1c = pcVar8;
  if (iVar6 != 0) {
    if ((*(int *)(pcVar8 + 4) == 0) || (*(float *)(pcVar8 + 8) < 0.0)) {
      if (0.0 <= *(float *)(pcVar8 + 8)) {
        local_24 = *(char **)(pcVar8 + 8);
      }
      else {
        local_24 = (char *)0x3f000000;
      }
      iVar5 = FUN_00e6bbf0();
    }
    else if (*(int *)(pcVar8 + 4) == 1) {
      iVar5 = FUN_00e6bbf0();
    }
    else {
      iVar5 = 0;
    }
    local_2c = (float)((iVar5 + -10) / 10);
    iVar5 = FUN_00e6bbf0();
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    else if (0x10 < iVar5) {
      iVar5 = 0x10;
    }
    *(int *)(iVar6 + 0x4e0) = iVar5;
    local_2c = (*(float *)(in_ECX + 0x5a4) * 10.0) / 0.1;
    fVar10 = (float10)_CIpow();
    local_2c = 1.0 - (float)fVar10;
    *(float *)(*(int *)(pcVar8 + 0x3c) + 0x4e4) = local_2c;
    FUN_0087d250();
  }
  if (*pcVar8 != pcVar8[0x38]) {
    pcVar8[0x2c] = '\0';
    pcVar8[0x2d] = '\0';
    pcVar8[0x2e] = '\0';
    pcVar8[0x2f] = '\0';
  }
  if (*(char *)(*(int *)(in_ECX + 0x124) * 0x40 + *(int *)(in_ECX + 300)) == '\0')
  goto LAB_007fd248;
  if (8 < *(int *)(pcVar8 + 0x28)) {
    iVar6 = FUN_0087c050();
    if (-1 < iVar6) {
      local_2c = *(float *)(*(int *)(pcVar8 + 0x3c) + 0x34);
      iVar6 = *(int *)(in_ECX + 0xa4);
      local_20 = (char *)FUN_007eae30(*(undefined4 *)(in_ECX + 0x3a0));
      if (*(int *)(local_20 + 0x84) == 0) {
        local_20 = (char *)FUN_007eae30(*(undefined4 *)(in_ECX + 0x3a8));
      }
      local_5 = '\0';
      local_6 = '\0';
      cVar4 = FUN_007e37e0();
      if (cVar4 == '\0') {
        if (*(char *)(in_ECX + 0x428) == '\0') {
          pcVar8 = (char *)FUN_007eae30(*(undefined4 *)(in_ECX + 0x3c4));
          goto LAB_007fcb6a;
        }
        piVar9 = *(int **)(iVar6 + 0x44 + *(int *)(iVar6 + 0x60) * 4);
        local_5 = '\x01';
      }
      else {
        pcVar8 = *(char **)(in_ECX + 0x350);
        local_6 = '\x01';
        if (pcVar8 == (char *)0x0) {
          piVar9 = (int *)0x0;
          if (*(int **)(in_ECX + 0x2c) != (int *)0x0) {
            piVar9 = *(int **)(in_ECX + 0x2c);
          }
        }
        else {
LAB_007fcb6a:
          piVar9 = *(int **)(pcVar8 + 0x84);
          local_20 = pcVar8;
        }
      }
      local_54 = *(float *)(local_1c + 0x14);
      local_50 = *(char **)(local_1c + 0x18);
      if (*(char *)(in_ECX + 0xb73) == '\0') {
      }
      else {
        local_18 = *(char **)(in_ECX + 0x47c);
        local_24 = *(char **)(in_ECX + 0x88c);
        if (*(int *)(in_ECX + 0x884) == 0) {
          local_18 = *(char **)(in_ECX + 0x888);
        }
        if (*(int *)(in_ECX + 0x884) != 2) {
          local_24 = (char *)0x0;
        }
        FUN_00836d40(&local_34,1,&local_54,local_18,*(undefined4 *)(in_ECX + 600),
                     *(undefined4 *)(in_ECX + 0x858),local_24,*(undefined4 *)(in_ECX + 0x890),
                     *(undefined4 *)(in_ECX + 0x894),*(undefined4 *)(in_ECX + 0x898),
                     *(undefined4 *)(in_ECX + 0x874),*(undefined4 *)(in_ECX + 0x878));
        local_54 = local_34;
        local_50 = local_30;
      }
      local_44 = local_54;
      local_40 = local_50;
      fVar10 = (float10)FUN_007ea770(local_54);
      local_20 = (char *)(float)fVar10;
      fVar10 = (float10)FUN_007ea7a0(local_40);
      local_24 = (char *)(float)fVar10;
      (**(code **)(*piVar9 + 0x3c))(1);
      FUN_007ea980(local_2c,0,0,0,0,0x3f800000,0,0,0);
      FUN_0086ef50();
      local_18 = (char *)FUN_0080c120();
      FUN_0080c1e0();
      if (local_5 == '\0') {
        local_2c = (float)FUN_007ec070();
        iVar5 = 6;
        iVar6 = FUN_007eae30(*(undefined4 *)(in_ECX + 0x3c4));
        if (piVar9 == *(int **)(iVar6 + 0x84)) {
          iVar5 = 2;
        }
        FUN_007f14d0(&local_4c,iVar5,0,0x3f800000,0);
        if ((local_6 != '\0') && (iVar5 == 6)) {
          FUN_007e8bb0(local_3c);
          local_48 = local_48 + local_4c * (float)local_30;
          local_4c = local_4c * local_34;
        }
        FUN_0083e410(0,0,0x3f800000,0x3f800000,local_20,local_24,local_20,local_24,&local_4c,piVar9,
                     local_2c,0);
      }
      else {
        FUN_0083e1d0(0,0,0x3f800000,0x3f800000,local_20,local_24,local_20,local_24,piVar9,
                     *(undefined1 *)(in_ECX + 0xb18),0);
      }
      cVar4 = FUN_007e37e0();
      if (cVar4 != '\0') {
        (**(code **)(*piVar9 + 0x3c))(0);
      }
      local_1c[0x28] = -1;
      local_1c[0x29] = -1;
      local_1c[0x2a] = -1;
      local_1c[0x2b] = -1;
      FUN_0087d1f0(*(undefined4 *)(in_ECX + 0x5f0),*(undefined4 *)(in_ECX + 0xab4),
                   *(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),0);
      pcVar8 = local_1c;
    }
  }
  local_2c = *(float *)(in_ECX + 0x5c8);
  local_30 = *(char **)(in_ECX + 0x5cc);
  if (*(char *)(in_ECX + 0x5c5) != '\0') {
    FUN_007f84c0();
  }
  if (*(char *)(in_ECX + 0xb30) == '\0') {
    local_40 = (char *)0x0;
  }
  else {
    local_40 = *(char **)(*(int *)(in_ECX + 0xac) + 0x168);
  }
  local_28 = *(char **)(*(int *)(in_ECX + 0xac) + 0x16c);
  local_2c = (local_2c * (float)local_40) / (local_2c - (float)local_40);
  local_20 = *(char **)(in_ECX + 0x474);
  local_1c = *(char **)(in_ECX + 0x478);
  local_14 = local_40;
  fVar10 = (float10)FUN_0087c1f0();
  local_10 = (char *)(float)fVar10;
  local_24 = (char *)((float)local_14 * 1.01);
  ppcVar7 = &local_10;
  if ((float)fVar10 <= (float)local_14 * 1.01) {
    ppcVar7 = &local_24;
  }
  local_10 = *ppcVar7;
  local_18 = *(char **)(pcVar8 + 0xc);
  if (!NAN((float)local_18) && (float)local_18 < 1.1754944e-38 != ((float)local_18 == 1.1754944e-38)
     ) {
    local_18 = (char *)((float)local_14 + (float)local_14);
  }
  local_c = *(char **)(pcVar8 + 0x10);
  if ((float)*(char **)(pcVar8 + 0x10) == 3.4028235e+38) {
    if (*(int *)(*(int *)(in_ECX + 0xac) + 0x140) == 0) {
      fVar1 = 1e-06;
    }
    else {
      fVar1 = 0.0001;
    }
    local_c = (char *)(((float)local_14 * (float)local_28) / (fVar1 * (float)local_30));
    local_30 = (char *)((float)local_1c * 10.0);
    local_24 = local_30;
    ppcVar7 = &local_c;
    if ((float)local_30 <= (float)local_c) {
      ppcVar7 = &local_24;
    }
    local_c = *ppcVar7;
    if ((!NAN((float)local_c) && !NAN((float)local_18)) &&
        (float)local_c < (float)local_18 != ((float)local_c == (float)local_18)) {
      local_c = local_30;
    }
  }
  ppcVar7 = &local_18;
  if ((float)local_18 <= (float)local_20) {
    ppcVar7 = &local_20;
  }
  local_28 = *ppcVar7;
  ppcVar7 = &local_c;
  if ((float)local_1c <= (float)local_c) {
    ppcVar7 = &local_1c;
  }
  local_30 = (char *)(((float)*ppcVar7 * (float)local_14) / ((float)*ppcVar7 - (float)local_14));
  local_28 = (char *)(((float)local_28 * (float)local_14) / ((float)local_28 - (float)local_14));
  local_20 = (char *)(((float)local_14 * (float)local_c) / ((float)local_c - (float)local_14));
  ppcVar7 = &local_20;
  if ((float)local_20 <= (float)local_14) {
    ppcVar7 = &local_40;
  }
  local_20 = *ppcVar7;
  local_50 = (char *)(((float)local_14 * (float)local_18) / ((float)local_18 - (float)local_14));
  local_10 = (char *)(((float)local_10 * (float)local_14) / ((float)local_10 - (float)local_14));
  if ((float)local_30 <= (float)local_10) {
    if ((float)local_28 < (float)local_10) {
      local_10 = local_28;
    }
  }
  else {
    local_10 = local_30;
  }
  local_1c = (char *)(1.0 - *(float *)(pcVar8 + 0x1c));
  local_40 = (char *)(*(float *)(in_ECX + 0x5a4) / 0.1);
  fVar10 = (float10)_CIpow();
  local_30 = (char *)(1.0 - (float)fVar10);
  local_24 = (char *)(((*(float *)(pcVar8 + 0x24) * (float)local_14) / *(float *)(in_ECX + 0xaac)) *
                     *(float *)(in_ECX + 0x5a4));
  local_40 = (char *)(*(float *)(in_ECX + 0x5a4) / 0.1);
  fVar10 = (float10)_CIpow();
  ppcVar7 = &local_28;
  local_1c = (char *)((((float)local_10 - local_2c) * (1.0 - (float)fVar10) + local_2c) - local_2c);
  local_40 = (char *)ABS((float)local_1c);
  if ((float)local_24 <= (float)local_40) {
    ppcVar7 = &local_24;
  }
  local_28 = local_40;
  fVar10 = (float10)FUN_008095d0(&local_1c);
  local_1c = (char *)(float)(fVar10 * (float10)(float)*ppcVar7);
  *(float *)(pcVar8 + 0x2c) =
       ((float)local_1c - *(float *)(pcVar8 + 0x2c)) * (float)local_30 + *(float *)(pcVar8 + 0x2c);
  local_40 = (char *)-(float)local_24;
  if ((float)local_40 <= *(float *)(pcVar8 + 0x2c)) {
    if (*(float *)(pcVar8 + 0x2c) <= (float)local_24) {
      local_24 = *(char **)(pcVar8 + 0x2c);
    }
  }
  else {
    local_24 = local_40;
  }
  *(char **)(pcVar8 + 0x2c) = local_24;
  pcVar2 = (char *)((float)local_24 + local_2c);
  bVar3 = false;
  if (pcVar8[0x20] != '\0') {
    if (((float)local_10 < (float)pcVar2) || (0.0 <= (float)local_24)) {
      bVar3 = false;
      if ((float)local_10 <= (float)pcVar2) {
        bVar3 = 0.0 < (float)local_24;
      }
    }
    else {
      bVar3 = true;
    }
  }
  if (((float)local_20 < (float)pcVar2) || (0.0 <= (float)local_24)) {
    if (((!NAN((float)local_50) && !NAN((float)pcVar2)) &&
         (float)local_50 < (float)pcVar2 != ((float)local_50 == (float)pcVar2)) &&
       (0.0 < (float)local_24)) {
      pcVar8[0x2c] = '\0';
      pcVar8[0x2d] = '\0';
      pcVar8[0x2e] = '\0';
      pcVar8[0x2f] = '\0';
    }
  }
  else {
    pcVar8[0x2c] = '\0';
    pcVar8[0x2d] = '\0';
    pcVar8[0x2e] = '\0';
    pcVar8[0x2f] = '\0';
  }
  if (bVar3) {
    pcVar8[0x2c] = '\0';
    pcVar8[0x2d] = '\0';
    pcVar8[0x2e] = '\0';
    pcVar8[0x2f] = '\0';
    pcVar2 = local_10;
  }
  if ((float)local_20 <= (float)pcVar2) {
    if ((float)pcVar2 <= (float)local_50) goto LAB_007fd1e4;
  }
  else {
    pcVar2 = local_20;
LAB_007fd1e4:
    local_50 = pcVar2;
  }
  local_50 = (char *)(((float)local_14 * (float)local_50) / ((float)local_50 - (float)local_14));
  local_24 = local_18;
  if (((float)local_50 < (float)local_18) || (local_24 = local_c, (float)local_c < (float)local_50))
  {
  }
  else {
    local_24 = local_50;
  }
  *(char **)(pcVar8 + 0x34) = local_24;
  fVar10 = (float10)FUN_0087c1f0();
  *(float *)(pcVar8 + 0x30) = (float)fVar10;
LAB_007fd248:
  *(int *)(pcVar8 + 0x28) = *(int *)(pcVar8 + 0x28) + 1;
  pcVar8[0x38] = *pcVar8;
  return 0;
}

