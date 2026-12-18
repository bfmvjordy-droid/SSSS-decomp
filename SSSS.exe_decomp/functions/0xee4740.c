// rea decompile_all
// name: FUN_00ee4740
// address: 0xee4740
// body: available
// range: 0xee4740-0xee4a8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00ee4740(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  char *pcVar13;
  undefined4 *puVar14;
  int in_ECX;
  int iVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  char cStack_91;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  float local_78 [5];
  float *local_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_2c;
  
  pfVar16 = (float *)(*(char *)(param_1 + 5) + param_1);
  local_78[0] = *pfVar16;
  if ((local_78[0] != 0.0) &&
     (local_64 = pfVar16,
     pcVar13 = (char *)(**(code **)(*(int *)(*(int *)(in_ECX + 4) + 0x14) + 4))
                                 ((int)&uStack_7c + 3,*(undefined4 *)(in_ECX + 0x14)),
     *pcVar13 != '\0')) {
    pfVar5 = (float *)pfVar16[2];
    pfVar6 = *(float **)(in_ECX + 0x14);
    pfVar1 = (float *)(in_ECX + 0x20);
    fVar9 = *pfVar6 - pfVar5[0xc];
    fVar12 = pfVar6[1] - pfVar5[0xd];
    fVar11 = pfVar6[2] - pfVar5[0xe];
    fVar2 = pfVar5[4];
    fVar3 = pfVar5[5];
    fVar4 = pfVar5[6];
    fVar10 = fVar11 * pfVar5[10] + fVar12 * pfVar5[9] + pfVar5[8] * fVar9;
    *pfVar1 = fVar11 * pfVar5[2] + *pfVar5 * fVar9 + pfVar5[1] * fVar12;
    *(float *)(in_ECX + 0x24) = fVar4 * fVar11 + fVar3 * fVar12 + fVar2 * fVar9;
    *(float *)(in_ECX + 0x28) = fVar10;
    *(float *)(in_ECX + 0x2c) = fVar10;
    iVar15 = *(int *)(in_ECX + 0x14);
    fVar9 = *(float *)(iVar15 + 0x10) - pfVar5[0xc];
    fVar12 = *(float *)(iVar15 + 0x14) - pfVar5[0xd];
    fVar11 = *(float *)(iVar15 + 0x18) - pfVar5[0xe];
    fVar2 = pfVar5[4];
    fVar3 = pfVar5[5];
    fVar4 = pfVar5[6];
    fVar10 = fVar11 * pfVar5[10] + fVar12 * pfVar5[9] + pfVar5[8] * fVar9;
    *(float *)(in_ECX + 0x30) = fVar11 * pfVar5[2] + *pfVar5 * fVar9 + pfVar5[1] * fVar12;
    *(float *)(in_ECX + 0x34) = fVar4 * fVar11 + fVar3 * fVar12 + fVar2 * fVar9;
    *(float *)(in_ECX + 0x38) = fVar10;
    *(float *)(in_ECX + 0x3c) = fVar10;
    *(float **)(in_ECX + 0x48) = pfVar16;
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x28);
    uStack_5c = *(undefined4 *)(in_ECX + 8);
    uStack_58 = 0xffffffff;
    uStack_4c = 0xffffffff;
    uStack_2c = 0;
    if (*(int *)(in_ECX + 0x50) != 0) {
      (**(code **)(*uStack_84 + 0x1c))(pfVar1,pfVar16,*(int *)(in_ECX + 0x50));
      *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x38) =
           *(undefined4 *)(*(int *)(in_ECX + 0x50) + 0x14);
      iVar15 = *(int *)(in_ECX + 0x50);
      *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(iVar15 + 4);
      *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(iVar15 + 4);
      *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(iVar15 + 4);
      *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(iVar15 + 4);
      return (float10)*(float *)(in_ECX + 8);
    }
    (**(code **)(*uStack_84 + 0x18))((int)local_78 + -0xd,pfVar1,local_78 + 3);
    fVar2 = local_78[2];
    cStack_91 = (char)((uint)pfVar16 >> 0x18);
    if (cStack_91 != '\0') {
      iVar15 = *(int *)(in_ECX + 0x10);
      iVar18 = *(int *)(iVar15 + 0x38);
      iVar17 = *(int *)(in_ECX + 0x18);
      if (iVar18 < *(int *)(iVar15 + 0x34)) {
        iVar17 = *(int *)(in_ECX + 0x1c);
        fVar3 = 1.0;
        *(int *)(iVar15 + 0x38) = iVar18 + 1;
        *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 0x60;
      }
      else {
        if (1 < iVar18) {
          iVar18 = iVar18 + -1;
          iVar15 = iVar17;
          do {
            if (*(float *)(iVar17 + 0x10) < *(float *)(iVar15 + 0x70)) {
              iVar17 = iVar15 + 0x60;
            }
            iVar18 = iVar18 + -1;
            iVar15 = iVar15 + 0x60;
          } while (iVar18 != 0);
        }
        if (*(float *)(iVar17 + 0x10) <= local_78[4]) goto LAB_00ee4a82;
        fVar3 = *(float *)(iVar17 + 0x10);
      }
      if (iVar17 != 0) {
        pfVar16 = local_78;
        iVar15 = 6;
        puVar14 = (undefined4 *)(iVar17 + 8);
        fVar11 = pfVar5[1] * local_78[0];
        fVar10 = local_78[0] * pfVar5[2];
        fVar12 = pfVar5[3] * local_78[0];
        fVar4 = pfVar5[6] * local_78[1];
        fVar9 = pfVar5[7] * local_78[1];
        local_78[0] = pfVar5[8] * local_78[2] + pfVar5[4] * local_78[1] + *pfVar5 * local_78[0];
        local_78[1] = local_78[2] * pfVar5[9] + pfVar5[5] * local_78[1] + fVar11;
        local_78[2] = local_78[2] * pfVar5[10] + fVar4 + fVar10;
        iVar18 = (int)pfVar16 - iVar17;
        local_78[3] = fVar2 * pfVar5[0xb] + fVar9 + fVar12;
        do {
          uVar7 = *(undefined4 *)(iVar18 + (int)puVar14);
          uVar8 = *(undefined4 *)((int)local_78 + (4 - iVar17) + (int)puVar14);
          fVar2 = *pfVar16;
          puVar14[-1] = pfVar16[1];
          *puVar14 = uVar7;
          puVar14[-2] = fVar2;
          puVar14[1] = uVar8;
          iVar15 = iVar15 + -1;
          pfVar16 = pfVar16 + 4;
          puVar14 = puVar14 + 4;
        } while (0 < iVar15);
        *(undefined4 *)(iVar17 + 0x50) = uStack_7c;
        if (*(char *)(*(int *)(in_ECX + 0x10) + 0x3d) != '\0') {
          local_78[4] = 0.0;
        }
        if (*(int *)(*(int *)(in_ECX + 0x10) + 0x34) == 1) {
          fVar3 = local_78[4];
        }
        *(float *)(in_ECX + 8) = fVar3;
        *(undefined1 *)(in_ECX + 0xc) = 1;
        *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 8);
        *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 8);
        *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 8);
        *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(in_ECX + 8);
        return (float10)*(float *)(in_ECX + 8);
      }
    }
  }
LAB_00ee4a82:
  return (float10)*(float *)(in_ECX + 8);
}

