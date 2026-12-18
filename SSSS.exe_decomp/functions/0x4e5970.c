// rea decompile_all
// name: FUN_004e5970
// address: 0x4e5970
// body: available
// range: 0x4e5970-0x4e5e48 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e5970(int *param_1)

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
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int in_ECX;
  float *pfVar13;
  int *piVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  int iVar18;
  int iStack_84;
  uint uStack_80;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    iVar18 = *param_1;
    *(int *)(in_ECX + 0x10) = iVar18;
    uVar10 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x14) + 4))(iVar18 * 0xa0,0x10);
    *(undefined4 *)(in_ECX + 0xc) = uVar10;
    piVar14 = *(int **)(*(int *)(in_ECX + 4) + 0x10);
    uStack_80 = 0;
    if (*(int *)(in_ECX + 0x10) != 0) {
      iVar18 = 0;
      do {
        pfVar13 = (float *)(*(int *)(in_ECX + 0xc) + iVar18);
        fVar15 = (float10)(**(code **)(*piVar14 + 4))();
        fVar1 = (float)param_1[0x2c];
        fVar2 = (float)param_1[0x28];
        fVar3 = (float)param_1[0x28];
        fVar4 = (float)param_1[0x2b];
        fVar5 = (float)param_1[0x27];
        fVar6 = (float)param_1[0x27];
        fVar7 = (float)param_1[0x2e];
        fVar8 = (float)param_1[0x2a];
        fVar9 = (float)param_1[0x2a];
        pfVar13[0x1c] =
             (float)(((float10)(float)param_1[0x2d] - (float10)(float)param_1[0x29]) * fVar15 +
                    (float10)(float)param_1[0x29]);
        pfVar13[0x1d] = (float)(((float10)fVar1 - (float10)fVar2) * fVar15 + (float10)fVar3);
        pfVar13[0x1e] = (float)(((float10)fVar4 - (float10)fVar5) * fVar15 + (float10)fVar6);
        pfVar13[0x1f] = (float)(((float10)fVar7 - (float10)fVar8) * fVar15 + (float10)fVar9);
        fVar15 = (float10)(**(code **)(*piVar14 + 4))();
        fVar1 = (float)param_1[0x34];
        fVar2 = (float)param_1[0x30];
        fVar3 = (float)param_1[0x30];
        fVar4 = (float)param_1[0x33];
        fVar5 = (float)param_1[0x2f];
        fVar6 = (float)param_1[0x2f];
        fVar7 = (float)param_1[0x36];
        fVar8 = (float)param_1[0x32];
        fVar9 = (float)param_1[0x32];
        pfVar13[0x20] =
             (float)(((float10)(float)param_1[0x35] - (float10)(float)param_1[0x31]) * fVar15 +
                    (float10)(float)param_1[0x31]);
        pfVar13[0x21] = (float)(((float10)fVar1 - (float10)fVar2) * fVar15 + (float10)fVar3);
        pfVar13[0x22] = (float)(((float10)fVar4 - (float10)fVar5) * fVar15 + (float10)fVar6);
        pfVar13[0x23] = (float)(((float10)fVar7 - (float10)fVar8) * fVar15 + (float10)fVar9);
        fVar15 = (float10)(**(code **)(*piVar14 + 4))();
        fVar1 = (float)param_1[6];
        fVar2 = (float)param_1[3];
        fVar3 = (float)param_1[3];
        fVar16 = (float10)(**(code **)(*piVar14 + 4))();
        fVar4 = (float)param_1[7];
        fVar5 = (float)param_1[4];
        fVar6 = (float)param_1[4];
        fVar17 = (float10)(**(code **)(*piVar14 + 4))();
        fVar7 = (float)param_1[8];
        fVar8 = (float)param_1[5];
        fVar9 = (float)param_1[5];
        *pfVar13 = (float)(((float10)fVar1 - (float10)fVar2) * fVar15 + (float10)fVar3);
        pfVar13[1] = (float)(((float10)fVar4 - (float10)fVar5) * fVar16 + (float10)fVar6);
        pfVar13[2] = (float)(((float10)fVar7 - (float10)fVar8) * fVar17 + (float10)fVar9);
        pfVar13[3] = 0.0;
        fVar15 = (float10)(**(code **)(*piVar14 + 4))();
        fVar1 = (float)param_1[0xc];
        fVar2 = (float)param_1[9];
        fVar3 = (float)param_1[9];
        fVar16 = (float10)(**(code **)(*piVar14 + 4))();
        fVar4 = (float)param_1[0xd];
        fVar5 = (float)param_1[10];
        fVar6 = (float)param_1[10];
        fVar17 = (float10)(**(code **)(*piVar14 + 4))();
        fVar7 = (float)param_1[0xe];
        fVar8 = (float)param_1[0xb];
        fVar9 = (float)param_1[0xb];
        pfVar13[8] = (float)(((float10)fVar1 - (float10)fVar2) * fVar15 + (float10)fVar3);
        pfVar13[9] = (float)(((float10)fVar4 - (float10)fVar5) * fVar16 + (float10)fVar6);
        pfVar13[10] = (float)(((float10)fVar7 - (float10)fVar8) * fVar17 + (float10)fVar9);
        pfVar13[0xb] = 0.0;
        fVar15 = (float10)(**(code **)(*piVar14 + 4))();
        fVar1 = (float)param_1[0x12];
        fVar2 = (float)param_1[0xf];
        fVar3 = (float)param_1[0xf];
        fVar16 = (float10)(**(code **)(*piVar14 + 4))();
        fVar4 = (float)param_1[0x13];
        fVar5 = (float)param_1[0x10];
        fVar6 = (float)param_1[0x10];
        fVar17 = (float10)(**(code **)(*piVar14 + 4))();
        fVar7 = (float)param_1[0x14];
        fVar8 = (float)param_1[0x11];
        fVar9 = (float)param_1[0x11];
        pfVar13[0xc] = (float)(((float10)fVar1 - (float10)fVar2) * fVar15 + (float10)fVar3);
        pfVar13[0xd] = (float)(((float10)fVar4 - (float10)fVar5) * fVar16 + (float10)fVar6);
        pfVar13[0xe] = (float)(((float10)fVar7 - (float10)fVar8) * fVar17 + (float10)fVar9);
        pfVar13[0xf] = 0.0;
        fVar15 = (float10)(**(code **)(*piVar14 + 4))();
        fVar1 = (float)param_1[0x18];
        fVar2 = (float)param_1[0x15];
        fVar3 = (float)param_1[0x15];
        fVar16 = (float10)(**(code **)(*piVar14 + 4))();
        fVar4 = (float)param_1[0x19];
        fVar5 = (float)param_1[0x16];
        fVar6 = (float)param_1[0x16];
        fVar17 = (float10)(**(code **)(*piVar14 + 4))();
        fVar7 = (float)param_1[0x1a];
        fVar8 = (float)param_1[0x17];
        fVar9 = (float)param_1[0x17];
        pfVar13[0x10] = (float)(((float10)fVar1 - (float10)fVar2) * fVar15 + (float10)fVar3);
        pfVar13[0x11] = (float)(((float10)fVar4 - (float10)fVar5) * fVar16 + (float10)fVar6);
        pfVar13[0x12] = (float)(((float10)fVar7 - (float10)fVar8) * fVar17 + (float10)fVar9);
        pfVar13[0x13] = 0.0;
        fVar15 = (float10)(**(code **)(*piVar14 + 4))();
        fVar1 = (float)param_1[0x1f];
        fVar2 = (float)param_1[0x1c];
        fVar3 = (float)param_1[0x1c];
        fVar4 = (float)param_1[0x20];
        fVar5 = (float)param_1[0x1d];
        fVar6 = (float)param_1[0x1d];
        pfVar13[0x14] =
             (float)(((float10)(float)param_1[0x1e] - (float10)(float)param_1[0x1b]) * fVar15 +
                    (float10)(float)param_1[0x1b]);
        pfVar13[0x15] = (float)(((float10)fVar1 - (float10)fVar2) * fVar15 + (float10)fVar3);
        pfVar13[0x16] = (float)(((float10)fVar4 - (float10)fVar5) * fVar15 + (float10)fVar6);
        pfVar13[0x17] = 0.0;
        fVar15 = (float10)(**(code **)(*piVar14 + 4))();
        fVar1 = (float)param_1[0x25];
        fVar2 = (float)param_1[0x22];
        fVar3 = (float)param_1[0x22];
        fVar4 = (float)param_1[0x26];
        fVar5 = (float)param_1[0x23];
        fVar6 = (float)param_1[0x23];
        pfVar13[0x18] =
             (float)(((float10)(float)param_1[0x24] - (float10)(float)param_1[0x21]) * fVar15 +
                    (float10)(float)param_1[0x21]);
        pfVar13[0x19] = (float)(((float10)fVar1 - (float10)fVar2) * fVar15 + (float10)fVar3);
        pfVar13[0x1a] = (float)(((float10)fVar4 - (float10)fVar5) * fVar15 + (float10)fVar6);
        pfVar13[0x1b] = 0.0;
        fVar15 = (float10)(**(code **)(*piVar14 + 4))();
        pfVar13[0x24] = (float)fVar15;
        fVar1 = (float)param_1[1];
        iVar18 = iVar18 + 0xa0;
        uStack_80 = uStack_80 + 1;
        pfVar13[0x25] = (float)((float10)1.0 / (float10)fVar1);
        fVar1 = (float)(fVar15 / ((float10)1.0 / (float10)fVar1));
        pfVar13[4] = fVar1 * pfVar13[8] + *pfVar13;
        pfVar13[5] = fVar1 * pfVar13[9] + pfVar13[1];
        pfVar13[6] = fVar1 * pfVar13[10] + pfVar13[2];
        pfVar13[7] = fVar1 * pfVar13[0xb] + pfVar13[3];
        in_ECX = iStack_84;
      } while (uStack_80 < *(uint *)(iStack_84 + 0x10));
    }
    uVar10 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x14) + 4))(0x90,0x80);
    *(undefined4 *)(in_ECX + 8) = uVar10;
    piVar14 = *(int **)(*(int *)(in_ECX + 4) + 0x18);
    iVar11 = (**(code **)(*piVar14 + 4))();
    iVar18 = *(int *)(in_ECX + 0x10);
    uVar12 = (**(code **)(*piVar14 + 4))();
    uVar10 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x18) + 8))
                       ((uint)(iVar11 + -1 + iVar18) / uVar12);
    *(undefined4 *)(in_ECX + 0x18) = uVar10;
    piVar14 = (int *)(in_ECX + 0x1c);
    for (iVar18 = 0x37; iVar18 != 0; iVar18 = iVar18 + -1) {
      *piVar14 = *param_1;
      param_1 = param_1 + 1;
      piVar14 = piVar14 + 1;
    }
  }
  return;
}

