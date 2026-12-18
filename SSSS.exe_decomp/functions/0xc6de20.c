// rea decompile_all
// name: FUN_00c6de20
// address: 0xc6de20
// body: available
// range: 0xc6de20-0xc6e0ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c6de20(int param_1,int param_2)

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
  int iVar12;
  float *pfVar13;
  int in_ECX;
  int iVar14;
  float fVar15;
  int iVar16;
  char *pcVar17;
  uint uVar18;
  float local_34;
  float local_24;
  float local_14;
  
  fVar2 = 0.0;
  iVar12 = *(int *)(param_2 + 4);
  pcVar17 = (char *)((uint)*(ushort *)(in_ECX + 0x20) + iVar12);
  uVar18 = (uint)*(ushort *)(in_ECX + 0x22);
  if (*pcVar17 == '\0') {
    iVar16 = 0;
    fVar15 = fVar2;
    if (3 < uVar18) {
      iVar14 = (uVar18 - 4 >> 2) + 1;
      iVar16 = iVar14 * 4;
      pfVar13 = (float *)(iVar12 + 0x10);
      do {
        iVar14 = iVar14 + -1;
        fVar15 = pfVar13[2] * pfVar13[2] +
                 *pfVar13 * *pfVar13 +
                 pfVar13[-2] * pfVar13[-2] + pfVar13[-4] * pfVar13[-4] + fVar15;
        pfVar13 = pfVar13 + 8;
      } while (iVar14 != 0);
    }
    for (; iVar16 < (int)uVar18; iVar16 = iVar16 + 1) {
      fVar1 = *(float *)(iVar12 + iVar16 * 8);
      fVar15 = fVar1 * fVar1 + fVar15;
    }
    fVar1 = *(float *)(in_ECX + 0x24);
    if (fVar1 * fVar1 < fVar15) {
      if (NAN(fVar15) || fVar15 < 0.0 == (fVar15 == 0.0)) {
        fVar2 = SQRT(fVar15);
      }
      FUN_00c6dc00(*(undefined4 *)(param_1 + 0x4c),1,fVar2);
      if (*(char *)(in_ECX + 0x29) != '\0') {
        fVar15 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                        0x7f000000U - (int)fVar2);
        iVar16 = *(int *)(param_1 + 0x30);
        iVar14 = *(int *)(param_1 + 0x34);
        fVar15 = (2.0 - fVar15 * fVar2) * fVar15;
        fVar15 = (2.0 - fVar15 * fVar2) * fVar15;
        fVar1 = fVar15 * (2.0 - fVar15 * fVar2) * fVar1;
        fVar2 = *(float *)(pcVar17 + 8);
        fVar15 = *(float *)(pcVar17 + 0xc);
        fVar3 = *(float *)(pcVar17 + 0x10);
        fVar4 = *(float *)(pcVar17 + 0x14);
        fVar5 = *(float *)(pcVar17 + 0x18);
        fVar6 = *(float *)(pcVar17 + 0x1c);
        fVar7 = *(float *)(pcVar17 + 0x20);
        fVar8 = *(float *)(pcVar17 + 0x24);
        fVar9 = *(float *)(pcVar17 + 0x28);
        fVar10 = *(float *)(pcVar17 + 0x2c);
        fVar11 = *(float *)(pcVar17 + 0x30);
        *(float *)(iVar16 + 0x10) =
             (*(float *)(iVar16 + 0x10) - *(float *)(pcVar17 + 4)) * fVar1 + *(float *)(pcVar17 + 4)
        ;
        *(float *)(iVar16 + 0x14) = (*(float *)(iVar16 + 0x14) - fVar2) * fVar1 + fVar2;
        *(float *)(iVar16 + 0x18) = (*(float *)(iVar16 + 0x18) - fVar15) * fVar1 + fVar15;
        *(float *)(iVar16 + 0x1c) = (*(float *)(iVar16 + 0x1c) - local_14) * fVar1 + local_14;
        *(float *)(iVar14 + 0x10) = (*(float *)(iVar14 + 0x10) - fVar3) * fVar1 + fVar3;
        *(float *)(iVar14 + 0x14) = (*(float *)(iVar14 + 0x14) - fVar4) * fVar1 + fVar4;
        *(float *)(iVar14 + 0x18) = (*(float *)(iVar14 + 0x18) - fVar5) * fVar1 + fVar5;
        *(float *)(iVar14 + 0x1c) = (*(float *)(iVar14 + 0x1c) - local_14) * fVar1 + local_14;
        *(float *)(iVar16 + 0x20) = (*(float *)(iVar16 + 0x20) - fVar6) * fVar1 + fVar6;
        *(float *)(iVar16 + 0x24) = (*(float *)(iVar16 + 0x24) - fVar7) * fVar1 + fVar7;
        *(float *)(iVar16 + 0x28) = (*(float *)(iVar16 + 0x28) - fVar8) * fVar1 + fVar8;
        *(float *)(iVar16 + 0x2c) = (*(float *)(iVar16 + 0x2c) - local_34) * fVar1 + local_34;
        *(float *)(iVar14 + 0x20) = (*(float *)(iVar14 + 0x20) - fVar9) * fVar1 + fVar9;
        *(float *)(iVar14 + 0x24) = (*(float *)(iVar14 + 0x24) - fVar10) * fVar1 + fVar10;
        *(float *)(iVar14 + 0x28) = (*(float *)(iVar14 + 0x28) - fVar11) * fVar1 + fVar11;
        *(float *)(iVar14 + 0x2c) = local_24 + (*(float *)(iVar14 + 0x2c) - local_24) * fVar1;
      }
    }
  }
  iVar16 = 0;
  if (uVar18 != 0) {
    do {
      *(undefined4 *)(iVar12 + iVar16 * 8) = 0;
      iVar16 = iVar16 + 1;
    } while (iVar16 < (int)uVar18);
  }
  return;
}

