// rea decompile_all
// name: FUN_00e1bd10
// address: 0xe1bd10
// body: available
// range: 0xe1bd10-0xe1bfb2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1bd10(void)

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
  uint uVar13;
  int iVar14;
  LPVOID pvVar15;
  undefined4 uVar16;
  int in_ECX;
  int iVar17;
  float10 fVar18;
  undefined1 auStack_62 [34];
  float afStack_40 [6];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if ((char)(*(int **)(in_ECX + 0x1c))[0x30] == '\0') {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 0x10))
              (*(int *)(in_ECX + 0x34) + 8,*(undefined4 *)(in_ECX + 0x18));
  }
  iVar17 = *(int *)(in_ECX + 0x1c);
  fVar1 = *(float *)(iVar17 + 0x30);
  fVar2 = *(float *)(iVar17 + 0x34);
  fVar3 = *(float *)(iVar17 + 0x38);
  fVar4 = *(float *)(iVar17 + 0x40);
  fVar5 = *(float *)(iVar17 + 0x44);
  fVar6 = *(float *)(iVar17 + 0x48);
  fVar7 = *(float *)(iVar17 + 0x50);
  fVar8 = *(float *)(iVar17 + 0x54);
  fVar9 = *(float *)(iVar17 + 0x58);
  fVar10 = *(float *)(iVar17 + 0x74);
  fVar11 = *(float *)(iVar17 + 0x78);
  fVar12 = *(float *)(iVar17 + 0x7c);
  fVar18 = (float10)FUN_00c8bab0();
  afStack_40[1] = 0.0;
  afStack_40[2] = 0.0;
  afStack_40[3] = 0.0;
  afStack_40[4] = 0.0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  afStack_40[0] =
       (float)((float10)(ABS(fVar7) * fVar12 + fVar11 * ABS(fVar4) + fVar10 * ABS(fVar1)) * fVar18);
  afStack_40[5] =
       (float)((float10)(ABS(fVar8) * fVar12 + ABS(fVar5) * fVar11 + ABS(fVar2) * fVar10) * fVar18);
  fStack_18 = (float)((float10)(ABS(fVar6) * fVar11 + fVar10 * ABS(fVar3) + ABS(fVar9) * fVar12) *
                     fVar18);
  FUN_00c58250(afStack_40);
  iVar17 = (int)*(char *)(*(int *)(in_ECX + 0x1c) + 0x20);
  uVar13 = *(uint *)(in_ECX + 0x54) & 0x3fffffff;
  if ((int)uVar13 < iVar17) {
    iVar14 = uVar13 * 2;
    if (iVar14 <= iVar17) {
      iVar14 = iVar17;
    }
    FUN_009afb80(auStack_62 + -6,&PTR_vftable_01b05524,in_ECX + 0x4c,iVar14,0xe0);
  }
  iVar14 = 0;
  if (0 < iVar17 - *(int *)(in_ECX + 0x50)) {
    do {
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar17 - *(int *)(in_ECX + 0x50));
  }
  *(int *)(in_ECX + 0x50) = iVar17;
  iVar17 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    do {
      FUN_00e1b4b0();
      iVar17 = iVar17 + 1;
    } while (iVar17 < *(int *)(in_ECX + 0x50));
  }
  iVar17 = (int)*(char *)(*(int *)(in_ECX + 0x1c) + 0x20);
  uVar13 = *(uint *)(in_ECX + 100) & 0x3fffffff;
  if ((int)uVar13 < iVar17) {
    iVar14 = uVar13 * 2;
    if (iVar14 <= iVar17) {
      iVar14 = iVar17;
    }
    FUN_009afb80(auStack_62 + -6,&PTR_vftable_01b05524,(int *)(in_ECX + 0x5c),iVar14,1);
  }
  iVar14 = 0;
  *(int *)(in_ECX + 0x60) = iVar17;
  if (0 < *(int *)(in_ECX + 0x60)) {
    do {
      *(undefined1 *)(iVar14 + *(int *)(in_ECX + 0x5c)) = 0;
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(in_ECX + 0x60));
  }
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  iVar17 = (int)*(char *)(*(int *)(in_ECX + 0x1c) + 0x20);
  uVar13 = *(uint *)(in_ECX + 0x88) & 0x3fffffff;
  if ((int)uVar13 < iVar17) {
    iVar14 = uVar13 * 2;
    if (iVar14 <= iVar17) {
      iVar14 = iVar17;
    }
    FUN_009afb80(auStack_62 + -6,&PTR_vftable_01b05524,(int *)(in_ECX + 0x80),iVar14,4);
  }
  iVar14 = 0;
  *(int *)(in_ECX + 0x84) = iVar17;
  if (0 < *(int *)(in_ECX + 0x84)) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x80) + iVar14 * 4) = 0;
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(in_ECX + 0x84));
  }
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined2 *)(in_ECX + 0x8c) = 0;
  *(undefined1 *)(in_ECX + 0x8e) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  (**(code **)(**(int **)(in_ECX + 0x3c) + 0x10))();
  *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 8) = 1;
  if (*(int *)(in_ECX + 0x48) == 0) {
    pvVar15 = TlsGetValue(DAT_022a13a8);
    iVar17 = (**(code **)(**(int **)((int)pvVar15 + 0x2c) + 4))(0x54);
    if (iVar17 == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = FUN_00e18910();
    }
    *(undefined4 *)(in_ECX + 0x48) = uVar16;
  }
  (**(code **)(**(int **)(in_ECX + 0x48) + 0x10))();
  return;
}

