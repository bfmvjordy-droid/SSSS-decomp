// rea decompile_all
// name: FUN_00bbc4c0
// address: 0xbbc4c0
// body: available
// range: 0xbbc4c0-0xbbc788 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bbc4c0(float *param_1)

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
  uint uVar11;
  LPVOID pvVar12;
  float *pfVar13;
  int *in_ECX;
  int iVar14;
  int iVar15;
  float *pfVar16;
  uint uVar17;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  float afStack_50 [4];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar11 = (**(code **)(*in_ECX + 0x30))();
  iStack_58 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0x80000000;
  uStack_54 = uVar11;
  if (uVar11 != 0) {
    pvVar12 = TlsGetValue(DAT_022a13a8);
    iStack_58 = *(int *)((int)pvVar12 + 0xc);
    uVar17 = uVar11 * 0x10 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar12 + 8) < (int)uVar17) ||
       (*(uint *)((int)pvVar12 + 0x10) < iStack_58 + uVar17)) {
      iStack_58 = FUN_009bc150(uVar17);
    }
    else {
      *(uint *)((int)pvVar12 + 0xc) = iStack_58 + uVar17;
    }
  }
  uStack_5c = uVar11 | 0x80000000;
  iStack_64 = iStack_58;
  FUN_00bbb680(&iStack_64);
  pfVar13 = param_1;
  pfVar16 = afStack_50;
  for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
    *pfVar16 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    pfVar16 = pfVar16 + 1;
  }
  iVar14 = iStack_60 + -1;
  pfVar13 = (float *)(iStack_64 + 8 + iVar14 * 0x10);
  do {
    fVar1 = pfVar13[-2];
    iVar14 = iVar14 + -1;
    fVar2 = pfVar13[-1];
    fVar3 = *pfVar13;
    pfVar13[-2] = fStack_20 + fStack_30 * fVar3 + fStack_40 * fVar2 + afStack_50[0] * fVar1;
    pfVar13[-1] = fStack_2c * fVar3 + fStack_3c * fVar2 + afStack_50[1] * fVar1 + fStack_1c;
    *pfVar13 = fStack_28 * fVar3 + fStack_38 * fVar2 + afStack_50[2] * fVar1 + fStack_18;
    pfVar13[1] = fVar3 * fStack_24 + fVar2 * fStack_34 + afStack_50[3] * fVar1 + fStack_14;
    pfVar13 = pfVar13 + -4;
  } while (-1 < iVar14);
  FUN_00bbb710(iStack_64,0x10,iStack_60);
  uVar11 = uStack_54;
  iVar14 = iStack_58;
  pfVar13 = param_1;
  pfVar16 = afStack_50;
  for (iVar15 = 0xc; iVar15 != 0; iVar15 = iVar15 + -1) {
    *pfVar16 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    pfVar16 = pfVar16 + 1;
  }
  fVar1 = -param_1[0xc];
  iVar15 = in_ECX[0x16] + -1;
  fVar3 = -param_1[0xd];
  fVar2 = -param_1[0xe];
  pfVar13 = (float *)in_ECX[0x15];
  pfVar16 = (float *)in_ECX[0x15] + 2;
  do {
    fVar4 = *pfVar13;
    iVar15 = iVar15 + -1;
    fVar5 = pfVar13[1];
    fVar6 = pfVar13[2];
    fVar7 = pfVar13[3];
    fVar8 = *pfVar13;
    fVar9 = pfVar13[1];
    fVar10 = pfVar13[2];
    *pfVar13 = fStack_30 * fVar10 + fStack_40 * fVar9 + fVar8 * afStack_50[0];
    pfVar16[-1] = fStack_2c * fVar10 + fStack_3c * fVar9 + afStack_50[1] * fVar8;
    *pfVar16 = fVar10 * fStack_28 + fVar9 * fStack_38 + afStack_50[2] * fVar8;
    pfVar16[1] = (fStack_30 * fVar1 + fStack_2c * fVar3 + fStack_28 * fVar2) * fVar6 +
                 fVar5 * (fStack_38 * fVar2 + fStack_3c * fVar3 + fStack_40 * fVar1) +
                 fVar4 * (afStack_50[2] * fVar2 + afStack_50[1] * fVar3 + afStack_50[0] * fVar1) +
                 fVar7;
    pfVar13 = pfVar13 + 4;
    pfVar16 = pfVar16 + 4;
  } while (-1 < iVar15);
  if (iStack_58 == iStack_64) {
    iStack_60 = 0;
  }
  pvVar12 = TlsGetValue(DAT_022a13a8);
  uVar11 = uVar11 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar12 + 8) < (int)uVar11) ||
      (uVar11 + iVar14 != *(int *)((int)pvVar12 + 0xc))) ||
     (*(int *)((int)pvVar12 + 0x14) == iVar14)) {
    FUN_009bc380(iVar14,uVar11);
  }
  else {
    *(int *)((int)pvVar12 + 0xc) = iVar14;
  }
  iStack_60 = 0;
  if (-1 < (int)uStack_5c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_64,uStack_5c << 4);
  }
  return;
}

