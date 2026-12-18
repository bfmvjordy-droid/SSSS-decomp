// rea decompile_all
// name: FUN_00925dc0
// address: 0x925dc0
// body: available
// range: 0x925dc0-0x925e03 inclusive
// range: 0x925e10-0x926027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00925dc0(int param_1)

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
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int local_14;
  
  if (0 < *(int *)(param_1 + 0x3c)) {
    iVar10 = *(int *)(param_1 + 0x34);
    iVar11 = *(int *)(param_1 + 0x38);
    iVar12 = *(int *)(param_1 + 0x9c);
    iVar17 = *(int *)(param_1 + 4) + -1;
    local_14 = 0;
    if (0 < iVar17) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x54 + local_14 * 4) + 0x50c) == 1) {
          iVar13 = *(int *)(param_1 + 0x58 + local_14 * 4);
          fVar1 = *(float *)(&DAT_01857ec0 + (uint)*(byte *)(iVar13 + iVar12 + 0x4fd) * 4);
          fVar16 = 2.0 - fVar1;
          iVar21 = iVar11;
          if (iVar11 < iVar10 + -7) {
            iVar14 = *(int *)(param_1 + 0x54 + local_14 * 4);
            iVar22 = (((iVar10 + -7) - iVar11) - 1U >> 3) + 1;
            iVar21 = iVar11 + iVar22 * 8;
            pfVar18 = (float *)(iVar14 + iVar11 * 4);
            pfVar19 = (float *)(iVar13 + 8 + iVar11 * 4);
            do {
              fVar2 = *pfVar18;
              iVar22 = iVar22 + -1;
              fVar3 = pfVar18[1];
              fVar4 = pfVar18[2];
              fVar5 = pfVar18[3];
              fVar6 = pfVar18[4];
              fVar7 = pfVar18[5];
              fVar8 = pfVar18[6];
              fVar9 = pfVar18[7];
              *pfVar18 = fVar2 * fVar1;
              pfVar18[1] = fVar3 * fVar1;
              pfVar18[2] = fVar4 * fVar1;
              pfVar18[3] = fVar5 * fVar1;
              pfVar18[4] = fVar6 * fVar1;
              pfVar18[5] = fVar7 * fVar1;
              pfVar18[6] = fVar8 * fVar1;
              pfVar18[7] = fVar9 * fVar1;
              *(float *)((iVar13 - iVar14) + -0x20 + (int)(pfVar18 + 8)) = fVar16 * fVar2;
              pfVar19[-1] = fVar16 * fVar3;
              *pfVar19 = fVar4 * fVar16;
              pfVar19[1] = fVar5 * fVar16;
              pfVar19[2] = fVar6 * fVar16;
              pfVar19[3] = fVar7 * fVar16;
              pfVar19[4] = fVar8 * fVar16;
              pfVar19[5] = fVar9 * fVar16;
              pfVar18 = pfVar18 + 8;
              pfVar19 = pfVar19 + 8;
            } while (iVar22 != 0);
          }
          if (iVar21 < iVar10) {
            if (3 < iVar10 - iVar21) {
              iVar15 = *(int *)(param_1 + 0x54 + local_14 * 4);
              iVar14 = iVar21 * 4;
              iVar20 = ((iVar10 - iVar21) - 4U >> 2) + 1;
              iVar22 = iVar21 * 4;
              iVar21 = iVar21 + iVar20 * 4;
              pfVar18 = (float *)(iVar15 + 4 + iVar14);
              pfVar19 = (float *)(iVar13 + 0xc + iVar22);
              do {
                fVar2 = pfVar18[-1];
                iVar20 = iVar20 + -1;
                pfVar18[-1] = fVar2 * fVar1;
                pfVar19[-3] = fVar2 * fVar16;
                fVar2 = *pfVar18;
                *pfVar18 = fVar2 * fVar1;
                *(float *)((iVar13 - iVar15) + -0x10 + (int)(pfVar18 + 4)) = fVar2 * fVar16;
                fVar2 = pfVar18[1];
                pfVar18[1] = fVar2 * fVar1;
                pfVar19[-1] = fVar2 * fVar16;
                fVar2 = pfVar18[2];
                pfVar18[2] = fVar2 * fVar1;
                *pfVar19 = fVar2 * fVar16;
                pfVar18 = pfVar18 + 4;
                pfVar19 = pfVar19 + 4;
              } while (iVar20 != 0);
            }
            if (iVar21 < iVar10) {
              iVar14 = *(int *)(param_1 + 0x54 + local_14 * 4);
              iVar22 = iVar10 - iVar21;
              pfVar18 = (float *)(iVar14 + iVar21 * 4);
              do {
                fVar2 = *pfVar18;
                iVar22 = iVar22 + -1;
                *pfVar18 = fVar2 * fVar1;
                *(float *)((iVar13 - iVar14) + -4 + (int)(pfVar18 + 1)) = fVar2 * fVar16;
                pfVar18 = pfVar18 + 1;
              } while (iVar22 != 0);
            }
          }
        }
        local_14 = local_14 + 1;
      } while (local_14 < iVar17);
    }
  }
  return 0;
}

