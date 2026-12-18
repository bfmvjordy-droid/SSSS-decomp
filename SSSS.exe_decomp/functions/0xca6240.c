// rea decompile_all
// name: FUN_00ca6240
// address: 0xca6240
// body: available
// range: 0xca6240-0xca730d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ca6240(void)

{
  undefined4 *puVar1;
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
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  char cVar17;
  int in_ECX;
  float *pfVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float local_164;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined1 auStack_d0 [48];
  undefined1 local_a0 [48];
  undefined1 auStack_70 [48];
  undefined1 local_40 [60];
  
  if ((*(char *)(*(int *)(in_ECX + 8) + 0x78) == '\0') &&
     (*(char *)(*(int *)(in_ECX + 0xc) + 0x78) == '\0')) {
    cVar17 = '\0';
  }
  else {
    cVar17 = '\x01';
  }
  *(char *)(in_ECX + 0x158) = cVar17;
  if (cVar17 == '\0') {
    return;
  }
  fVar26 = (float10)0;
  *(float *)(in_ECX + 0xd0) = (float)fVar26;
  *(float *)(in_ECX + 0xd4) = (float)fVar26;
  *(float *)(in_ECX + 0xd8) = (float)fVar26;
  *(float *)(in_ECX + 0xdc) = (float)fVar26;
  *(float *)(in_ECX + 0xc0) = (float)fVar26;
  *(float *)(in_ECX + 0xc4) = (float)fVar26;
  *(float *)(in_ECX + 200) = (float)fVar26;
  *(float *)(in_ECX + 0xcc) = (float)fVar26;
  fVar19 = (float10)2.0;
  if (*(char *)(in_ECX + 0x154) != '\0') {
    iVar15 = *(int *)(in_ECX + 8);
    fVar20 = (float10)*(float *)(iVar15 + 0x3c);
    fVar21 = fVar20 * fVar20 - (float10)_DAT_01b056e0;
    fVar22 = (float10)*(float *)(in_ECX + 0x18) * (float10)*(float *)(iVar15 + 0x38) +
             (float10)*(float *)(iVar15 + 0x34) * (float10)*(float *)(in_ECX + 0x14) +
             (float10)*(float *)(in_ECX + 0x10) * (float10)*(float *)(iVar15 + 0x30);
    fVar2 = *(float *)(iVar15 + 0x34);
    fVar3 = *(float *)(iVar15 + 0x38);
    fVar4 = *(float *)(iVar15 + 0x3c);
    fVar5 = *(float *)(iVar15 + 0x38);
    fVar6 = *(float *)(iVar15 + 0x30);
    fVar7 = *(float *)(iVar15 + 0x30);
    fVar8 = *(float *)(iVar15 + 0x34);
    fVar9 = *(float *)(iVar15 + 0x24);
    fVar10 = *(float *)(iVar15 + 0x28);
    fVar11 = *(float *)(iVar15 + 0x2c);
    *(float *)(in_ECX + 0x30) =
         (float)((float10)*(float *)(iVar15 + 0x20) +
                ((float10)(*(float *)(iVar15 + 0x34) * *(float *)(in_ECX + 0x18) -
                          *(float *)(in_ECX + 0x14) * *(float *)(iVar15 + 0x38)) * fVar20 +
                (float10)*(float *)(iVar15 + 0x30) * fVar22 +
                (float10)*(float *)(in_ECX + 0x10) * fVar21) * fVar19);
    *(float *)(in_ECX + 0x34) =
         (float)((float10)fVar9 +
                ((float10)(*(float *)(in_ECX + 0x10) * fVar5 - *(float *)(in_ECX + 0x18) * fVar6) *
                 fVar20 + (float10)fVar2 * fVar22 + (float10)*(float *)(in_ECX + 0x14) * fVar21) *
                fVar19);
    *(float *)(in_ECX + 0x38) =
         (float)((((float10)*(float *)(in_ECX + 0x14) * (float10)fVar7 -
                  (float10)*(float *)(in_ECX + 0x10) * (float10)fVar8) * fVar20 +
                 fVar22 * (float10)fVar3 + (float10)*(float *)(in_ECX + 0x18) * fVar21) * fVar19 +
                (float10)fVar10);
    *(float *)(in_ECX + 0x3c) =
         (float)((fVar20 * fVar26 +
                 (float10)(float)(fVar22 * (float10)fVar4 +
                                 (float10)(float)((float10)*(float *)(in_ECX + 0x1c) * fVar21))) *
                 fVar19 + (float10)fVar11);
    iVar16 = *(int *)(in_ECX + 0xc);
    fVar20 = (float10)*(float *)(iVar16 + 0x3c);
    fVar21 = fVar20 * fVar20 - (float10)_DAT_01b056e0;
    fVar22 = (float10)*(float *)(iVar16 + 0x38) * (float10)*(float *)(in_ECX + 0x28) +
             (float10)*(float *)(iVar16 + 0x34) * (float10)*(float *)(in_ECX + 0x24) +
             (float10)*(float *)(iVar16 + 0x30) * (float10)*(float *)(in_ECX + 0x20);
    fVar2 = *(float *)(iVar16 + 0x34);
    fVar3 = *(float *)(iVar16 + 0x38);
    fVar4 = *(float *)(iVar16 + 0x3c);
    local_150 = *(float *)(iVar16 + 0x34) * *(float *)(in_ECX + 0x28) -
                *(float *)(iVar16 + 0x38) * *(float *)(in_ECX + 0x24);
    local_14c = *(float *)(iVar16 + 0x38) * *(float *)(in_ECX + 0x20) -
                *(float *)(iVar16 + 0x30) * *(float *)(in_ECX + 0x28);
    fVar5 = *(float *)(iVar16 + 0x30);
    fVar6 = *(float *)(iVar16 + 0x34);
    fVar7 = *(float *)(iVar16 + 0x24);
    fVar8 = *(float *)(iVar16 + 0x28);
    fVar9 = *(float *)(iVar16 + 0x2c);
    *(float *)(in_ECX + 0x40) =
         (float)((float10)*(float *)(iVar16 + 0x20) +
                ((float10)local_150 * fVar20 +
                fVar22 * (float10)*(float *)(iVar16 + 0x30) +
                fVar21 * (float10)*(float *)(in_ECX + 0x20)) * fVar19);
    *(float *)(in_ECX + 0x44) =
         (float)((float10)fVar7 +
                (fVar20 * (float10)local_14c +
                fVar22 * (float10)fVar2 + fVar21 * (float10)*(float *)(in_ECX + 0x24)) * fVar19);
    local_164 = (float)((fVar20 * fVar26 +
                        (float10)(float)(fVar22 * (float10)fVar4 +
                                        (float10)(float)((float10)*(float *)(in_ECX + 0x2c) * fVar21
                                                        ))) * fVar19 + (float10)fVar9);
    *(float *)(in_ECX + 0x48) =
         (float)((((float10)fVar5 * (float10)*(float *)(in_ECX + 0x24) -
                  (float10)fVar6 * (float10)*(float *)(in_ECX + 0x20)) * fVar20 +
                 (float10)fVar3 * fVar22 + fVar21 * (float10)*(float *)(in_ECX + 0x28)) * fVar19 +
                (float10)fVar8);
    *(float *)(in_ECX + 0x4c) = local_164;
    *(float *)(in_ECX + 0x50) = *(float *)(in_ECX + 0x30) - *(float *)(iVar15 + 0x20);
    *(float *)(in_ECX + 0x54) = *(float *)(in_ECX + 0x34) - *(float *)(iVar15 + 0x24);
    *(float *)(in_ECX + 0x58) = *(float *)(in_ECX + 0x38) - *(float *)(iVar15 + 0x28);
    *(float *)(in_ECX + 0x5c) = *(float *)(in_ECX + 0x3c) - *(float *)(iVar15 + 0x2c);
    iVar15 = *(int *)(in_ECX + 0xc);
    *(float *)(in_ECX + 0x60) = *(float *)(in_ECX + 0x30) - *(float *)(iVar15 + 0x20);
    *(float *)(in_ECX + 100) = *(float *)(in_ECX + 0x34) - *(float *)(iVar15 + 0x24);
    *(float *)(in_ECX + 0x68) = *(float *)(in_ECX + 0x38) - *(float *)(iVar15 + 0x28);
    *(float *)(in_ECX + 0x6c) = *(float *)(in_ECX + 0x3c) - *(float *)(iVar15 + 0x2c);
    *(float *)(in_ECX + 0xc0) = *(float *)(in_ECX + 0x40) - *(float *)(in_ECX + 0x30);
    *(float *)(in_ECX + 0xc4) = *(float *)(in_ECX + 0x44) - *(float *)(in_ECX + 0x34);
    *(float *)(in_ECX + 200) = *(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x38);
    *(float *)(in_ECX + 0xcc) = *(float *)(in_ECX + 0x4c) - *(float *)(in_ECX + 0x3c);
  }
  if (*(char *)(in_ECX + 0x155) != '\0') {
    iVar15 = *(int *)(in_ECX + 8);
    fVar20 = (float10)*(float *)(iVar15 + 0x3c);
    fVar23 = fVar20 * fVar20 - (float10)_DAT_01b056e0;
    fVar24 = (float10)*(float *)(iVar15 + 0x38) * (float10)*(float *)(in_ECX + 0x78) +
             (float10)*(float *)(iVar15 + 0x34) * (float10)*(float *)(in_ECX + 0x74) +
             (float10)*(float *)(in_ECX + 0x70) * (float10)*(float *)(iVar15 + 0x30);
    local_150 = *(float *)(iVar15 + 0x34) * *(float *)(in_ECX + 0x78) -
                *(float *)(iVar15 + 0x38) * *(float *)(in_ECX + 0x74);
    local_14c = *(float *)(iVar15 + 0x38) * *(float *)(in_ECX + 0x70) -
                *(float *)(iVar15 + 0x30) * *(float *)(in_ECX + 0x78);
    iVar16 = *(int *)(in_ECX + 0xc);
    fVar21 = ((float10)local_150 * fVar20 +
             fVar24 * (float10)*(float *)(iVar15 + 0x30) +
             (float10)*(float *)(in_ECX + 0x70) * fVar23) * fVar19;
    fVar22 = (fVar20 * (float10)local_14c +
             fVar24 * (float10)*(float *)(iVar15 + 0x34) +
             fVar23 * (float10)*(float *)(in_ECX + 0x74)) * fVar19;
    local_148 = (float)((((float10)*(float *)(iVar15 + 0x30) * (float10)*(float *)(in_ECX + 0x74) -
                         (float10)*(float *)(in_ECX + 0x70) * (float10)*(float *)(iVar15 + 0x34)) *
                         fVar20 + (float10)(float)(fVar24 * (float10)*(float *)(iVar15 + 0x38) +
                                                  (float10)(float)(fVar23 * (float10)*(float *)(
                                                  in_ECX + 0x78)))) * fVar19);
    fVar20 = (float10)*(float *)(iVar16 + 0x3c);
    fVar23 = fVar20 * fVar20 - (float10)_DAT_01b056e0;
    local_13c = (float)((float10)*(float *)(in_ECX + 0x84) * fVar23);
    fVar24 = (float10)*(float *)(in_ECX + 0x88) * (float10)*(float *)(iVar16 + 0x38) +
             (float10)*(float *)(iVar16 + 0x34) * (float10)*(float *)(in_ECX + 0x84) +
             (float10)*(float *)(in_ECX + 0x80) * (float10)*(float *)(iVar16 + 0x30);
    local_138 = (float)(fVar24 * (float10)*(float *)(iVar16 + 0x38) +
                       (float10)(float)((float10)*(float *)(in_ECX + 0x88) * fVar23));
    local_140 = (float)((float10)(*(float *)(iVar16 + 0x34) * *(float *)(in_ECX + 0x88) -
                                 *(float *)(in_ECX + 0x84) * *(float *)(iVar16 + 0x38)) * fVar20 +
                       (float10)(float)(fVar24 * (float10)*(float *)(iVar16 + 0x30) +
                                       fVar23 * (float10)*(float *)(in_ECX + 0x80)));
    fVar23 = (float10)local_140 * fVar19;
    fVar24 = ((float10)(*(float *)(iVar16 + 0x38) * *(float *)(in_ECX + 0x80) -
                       *(float *)(in_ECX + 0x88) * *(float *)(iVar16 + 0x30)) * fVar20 +
             (float10)*(float *)(iVar16 + 0x34) * fVar24 + (float10)local_13c) * fVar19;
    fVar2 = (float)fVar24;
    fVar19 = (fVar20 * (float10)(*(float *)(in_ECX + 0x84) * *(float *)(iVar16 + 0x30) -
                                *(float *)(iVar16 + 0x34) * *(float *)(in_ECX + 0x80)) +
             (float10)local_138) * fVar19;
    fVar3 = (float)fVar19;
    *(float *)(in_ECX + 0xd0) = (float)(fVar19 * fVar22 - fVar24 * (float10)local_148);
    *(float *)(in_ECX + 0xd4) = (float)((float10)local_148 * fVar23 - fVar21 * (float10)fVar3);
    *(float *)(in_ECX + 0xd8) = (float)(fVar21 * (float10)fVar2 - fVar23 * fVar22);
    *(float *)(in_ECX + 0xdc) = (float)fVar26;
    fVar19 = (float10)*(float *)(in_ECX + 0xd8) * (float10)*(float *)(in_ECX + 0xd8) +
             (float10)*(float *)(in_ECX + 0xd0) * (float10)*(float *)(in_ECX + 0xd0) +
             (float10)*(float *)(in_ECX + 0xd4) * (float10)*(float *)(in_ECX + 0xd4);
    if (fVar19 <= fVar26) {
      *(float *)(in_ECX + 0xd0) = (float)fVar26;
      *(float *)(in_ECX + 0xd4) = (float)fVar26;
      *(float *)(in_ECX + 0xd8) = (float)fVar26;
      *(float *)(in_ECX + 0xdc) = (float)fVar26;
    }
    else {
      fVar20 = (float10)fVar3 * (float10)local_148 + fVar23 * fVar21 + (float10)fVar2 * fVar22;
      if (ABS(fVar20) < (float10)1.0) {
        fVar26 = (float10)_CIacos();
        fVar19 = (float10)(float)fVar19;
      }
      else if (fVar20 <= fVar26) {
        fVar26 = (float10)3.1415927;
      }
      fVar20 = (float10)1.5;
      fVar21 = fVar19 * (float10)0.5;
      fVar19 = (float10)(float)(0x5f375a86U - ((int)(float)fVar19 >> 1) &
                               (int)(float)fVar19 + 0x7f800000 >> 0x1f);
      fVar19 = fVar19 * fVar20 - fVar19 * fVar21 * fVar19 * fVar19;
      fVar19 = fVar19 * fVar20 - fVar19 * fVar21 * fVar19 * fVar19;
      fVar26 = fVar26 * (fVar19 * fVar20 - fVar19 * fVar19 * fVar19 * fVar21);
      *(float *)(in_ECX + 0xd0) = (float)(fVar26 * (float10)*(float *)(in_ECX + 0xd0));
      *(float *)(in_ECX + 0xd4) = (float)(fVar26 * (float10)*(float *)(in_ECX + 0xd4));
      *(float *)(in_ECX + 0xd8) = (float)(fVar26 * (float10)*(float *)(in_ECX + 0xd8));
      *(float *)(in_ECX + 0xdc) = (float)(fVar26 * (float10)*(float *)(in_ECX + 0xdc));
    }
  }
  fVar19 = (float10)0;
  fVar26 = (float10)2.0;
  if (*(char *)(in_ECX + 0x156) != '\0') {
    iVar15 = *(int *)(in_ECX + 8);
    fVar20 = (float10)*(float *)(iVar15 + 0x3c);
    iVar16 = *(int *)(in_ECX + 0xc);
    pfVar18 = (float *)(iVar16 + 0x30);
    fVar21 = (float10)_DAT_01b056e0;
    fVar22 = fVar20 * fVar20 - fVar21;
    fVar23 = (float10)*(float *)(in_ECX + 0x98) * (float10)*(float *)(iVar15 + 0x38) +
             (float10)*(float *)(iVar15 + 0x34) * (float10)*(float *)(in_ECX + 0x94) +
             (float10)*(float *)(iVar15 + 0x30) * (float10)*(float *)(in_ECX + 0x90);
    local_f0 = (float)(((float10)(*(float *)(iVar15 + 0x34) * *(float *)(in_ECX + 0x98) -
                                 *(float *)(in_ECX + 0x94) * *(float *)(iVar15 + 0x38)) * fVar20 +
                       fVar23 * (float10)*(float *)(iVar15 + 0x30) +
                       (float10)*(float *)(in_ECX + 0x90) * fVar22) * fVar26);
    local_ec = (float)((fVar20 * (float10)(*(float *)(in_ECX + 0x90) * *(float *)(iVar15 + 0x38) -
                                          *(float *)(in_ECX + 0x98) * *(float *)(iVar15 + 0x30)) +
                       (float10)*(float *)(iVar15 + 0x34) * fVar23 +
                       (float10)*(float *)(in_ECX + 0x94) * fVar22) * fVar26);
    local_e8 = (float)((((float10)*(float *)(in_ECX + 0x94) * (float10)*(float *)(iVar15 + 0x30) -
                        (float10)*(float *)(iVar15 + 0x34) * (float10)*(float *)(in_ECX + 0x90)) *
                        fVar20 + (float10)(float)(fVar23 * (float10)*(float *)(iVar15 + 0x38) +
                                                 (float10)(float)((float10)*(float *)(in_ECX + 0x98)
                                                                 * fVar22))) * fVar26);
    fVar20 = (float10)*(float *)(iVar16 + 0x3c);
    fVar22 = fVar20 * fVar20 - fVar21;
    fVar24 = (float10)*(float *)(iVar16 + 0x38) * (float10)*(float *)(in_ECX + 0xa8) +
             (float10)*(float *)(iVar16 + 0x34) * (float10)*(float *)(in_ECX + 0xa4) +
             (float10)*(float *)(in_ECX + 0xa0) * (float10)*pfVar18;
    fVar2 = (float)(fVar24 * (float10)*(float *)(iVar16 + 0x38) +
                   (float10)(float)(fVar22 * (float10)*(float *)(in_ECX + 0xa8)));
    fVar23 = ((float10)(*(float *)(iVar16 + 0x34) * *(float *)(in_ECX + 0xa8) -
                       *(float *)(iVar16 + 0x38) * *(float *)(in_ECX + 0xa4)) * fVar20 +
             fVar24 * (float10)*pfVar18 + fVar22 * (float10)*(float *)(in_ECX + 0xa0)) * fVar26;
    local_150 = (float)fVar23;
    fVar22 = (fVar20 * (float10)(*(float *)(iVar16 + 0x38) * *(float *)(in_ECX + 0xa0) -
                                *pfVar18 * *(float *)(in_ECX + 0xa8)) +
             fVar24 * (float10)*(float *)(iVar16 + 0x34) +
             fVar22 * (float10)*(float *)(in_ECX + 0xa4)) * fVar26;
    local_14c = (float)fVar22;
    fVar20 = (((float10)*pfVar18 * (float10)*(float *)(in_ECX + 0xa4) -
              (float10)*(float *)(in_ECX + 0xa0) * (float10)*(float *)(iVar16 + 0x34)) * fVar20 +
             (float10)fVar2) * fVar26;
    local_148 = (float)fVar20;
    if (*(char *)(in_ECX + 0x157) == '\0') {
      fVar20 = (float10)*(float *)(iVar15 + 0x3c);
      fVar21 = fVar20 * fVar20 - fVar21;
      fVar22 = (float10)*(float *)(in_ECX + 0xb8) * (float10)*(float *)(iVar15 + 0x38) +
               (float10)*(float *)(iVar15 + 0x34) * (float10)*(float *)(in_ECX + 0xb4) +
               (float10)*(float *)(iVar15 + 0x30) * (float10)*(float *)(in_ECX + 0xb0);
      local_134 = (float)(fVar22 * (float10)*(float *)(iVar15 + 0x3c) +
                         (float10)(float)((float10)*(float *)(in_ECX + 0xbc) * fVar21));
      fVar3 = *(float *)(iVar15 + 0x34) * *(float *)(in_ECX + 0xb8) -
              *(float *)(in_ECX + 0xb4) * *(float *)(iVar15 + 0x38);
      fVar4 = *(float *)(iVar15 + 0x38) * *(float *)(in_ECX + 0xb0) -
              *(float *)(iVar15 + 0x30) * *(float *)(in_ECX + 0xb8);
      local_e0 = (float)(((float10)fVar3 * fVar20 +
                         fVar22 * (float10)*(float *)(iVar15 + 0x30) +
                         fVar21 * (float10)*(float *)(in_ECX + 0xb0)) * fVar26);
      local_dc = (float)((fVar20 * (float10)fVar4 +
                         fVar22 * (float10)*(float *)(iVar15 + 0x34) +
                         fVar21 * (float10)*(float *)(in_ECX + 0xb4)) * fVar26);
      local_d8 = (float)((((float10)*(float *)(iVar15 + 0x30) * (float10)*(float *)(in_ECX + 0xb4) -
                          (float10)*(float *)(iVar15 + 0x34) * (float10)*(float *)(in_ECX + 0xb0)) *
                          fVar20 + fVar22 * (float10)*(float *)(iVar15 + 0x38) +
                                   fVar21 * (float10)*(float *)(in_ECX + 0xb8)) * fVar26);
      local_d4 = (float)(fVar26 * (fVar20 * fVar19 + (float10)local_134));
      FUN_009b2e70(&local_e0,-*(float *)(in_ECX + 0x14c));
      fVar26 = (float10)local_164;
      fVar19 = fVar26 * fVar26 - (float10)_DAT_01b056e0;
      fVar20 = (float10)local_150;
      fVar21 = (float10)local_14c;
      fVar22 = (float10)local_148;
      fVar23 = (float10)fVar3;
      fVar24 = (float10)fVar4;
      fVar25 = (float10)fVar2 * fVar22 + fVar24 * fVar21 + fVar23 * fVar20;
      fVar3 = (float)fVar25;
      local_140 = (float)(fVar25 * fVar23 + (float10)(float)(fVar19 * fVar20));
      local_13c = (float)((float10)fVar3 * fVar24 + (float10)(float)(fVar19 * fVar21));
      local_138 = fVar3 * fVar2 + (float)(fVar19 * fVar22);
      local_150 = (float)(fVar24 * fVar22 - (float10)fVar2 * fVar21);
      fVar19 = (float10)2.0;
      fVar25 = ((float10)local_150 * fVar26 + (float10)local_140) * fVar19;
      fVar22 = ((fVar20 * (float10)fVar2 - fVar23 * fVar22) * fVar26 + (float10)local_13c) * fVar19;
      fVar19 = fVar19 * ((fVar23 * fVar21 - fVar24 * fVar20) * fVar26 + (float10)local_138);
      fVar20 = fVar19 * (float10)local_ec - fVar22 * (float10)local_e8;
      local_e0 = (float)fVar20;
      fVar23 = fVar25 * (float10)local_e8 - (float10)local_f0 * fVar19;
      local_dc = (float)fVar23;
      fVar21 = (float10)local_f0 * fVar22 - fVar25 * (float10)local_ec;
      local_d8 = (float)fVar21;
      fVar26 = (float10)0;
      local_d4 = (float)fVar26;
      fVar20 = fVar21 * fVar21 + fVar20 * fVar20 + fVar23 * fVar23;
      local_f8 = (float)fVar20;
      if (fVar26 < fVar20) {
        fVar19 = fVar19 * (float10)local_e8 +
                 fVar22 * (float10)local_ec + fVar25 * (float10)local_f0;
        if (ABS(fVar19) < (float10)1.0) {
          fVar26 = (float10)_CIacos();
        }
        else if (fVar19 <= fVar26) {
          fVar26 = (float10)3.1415927;
        }
        fVar2 = (float)(fVar26 - (float10)*(float *)(in_ECX + 0x148));
        local_f4 = DAT_01b055e0;
        if (fVar2 < DAT_01b055e0) {
          fVar2 = DAT_01b055e0;
        }
        *(float *)(in_ECX + 0x150) = fVar2;
        fVar4 = local_f8 * 0.5;
        local_154 = (float)(0x5f375a86U - ((int)local_f8 >> 1) & (int)local_f8 + 0x7f800000 >> 0x1f)
        ;
        fVar3 = local_154 * 1.5 - local_154 * fVar4 * local_154 * local_154;
        fVar3 = fVar3 * 1.5 - fVar3 * fVar4 * fVar3 * fVar3;
        fVar2 = (fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar4) * fVar2;
        *(float *)(in_ECX + 0xd0) = local_e0 * fVar2 + *(float *)(in_ECX + 0xd0);
        *(float *)(in_ECX + 0xd4) = local_dc * fVar2 + *(float *)(in_ECX + 0xd4);
        *(float *)(in_ECX + 0xd8) = local_d8 * fVar2 + *(float *)(in_ECX + 0xd8);
        *(float *)(in_ECX + 0xdc) = local_d4 * fVar2 + *(float *)(in_ECX + 0xdc);
      }
    }
    else {
      fVar21 = fVar20 * (float10)local_ec - fVar22 * (float10)local_e8;
      fVar2 = (float)(fVar23 * (float10)local_e8 - (float10)local_f0 * fVar20);
      fVar24 = (float10)local_f0 * fVar22 - fVar23 * (float10)local_ec;
      fVar26 = (float10)fVar2;
      fVar26 = fVar24 * fVar24 + fVar26 * fVar26 + fVar21 * fVar21;
      local_154 = (float)fVar26;
      if (fVar19 < fVar26) {
        fVar26 = fVar20 * (float10)local_e8 +
                 fVar22 * (float10)local_ec + fVar23 * (float10)local_f0;
        if (ABS(fVar26) < (float10)1.0) {
          fVar19 = (float10)_CIacos();
        }
        else if (fVar26 <= fVar19) {
          fVar19 = (float10)3.1415927;
        }
        local_f8 = (float)(fVar19 - (float10)*(float *)(in_ECX + 0x148));
        local_f4 = DAT_01b055e0;
        fVar3 = local_f8;
        if (local_f8 < DAT_01b055e0) {
          fVar3 = DAT_01b055e0;
        }
        *(float *)(in_ECX + 0x150) = fVar3;
        fVar4 = local_154 * 0.5;
        local_154 = (float)(0x5f375a86U - ((int)local_154 >> 1) &
                           (int)local_154 + 0x7f800000 >> 0x1f);
        fVar5 = local_154 * 1.5 - local_154 * fVar4 * local_154 * local_154;
        fVar5 = fVar5 * 1.5 - fVar5 * fVar4 * fVar5 * fVar5;
        fVar3 = (fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar4) * fVar3;
        *(float *)(in_ECX + 0xd0) = (float)fVar21 * fVar3 + *(float *)(in_ECX + 0xd0);
        *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + fVar3 * fVar2;
        *(float *)(in_ECX + 0xd8) = fVar3 * (float)fVar24 + *(float *)(in_ECX + 0xd8);
        *(float *)(in_ECX + 0xdc) = *(float *)(in_ECX + 0xdc) + fVar3 * 0.0;
      }
    }
  }
  if (*(char *)(in_ECX + 0x154) != '\0') {
    iVar15 = *(int *)(in_ECX + 8);
    puVar1 = (undefined4 *)(in_ECX + 0xe0);
    if (*(char *)(iVar15 + 0x78) == '\0') {
      *puVar1 = 0;
      *(undefined4 *)(in_ECX + 0xe4) = 0;
      *(undefined4 *)(in_ECX + 0xe8) = 0;
      *(undefined4 *)(in_ECX + 0xec) = 0;
      *(undefined4 *)(in_ECX + 0xf0) = 0;
      *(undefined4 *)(in_ECX + 0xf4) = 0;
      *(undefined4 *)(in_ECX + 0xf8) = 0;
      *(undefined4 *)(in_ECX + 0xfc) = 0;
      *(undefined4 *)(in_ECX + 0x100) = 0;
      *(undefined4 *)(in_ECX + 0x104) = 0;
      *(undefined4 *)(in_ECX + 0x108) = 0;
      *(undefined4 *)(in_ECX + 0x10c) = 0;
    }
    else {
      (**(code **)(*(int *)(*(int *)(iVar15 + 0x74) + 0xe0) + 0x30))(local_a0);
      FUN_009cac50(in_ECX + 0x50);
      uVar12 = *(undefined4 *)(iVar15 + 0x70);
      uVar13 = *(undefined4 *)(iVar15 + 0x70);
      uVar14 = *(undefined4 *)(iVar15 + 0x70);
      *puVar1 = 0;
      *(undefined4 *)(in_ECX + 0xe4) = 0;
      *(undefined4 *)(in_ECX + 0xe8) = 0;
      *(undefined4 *)(in_ECX + 0xec) = 0;
      *(undefined4 *)(in_ECX + 0xf0) = 0;
      *(undefined4 *)(in_ECX + 0xf4) = 0;
      *(undefined4 *)(in_ECX + 0xf8) = 0;
      *(undefined4 *)(in_ECX + 0xfc) = 0;
      *(undefined4 *)(in_ECX + 0x100) = 0;
      *(undefined4 *)(in_ECX + 0x104) = 0;
      *(undefined4 *)(in_ECX + 0x108) = 0;
      *(undefined4 *)(in_ECX + 0x10c) = 0;
      *puVar1 = uVar12;
      *(undefined4 *)(in_ECX + 0xf4) = uVar13;
      *(undefined4 *)(in_ECX + 0x108) = uVar14;
      FUN_009cc2f0(local_a0,auStack_d0);
      FUN_009cc2f0(auStack_d0,auStack_70);
      FUN_009cad10(local_40);
    }
    iVar15 = *(int *)(in_ECX + 0xc);
    if (*(char *)(iVar15 + 0x78) == '\0') {
      uStack_130 = 0;
      uStack_12c = 0;
      uStack_128 = 0;
      uStack_124 = 0;
      uStack_120 = 0;
      uStack_11c = 0;
      uStack_118 = 0;
      uStack_114 = 0;
      uStack_110 = 0;
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
    }
    else {
      (**(code **)(*(int *)(*(int *)(iVar15 + 0x74) + 0xe0) + 0x30))(local_40);
      FUN_009cac50(in_ECX + 0x60);
      uStack_130 = *(undefined4 *)(iVar15 + 0x70);
      uStack_11c = *(undefined4 *)(iVar15 + 0x70);
      uStack_108 = *(undefined4 *)(iVar15 + 0x70);
      uStack_12c = 0;
      uStack_128 = 0;
      uStack_124 = 0;
      uStack_120 = 0;
      uStack_118 = 0;
      uStack_114 = 0;
      uStack_110 = 0;
      uStack_10c = 0;
      uStack_104 = 0;
      FUN_009cc2f0(local_40,auStack_d0);
      FUN_009cc2f0(auStack_d0,auStack_70);
      FUN_009cad10(local_a0);
    }
    FUN_009caca0(puVar1);
    FUN_009cb750(&local_154,&uStack_130);
  }
  if ((*(char *)(in_ECX + 0x155) == '\0') && (*(char *)(in_ECX + 0x156) == '\0')) {
    return;
  }
  iVar15 = *(int *)(in_ECX + 8);
  puVar1 = (undefined4 *)(in_ECX + 0x110);
  if (*(char *)(iVar15 + 0x78) == '\0') {
    *puVar1 = 0;
    *(undefined4 *)(in_ECX + 0x114) = 0;
    *(undefined4 *)(in_ECX + 0x118) = 0;
    *(undefined4 *)(in_ECX + 0x11c) = 0;
    *(undefined4 *)(in_ECX + 0x120) = 0;
    *(undefined4 *)(in_ECX + 0x124) = 0;
    *(undefined4 *)(in_ECX + 0x128) = 0;
    *(undefined4 *)(in_ECX + 300) = 0;
    *(undefined4 *)(in_ECX + 0x130) = 0;
    *(undefined4 *)(in_ECX + 0x134) = 0;
    *(undefined4 *)(in_ECX + 0x138) = 0;
    *(undefined4 *)(in_ECX + 0x13c) = 0;
  }
  else {
    *puVar1 = *(undefined4 *)(iVar15 + 0x40);
    *(undefined4 *)(in_ECX + 0x114) = *(undefined4 *)(iVar15 + 0x44);
    *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(iVar15 + 0x48);
    *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(iVar15 + 0x4c);
    *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(iVar15 + 0x50);
    *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(iVar15 + 0x54);
    *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(iVar15 + 0x58);
    *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(iVar15 + 0x5c);
    *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)(iVar15 + 0x60);
    *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(iVar15 + 100);
    *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(iVar15 + 0x68);
    *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(iVar15 + 0x6c);
  }
  iVar15 = *(int *)(in_ECX + 0xc);
  if (*(char *)(iVar15 + 0x78) == '\0') {
    uStack_130 = 0;
    uStack_12c = 0;
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    uStack_114 = 0;
    uStack_110 = 0;
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_104 = 0;
  }
  else {
    uStack_130 = *(undefined4 *)(iVar15 + 0x40);
    uStack_12c = *(undefined4 *)(iVar15 + 0x44);
    uStack_128 = *(undefined4 *)(iVar15 + 0x48);
    uStack_124 = *(undefined4 *)(iVar15 + 0x4c);
    uStack_120 = *(undefined4 *)(iVar15 + 0x50);
    uStack_11c = *(undefined4 *)(iVar15 + 0x54);
    uStack_118 = *(undefined4 *)(iVar15 + 0x58);
    uStack_114 = *(undefined4 *)(iVar15 + 0x5c);
    uStack_110 = *(undefined4 *)(iVar15 + 0x60);
    uStack_10c = *(undefined4 *)(iVar15 + 100);
    uStack_108 = *(undefined4 *)(iVar15 + 0x68);
    uStack_104 = *(undefined4 *)(iVar15 + 0x6c);
  }
  FUN_009caca0(puVar1);
  FUN_009cb750(&local_154,&uStack_130);
  return;
}

