// rea decompile_all
// name: FUN_007f7b00
// address: 0x7f7b00
// body: available
// range: 0x7f7b00-0x7f84b6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f7b00(void)

{
  undefined4 *puVar1;
  float fVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  undefined4 **ppuVar7;
  int iVar8;
  char cVar9;
  int in_ECX;
  float10 fVar10;
  undefined1 local_134 [52];
  undefined1 local_100 [52];
  undefined1 local_cc [64];
  undefined1 local_8c [64];
  undefined1 local_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_35;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  char local_22;
  char local_21;
  int local_20;
  float local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  char local_6;
  char local_5;
  
  FUN_007ed510();
  cVar9 = *(char *)(in_ECX + 0xa44);
  if ((((*(float *)(in_ECX + 0xa4c) <= 0.0) || (*(float *)(in_ECX + 0xa50) <= 0.0)) ||
      (*(float *)(in_ECX + 0xa54) <= 0.0)) ||
     ((cVar9 != '\0' && (*(char *)(in_ECX + 0x5e6) != '\0')))) {
    cVar9 = '\0';
  }
  *(char *)(in_ECX + 0xb7c) = cVar9;
  fVar2 = *(float *)(in_ECX + 0xa7c);
  cVar9 = *(char *)(in_ECX + 0xa70);
  if (((!NAN(fVar2) && 1.0 < fVar2 != (fVar2 == 1.0)) && (*(float *)(in_ECX + 0xa80) == 1.0)) ||
     ((cVar9 != '\0' && (*(char *)(in_ECX + 0x5e6) != '\0')))) {
    cVar9 = '\0';
  }
  *(char *)(in_ECX + 0xb7d) = cVar9;
  if (*(int *)(in_ECX + 0xa74) != 2) {
    cVar9 = '\0';
  }
  *(char *)(in_ECX + 0xb7e) = cVar9;
  FUN_007ee2e0();
  FUN_007f1ce0();
  uVar4 = 0;
  if ((*(char *)(in_ECX + 0x89c) != '\0') && (*(char *)(in_ECX + 0x8a4) != '\0')) {
    uVar4 = 1;
  }
  *(undefined1 *)(in_ECX + 0x8a5) = uVar4;
  uVar4 = *(undefined1 *)(in_ECX + 0xaa0);
  if (*(char *)(in_ECX + 0x5e6) != '\0') {
    uVar4 = 0;
  }
  *(undefined1 *)(in_ECX + 0xaa1) = uVar4;
  FUN_007f4d70();
  cVar9 = *(char *)(in_ECX + 0x5e6);
  cVar5 = *(char *)(in_ECX + 0x854);
  if (cVar9 != '\0') {
    cVar5 = '\0';
  }
  *(char *)(in_ECX + 0xb73) = cVar5;
  if ((cVar5 != '\0') || (uVar4 = 0, *(char *)(in_ECX + 0x85c) != '\0')) {
    uVar4 = 1;
  }
  if (cVar9 != '\0') {
    uVar4 = 0;
  }
  *(undefined1 *)(in_ECX + 0xb72) = uVar4;
  if ((*(char *)(in_ECX + 0x9c) == '\0') || (*(int *)(in_ECX + 0x98) == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  if (cVar9 != '\0') {
    uVar4 = 0;
  }
  *(undefined1 *)(in_ECX + 0xb74) = uVar4;
  if (((*(int *)(in_ECX + 0x354) == 8) || (*(int *)(in_ECX + 0x350) != 0)) ||
     (*(int *)(in_ECX + 0x2c) != 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (((*(char *)(in_ECX + 0x3c) == '\0') || (*(char *)(in_ECX + 0xb2f) == '\0')) ||
     ((*(int *)(in_ECX + 0x38) == 0 || (!bVar3)))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(in_ECX + 0xb75) = uVar4;
  local_2c = *(int *)(in_ECX + 0xb58);
  *(undefined4 *)(in_ECX + 0xb6c) = 0;
  *(undefined1 *)(in_ECX + 0xb55) = 0;
  *(undefined4 *)(in_ECX + 0xb58) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xb5c) = 0;
  if ((*(float *)(in_ECX + 0x8e8) <= 0.0) || (*(float *)(in_ECX + 0x8ec) <= 0.0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (((*(char *)(in_ECX + 0x8dd) != '\0') && (!bVar3)) && (cVar9 == '\0')) {
    iVar6 = FUN_0080c120();
    FUN_0080c1e0();
    FUN_0082b390(*(undefined4 *)(in_ECX + 0x8f0));
    *(uint *)(iVar6 + 0x2165c) = (*(char *)(in_ECX + 0x8e4) == '\0') + 1;
    FUN_007f09b0(local_8c,1,1,0);
    FUN_007f09b0(local_cc,0,1,0);
    FUN_007f7790(&local_6,&local_35,&local_21,&local_5,&local_22);
    if (local_2c != 2) {
      local_6 = '\0';
    }
    local_48 = *(undefined4 *)(in_ECX + 0x8e8);
    local_40 = *(undefined4 *)(in_ECX + 0x8ec);
    local_3c = FUN_007edc00();
    local_44 = *(undefined4 *)(in_ECX + 0x8f8);
    iVar6 = *(int *)(in_ECX + 0xa4);
    iVar8 = *(int *)(in_ECX + 0x3a8);
    if (iVar8 == -1) {
      iVar8 = *(int *)(iVar6 + 0x5c);
    }
    if (iVar8 < *(int *)(iVar6 + 0x24)) {
      local_28 = *(int *)(*(int *)(iVar6 + 0x2c) + iVar8 * 4);
    }
    else {
      local_28 = 0;
    }
    local_10 = (undefined4 *)0x0;
    puVar1 = (undefined4 *)(in_ECX + 0xb64);
    local_c = (undefined4 *)0x0;
    *puVar1 = 0;
    local_30 = 0;
    *(undefined4 *)(in_ECX + 0xb68) = 0;
    local_20 = 0;
    local_34 = 0;
    local_18 = (undefined4 *)0x0;
    cVar9 = FUN_007eecb0();
    if (cVar9 != '\0') {
      local_18 = puVar1;
      FUN_007f2ed0(puVar1,*(undefined4 *)(in_ECX + 0x90c),*(undefined4 *)(in_ECX + 0x908),0);
    }
    if (local_2c == 0) {
      if (local_5 == '\0') goto LAB_007f80b5;
      local_14 = 0x3f800000;
      local_10 = (undefined4 *)0x3f800000;
      FUN_00844b90(local_28,in_ECX + 0x4a4,in_ECX + 0x524,local_8c,local_48,local_40,local_3c,
                   local_44,&local_14,0,&local_30,&local_20,&local_34,&local_1c,local_4c);
      iVar6 = local_20;
      local_1c = *(float *)(in_ECX + 600) * local_1c;
      if (local_20 < 1) {
LAB_007f7f4f:
        local_10 = (undefined4 *)0x0;
        iVar6 = local_20;
      }
      else {
        fVar10 = (float10)FUN_0080d3a0(&local_1c);
        local_10 = (undefined4 *)(float)fVar10;
      }
    }
    else if (local_2c == 1) {
      if ((local_5 == '\0') && (local_21 == '\0')) goto LAB_007f80b5;
      local_14 = 0x3f800000;
      local_10 = (undefined4 *)0x3f800000;
      FUN_008538a0(local_28,in_ECX + 0x4a4,in_ECX + 0x524,local_8c,local_cc,local_18,local_48,
                   local_40,local_3c,local_44,&local_14,0,&local_30,&local_20,&local_34,&local_18,
                   &local_48,local_134,local_100);
      if (local_20 < 1) goto LAB_007f7f4f;
      local_10 = local_18;
      iVar6 = local_20;
    }
    else if (local_2c == 2) {
      if ((local_22 == '\0') && (*(int *)(in_ECX + 0x924) == 0)) goto LAB_007f80b5;
      if ((*(int *)(in_ECX + 0x924) == 0) || (*(int *)(in_ECX + 0x924) == 1)) {
        local_18 = (undefined4 *)((uint)local_18._1_3_ << 8);
      }
      else {
        local_18 = (undefined4 *)CONCAT31(local_18._1_3_,*(undefined1 *)(in_ECX + 0x930));
      }
      local_14 = 0x3f800000;
      local_10 = (undefined4 *)0x3f800000;
      FUN_00855020(local_28,in_ECX + 0x4a4,in_ECX + 0x524,local_8c,local_cc,local_48,local_40,
                   local_18,local_3c,local_44,&local_14,0,&local_30,&local_20,&local_34,&local_18,
                   &local_c,&local_48,local_100,local_134);
      iVar6 = local_20;
      if (local_20 < 1) {
        local_10 = (undefined4 *)0x0;
        local_c = (undefined4 *)0x0;
      }
      else {
        fVar2 = (float)*(int *)(local_28 + 0x48);
        if (*(int *)(local_28 + 0x48) < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_10 = local_c;
        local_c = (undefined4 *)((float)local_18 / fVar2);
      }
    }
    else {
      iVar6 = local_20;
    }
    fVar2 = (float)*(int *)(local_28 + 0x48);
    if (*(int *)(local_28 + 0x48) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_18 = (undefined4 *)((float)local_10 / fVar2);
    if ((((*(char *)(in_ECX + 0x904) == '\0') && (local_2c == 2)) && (*(int *)(in_ECX + 0x924) != 0)
        ) || ((*(float *)(in_ECX + 0x8fc) < (float)local_18 || (local_6 != '\0')))) {
      *(undefined4 **)(in_ECX + 0xb6c) = local_c;
      *(undefined1 *)(in_ECX + 0xb55) = 1;
      *(int *)(in_ECX + 0xb58) = local_2c;
      *(int *)(in_ECX + 0xb5c) = iVar6;
    }
  }
LAB_007f80b5:
  *(undefined2 *)(in_ECX + 0xb60) = 0;
  if (*(char *)(in_ECX + 0xb55) != '\0') {
    if (1 < *(int *)(in_ECX + 0xb58)) {
      *(undefined2 *)(in_ECX + 0xb60) = 0x101;
    }
    cVar9 = FUN_007eecb0();
    if (cVar9 != '\0') {
      *(undefined1 *)(in_ECX + 0xb60) = 1;
    }
  }
  if ((*(char *)(in_ECX + 0xb7d) != '\0') &&
     ((*(int *)(in_ECX + 0xa74) == 1 || (*(int *)(in_ECX + 0xa74) == 2)))) {
    local_c = *(undefined4 **)(in_ECX + 0xa84);
    ppuVar7 = (undefined4 **)(in_ECX + 0xb6c);
    if (*(float *)(in_ECX + 0xb6c) <= (float)*(undefined4 **)(in_ECX + 0xa84)) {
      ppuVar7 = &local_c;
    }
    *(undefined4 **)(in_ECX + 0xb6c) = *ppuVar7;
  }
  if ((*(char *)(in_ECX + 0x373) != '\0') && ((*(uint *)(in_ECX + 0x5f8) & 0xffff0000) == 0x70000))
  {
    *(undefined1 *)(in_ECX + 0xb2f) = 0;
  }
  if (((*(int *)(in_ECX + 0x350) == 0) && (*(int *)(in_ECX + 0x2c) == 0)) &&
     (*(char *)(in_ECX + 0x338) == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (((((*(char *)(in_ECX + 0xb60) == '\0') && (*(char *)(in_ECX + 0xb70) == '\0')) &&
       ((*(char *)(in_ECX + 0x8b8) == '\0' && (cVar9 = FUN_007eed00(), cVar9 == '\0')))) &&
      ((*(char *)(in_ECX + 0xb7c) == '\0' || (bVar3)))) &&
     ((*(char *)(in_ECX + 0xb7e) == '\0' || (bVar3)))) {
    cVar9 = '\0';
  }
  else {
    cVar9 = '\x01';
  }
  *(char *)(in_ECX + 0xb76) = cVar9;
  if ((cVar9 == '\0') && (*(char *)(in_ECX + 0xb2f) == '\0')) {
    cVar9 = '\0';
  }
  else {
    cVar9 = '\x01';
  }
  *(char *)(in_ECX + 0xb77) = cVar9;
  *(bool *)(in_ECX + 0xb7a) = *(char *)(in_ECX + 0xb7c) != '\0';
  if ((*(char *)(in_ECX + 0xb61) == '\0') &&
     ((*(char *)(in_ECX + 0xb7d) == '\0' ||
      ((*(int *)(in_ECX + 0xa74) != 1 && (*(int *)(in_ECX + 0xa74) != 2)))))) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  *(undefined4 *)(in_ECX + 0x938) = *(undefined4 *)(in_ECX + 0x914);
  iVar6 = *(int *)(in_ECX + 0x924);
  *(undefined4 *)(in_ECX + 0x934) = *(undefined4 *)(in_ECX + 0x910);
  *(char *)(in_ECX + 0xb78) = cVar5;
  *(undefined1 *)(in_ECX + 0xb79) = 0;
  *(undefined4 *)(in_ECX + 0x93c) = 0xffffffff;
  if ((iVar6 == 2) && (*(int *)(in_ECX + 0x92c) != 0)) {
    *(undefined1 *)(in_ECX + 0xb79) = 1;
    *(undefined4 *)(in_ECX + 0x93c) = *(undefined4 *)(in_ECX + 0x928);
  }
  if ((0.0 < *(float *)(in_ECX + 0xb6c)) && (iVar6 == 0)) {
    *(undefined4 *)(in_ECX + 0x934) = *(undefined4 *)(in_ECX + 0xb6c);
    *(undefined4 *)(in_ECX + 0x938) = *(undefined4 *)(in_ECX + 0xb6c);
  }
  *(undefined4 *)(in_ECX + 0x940) = 0;
  *(undefined4 *)(in_ECX + 0x944) = 0;
  if (cVar5 == '\0') goto LAB_007f8316;
  iVar8 = *(int *)(in_ECX + 0x92c);
  if (iVar8 == 0) {
    iVar8 = *(int *)(in_ECX + 0xd0);
    if (iVar8 == 0) {
      iVar6 = *(int *)(in_ECX + 0x3dc);
      iVar8 = *(int *)(in_ECX + 0xa4);
      if (iVar6 == -1) {
        iVar6 = *(int *)(iVar8 + 0x5c);
      }
      if (iVar6 < *(int *)(iVar8 + 0x24)) {
        iVar8 = *(int *)(*(int *)(iVar8 + 0x2c) + iVar6 * 4);
      }
      else {
        iVar8 = 0;
      }
    }
  }
  else {
    if (iVar6 == 1) {
      *(int *)(in_ECX + 0x944) = iVar8;
      *(undefined4 *)(in_ECX + 0x940) = *(undefined4 *)(in_ECX + 0xd0);
      goto LAB_007f8316;
    }
    if (iVar6 == 0) {
      *(undefined4 *)(in_ECX + 0x940) = *(undefined4 *)(in_ECX + 0xd0);
      goto LAB_007f8316;
    }
  }
  *(int *)(in_ECX + 0x940) = iVar8;
LAB_007f8316:
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(char *)(in_ECX + 0xb31) = cVar9;
  if (cVar9 != '\0') {
    if (*(int *)(in_ECX + 0x354) != 8) {
      *(undefined1 *)(in_ECX + 0xb31) = 0;
    }
    if ((*(int *)(in_ECX + 0x350) != 0) || (*(int *)(in_ECX + 0x2c) != 0)) {
      *(undefined1 *)(in_ECX + 0xb31) = 0;
    }
  }
  if ((((*(char *)(in_ECX + 9) == '\0') && (*(char *)(in_ECX + 0xb31) != '\0')) &&
      (*(int *)(in_ECX + 0x30) != 0)) && (*(int *)(in_ECX + 0x354) == 8)) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x43df);
      FUN_007e7290(
                  "CPostEffect::UpdateParameters_Base(): If SetEffectSource() is called, depth texture cannot be used as dpeth factor source.\n"
                  );
    }
    return 0x80004005;
  }
  *(undefined1 *)(in_ECX + 0xb7b) = 0;
  *(undefined2 *)(in_ECX + 0xb32) = 0;
  if (((cVar9 != '\0') && (*(char *)(in_ECX + 0xb31) == '\0')) &&
     ((*(int *)(in_ECX + 0x350) == 0 && (*(int *)(in_ECX + 0x2c) == 0)))) {
    *(undefined2 *)(in_ECX + 0xb32) = 0x101;
  }
  if ((((((*(char *)(in_ECX + 0xb2f) == '\0') && (*(char *)(in_ECX + 0xb7c) == '\0')) &&
        (*(char *)(in_ECX + 0xaa1) == '\0')) &&
       ((*(char *)(in_ECX + 0xb7d) == '\0' && (*(char *)(in_ECX + 0x89d) == '\0')))) &&
      (*(char *)(in_ECX + 0x8a5) == '\0')) &&
     (((*(char *)(in_ECX + 0xb73) == '\0' && (*(char *)(in_ECX + 0xb4d) == '\0')) &&
      ((*(char *)(in_ECX + 0xb54) == '\0' &&
       ((*(char *)(in_ECX + 0xb55) == '\0' && (*(char *)(in_ECX + 0xb70) == '\0')))))))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(in_ECX + 0xb48) = uVar4;
  if ((((*(char *)(in_ECX + 0xb31) == '\0') && (*(char *)(in_ECX + 0xb2c) == '\0')) &&
      ((*(char *)(in_ECX + 0xb7c) == '\0' ||
       (((*(int *)(in_ECX + 0x350) != 0 || (*(int *)(in_ECX + 0x2c) != 0)) ||
        (*(char *)(in_ECX + 0x338) == '\0')))))) &&
     (((*(char *)(in_ECX + 0xb7e) == '\0' || (*(int *)(in_ECX + 0x350) != 0)) ||
      ((*(int *)(in_ECX + 0x2c) != 0 || (*(char *)(in_ECX + 0x338) == '\0')))))) {
    *(undefined1 *)(in_ECX + 0xb49) = 0;
    return 0;
  }
  *(undefined1 *)(in_ECX + 0xb49) = 1;
  return 0;
}

