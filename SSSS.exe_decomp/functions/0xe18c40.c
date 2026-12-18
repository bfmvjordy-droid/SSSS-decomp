// rea decompile_all
// name: FUN_00e18c40
// address: 0xe18c40
// body: available
// range: 0xe18c40-0xe191ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e18c40(int param_1,float param_2,int param_3,int *param_4,int param_5,int param_6,
                 int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  int *local_c4;
  int *local_68;
  
  iVar8 = *(int *)(param_1 + 0x1c);
  iVar21 = 0;
  if (0 < *(int *)(iVar8 + 0x9c)) {
    local_c4 = (int *)(param_5 + 0x60);
    local_68 = (int *)(param_3 + 0x30);
    pfVar19 = (float *)(param_5 + 0x40);
    pfVar20 = (float *)(param_6 + 0xc);
    pfVar18 = (float *)(param_7 + 8);
    do {
      *local_c4 = 0;
      if (((param_4[iVar21] != 0) && (*(char *)(param_4[iVar21] + 0xe8) != '\x05')) &&
         ((iVar21 == 0 || (*param_4 != param_4[1])))) {
        iVar9 = *local_68;
        fVar10 = *(float *)(iVar9 + 0x68) * *(float *)(iVar9 + 0x28) +
                 *(float *)(iVar9 + 0x60) * *(float *)(iVar9 + 0x20) +
                 *(float *)(iVar9 + 100) * *(float *)(iVar9 + 0x24);
        fVar13 = param_2 * 10.0;
        fVar11 = (*(float *)(iVar9 + 0x48) * *(float *)(iVar9 + 0x28) +
                 *(float *)(iVar9 + 0x40) * *(float *)(iVar9 + 0x20) +
                 *(float *)(iVar9 + 0x44) * *(float *)(iVar9 + 0x24)) - pfVar18[-2];
        fVar12 = (*(float *)(iVar9 + 0x58) * *(float *)(iVar9 + 0x28) +
                 *(float *)(iVar9 + 0x54) * *(float *)(iVar9 + 0x24) +
                 *(float *)(iVar9 + 0x50) * *(float *)(iVar9 + 0x20)) - pfVar18[-1];
        fVar1 = fVar10 - *pfVar18;
        fVar10 = fVar10 - pfVar18[1];
        fVar14 = fVar13;
        if (fVar11 <= fVar13) {
          fVar14 = fVar11;
        }
        fVar11 = fVar13;
        if (fVar12 <= fVar13) {
          fVar11 = fVar12;
        }
        fVar12 = fVar13;
        if (fVar1 <= fVar13) {
          fVar12 = fVar1;
        }
        fVar1 = 0.0;
        if (fVar10 <= 0.0) {
          fVar1 = fVar10;
        }
        fVar10 = -fVar13;
        if (-fVar13 < fVar14) {
          fVar10 = fVar14;
        }
        fVar14 = -fVar13;
        if (-fVar13 < fVar11) {
          fVar14 = fVar11;
        }
        fVar11 = -fVar13;
        if (-fVar13 < fVar12) {
          fVar11 = fVar12;
        }
        fVar12 = 0.0;
        if (0.0 < fVar1) {
          fVar12 = fVar1;
        }
        fVar1 = pfVar18[-2];
        fVar2 = pfVar18[-1];
        fVar3 = *pfVar18;
        fVar4 = pfVar18[1];
        fVar15 = *(float *)(iVar9 + 0x10) - pfVar20[-3];
        fVar5 = *(float *)(iVar9 + 0x14) - pfVar20[-2];
        fVar6 = *(float *)(iVar9 + 0x18) - *(float *)((param_6 - param_7) + (int)pfVar18);
        fVar16 = *(float *)(iVar9 + 0x1c) - *pfVar20;
        fVar17 = fVar13;
        if (fVar15 <= fVar13) {
          fVar17 = fVar15;
        }
        fVar15 = fVar13;
        if (fVar5 <= fVar13) {
          fVar15 = fVar5;
        }
        fVar5 = fVar13;
        if (fVar6 <= fVar13) {
          fVar5 = fVar6;
        }
        fVar6 = 0.0;
        if (fVar16 <= 0.0) {
          fVar6 = fVar16;
        }
        fVar16 = -fVar13;
        if (-fVar13 < fVar17) {
          fVar16 = fVar17;
        }
        fVar17 = -fVar13;
        if (-fVar13 < fVar15) {
          fVar17 = fVar15;
        }
        fVar15 = -fVar13;
        if (-fVar13 < fVar5) {
          fVar15 = fVar5;
        }
        fVar13 = 0.0;
        if (0.0 < fVar6) {
          fVar13 = fVar6;
        }
        fVar5 = pfVar20[-2];
        fVar6 = *(float *)((param_6 - param_7) + (int)pfVar18);
        fVar7 = *pfVar20;
        pfVar19[-8] = pfVar20[-3] + fVar16;
        pfVar19[-7] = fVar5 + fVar17;
        pfVar19[-6] = fVar6 + fVar15;
        pfVar19[-5] = fVar13 + fVar7;
        *pfVar19 = fVar1 + fVar10;
        pfVar19[1] = fVar2 + fVar14;
        pfVar19[2] = fVar3 + fVar11;
        pfVar19[3] = fVar12 + fVar4;
        *local_c4 = param_4[iVar21];
      }
      local_68 = local_68 + 0x18;
      local_c4 = local_c4 + 1;
      iVar21 = iVar21 + 1;
      pfVar18 = pfVar18 + 4;
      pfVar20 = pfVar20 + 4;
      pfVar19 = pfVar19 + 4;
    } while (iVar21 < *(int *)(iVar8 + 0x9c));
  }
  return;
}

