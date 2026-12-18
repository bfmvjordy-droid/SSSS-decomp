// rea decompile_all
// name: FUN_00b52bb0
// address: 0xb52bb0
// body: available
// range: 0xb52bb0-0xb52f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b52bb0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int in_ECX;
  float fVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  float fVar16;
  float10 fVar17;
  float local_38 [5];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xc);
  fVar16 = DAT_01b05600;
  fVar4 = DAT_01b055f0;
  while( true ) {
    DAT_01b055f0 = fVar4;
    DAT_01b05600 = fVar16;
    if (puVar1 == (undefined4 *)0x0) break;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1 = (undefined4 *)*puVar1;
    fVar16 = DAT_01b05600;
    fVar4 = DAT_01b055f0;
  }
  piVar14 = *(int **)(in_ECX + 0x1c);
  if (piVar14 != (int *)0x0) {
    do {
      fVar5 = 0.0;
      iVar15 = piVar14[2];
      iVar2 = piVar14[3];
      fVar7 = *(float *)(iVar15 + 0x20) - *(float *)(iVar2 + 0x20);
      fVar6 = *(float *)(iVar15 + 0x24) - *(float *)(iVar2 + 0x24);
      fVar12 = *(float *)(iVar15 + 0x28) - *(float *)(iVar2 + 0x28);
      fVar6 = fVar7 * fVar7 + fVar6 * fVar6 + fVar12 * fVar12;
      fVar12 = fVar5;
      if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
        fVar12 = SQRT(fVar6);
      }
      iVar3 = piVar14[4];
      fVar8 = *(float *)(iVar2 + 0x20) - *(float *)(iVar3 + 0x20);
      fVar7 = *(float *)(iVar2 + 0x24) - *(float *)(iVar3 + 0x24);
      fVar6 = *(float *)(iVar2 + 0x28) - *(float *)(iVar3 + 0x28);
      fVar7 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6;
      fVar6 = fVar5;
      if (NAN(fVar7) || fVar7 < 0.0 == (fVar7 == 0.0)) {
        fVar6 = SQRT(fVar7);
      }
      fVar9 = *(float *)(iVar3 + 0x20) - *(float *)(iVar15 + 0x20);
      fVar8 = *(float *)(iVar3 + 0x24) - *(float *)(iVar15 + 0x24);
      fVar7 = *(float *)(iVar3 + 0x28) - *(float *)(iVar15 + 0x28);
      fVar7 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
      if (NAN(fVar7) || fVar7 < 0.0 == (fVar7 == 0.0)) {
        fVar5 = SQRT(fVar7);
      }
      fVar9 = fVar12 * fVar12;
      fVar10 = fVar6 * fVar6;
      fVar7 = fVar5 * fVar5;
      local_38[3] = (fVar7 + fVar9) - fVar10;
      local_24 = (fVar7 + fVar10) - fVar9;
      fVar8 = fVar12 * fVar16 * fVar5;
      fVar11 = fVar12 * fVar16 * fVar6;
      fVar5 = fVar6 * fVar16 * fVar5;
      fVar12 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                      0x7f000000U - (int)fVar8);
      fVar12 = (2.0 - fVar12 * fVar8) * fVar12;
      fVar12 = (2.0 - fVar12 * fVar8) * fVar12;
      local_38[0] = fVar12 * (2.0 - fVar12 * fVar8) * local_38[3];
      fVar12 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                      0x7f000000U - (int)fVar11);
      fVar12 = (2.0 - fVar12 * fVar11) * fVar12;
      fVar12 = (2.0 - fVar12 * fVar11) * fVar12;
      local_38[1] = fVar12 * (2.0 - fVar12 * fVar11) * ((fVar10 + fVar9) - fVar7);
      fVar12 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                      0x7f000000U - (int)fVar5);
      local_20 = (float)piVar14[8];
      local_1c = (float)piVar14[9];
      local_18 = (float)piVar14[10];
      local_14 = (float)piVar14[0xb];
      fVar12 = (2.0 - fVar12 * fVar5) * fVar12;
      iVar15 = 0;
      piVar13 = piVar14 + 2;
      fVar12 = (2.0 - fVar12 * fVar5) * fVar12;
      local_38[2] = fVar12 * (2.0 - fVar12 * fVar5) * local_24;
      do {
        fVar17 = (float10)0;
        if ((-fVar4 < local_38[iVar15]) && (local_38[iVar15] < fVar4)) {
          if (ABS((float10)local_38[iVar15]) < (float10)1.0) {
            fVar17 = (float10)_CIacos();
          }
          else if ((float10)local_38[iVar15] <= fVar17) {
            fVar17 = (float10)3.1415927;
          }
          iVar2 = *piVar13;
          *(float *)(iVar2 + 0x30) =
               (float)((float10)local_20 * fVar17 + (float10)*(float *)(iVar2 + 0x30));
          *(float *)(iVar2 + 0x34) =
               (float)((float10)local_1c * fVar17 + (float10)*(float *)(iVar2 + 0x34));
          *(float *)(iVar2 + 0x38) =
               (float)((float10)local_18 * fVar17 + (float10)*(float *)(iVar2 + 0x38));
          *(float *)(iVar2 + 0x3c) =
               (float)(fVar17 * (float10)local_14 + (float10)*(float *)(iVar2 + 0x3c));
        }
        iVar15 = iVar15 + 1;
        piVar13 = piVar13 + 1;
      } while (iVar15 < 3);
      piVar14 = (int *)*piVar14;
    } while (piVar14 != (int *)0x0);
  }
  for (puVar1 = *(undefined4 **)(in_ECX + 0xc); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    fVar16 = (float)puVar1[0xe] * (float)puVar1[0xe] +
             (float)puVar1[0xc] * (float)puVar1[0xc] + (float)puVar1[0xd] * (float)puVar1[0xd];
    if (0.0 <= -fVar16) {
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      puVar1[0xe] = 0;
      puVar1[0xf] = 0;
    }
    else {
      if (NAN(fVar16) || fVar16 < 0.0 == (fVar16 == 0.0)) {
        fVar4 = fVar16 * 0.5;
        fVar16 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
        fVar16 = fVar16 * 1.5 - fVar16 * fVar4 * fVar16 * fVar16;
        fVar16 = fVar16 * 1.5 - fVar16 * fVar4 * fVar16 * fVar16;
        fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar16 * fVar4;
      }
      else {
        fVar16 = 0.0;
      }
      puVar1[0xc] = fVar16 * (float)puVar1[0xc];
      puVar1[0xd] = (float)puVar1[0xd] * fVar16;
      puVar1[0xe] = (float)puVar1[0xe] * fVar16;
      puVar1[0xf] = fVar16 * (float)puVar1[0xf];
    }
    puVar1[0xf] = 0;
  }
  *(undefined1 *)(in_ECX + 0x59) = 1;
  return;
}

