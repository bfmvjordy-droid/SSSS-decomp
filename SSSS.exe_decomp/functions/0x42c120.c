// rea decompile_all
// name: FUN_0042c120
// address: 0x42c120
// body: available
// range: 0x42c120-0x42c35e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0042c120(int *param_1)

{
  float *pfVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  undefined4 *puVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  short *local_80;
  int local_70;
  undefined1 local_20 [28];
  
  iVar20 = *param_1;
  if (((iVar20 != 0) && (*(int *)(iVar20 + 0x2c) != 0)) &&
     (local_70 = *(int *)(iVar20 + 0x28), local_70 != 0)) {
    local_80 = (short *)(*(int *)(iVar20 + 0x2c) + 4);
    do {
      if (*param_1 == 0) {
        iVar20 = 0;
      }
      else {
        iVar20 = *(int *)(*param_1 + 0x10);
      }
      if (iVar20 != 0) {
        iVar18 = (int)local_80[-1];
        if (param_1[9] != 0) {
          iVar4 = param_1[9];
          iVar5 = param_1[8];
          pfVar17 = (float *)(local_80[1] * 0x30 + iVar4);
          iVar21 = iVar18 * 0x30;
          pfVar19 = (float *)(*local_80 * 0x30 + iVar4);
          pfVar22 = (float *)(*(short *)(iVar18 * 8 + iVar20) * 0x30 + iVar4);
          if ((*(byte *)((int)local_80 + -3) & 1) == 0) {
            pfVar15 = (float *)FUN_0042e670();
            fVar2 = pfVar22[1];
            fVar8 = pfVar15[1];
            fVar9 = pfVar15[2];
            fVar10 = pfVar15[3];
            fVar6 = pfVar22[2];
            fVar7 = pfVar22[3];
            pfVar1 = (float *)(iVar4 + iVar21);
            *pfVar1 = *pfVar15 + *pfVar22;
            pfVar1[1] = fVar8 + fVar2;
            pfVar1[2] = fVar9 + fVar6;
            pfVar1[3] = fVar10 + fVar7;
          }
          else {
            fVar6 = pfVar17[1];
            fVar7 = pfVar17[2];
            fVar8 = pfVar17[3];
            fVar9 = pfVar19[1];
            fVar10 = pfVar19[2];
            fVar11 = pfVar19[3];
            fVar2 = *(float *)(local_80 + 2);
            fVar12 = pfVar19[1];
            fVar13 = pfVar19[2];
            fVar14 = pfVar19[3];
            pfVar1 = (float *)(iVar4 + iVar21);
            *pfVar1 = (*pfVar17 - *pfVar19) * fVar2 + *pfVar19;
            pfVar1[1] = (fVar6 - fVar9) * fVar2 + fVar12;
            pfVar1[2] = (fVar7 - fVar10) * fVar2 + fVar13;
            pfVar1[3] = (fVar8 - fVar11) * fVar2 + fVar14;
          }
          if ((*(byte *)((int)local_80 + -3) & 2) == 0) {
            puVar16 = (undefined4 *)FUN_00429a80(local_20,iVar5 + iVar21 + 0x10);
            *(undefined4 *)(iVar4 + 0x10 + iVar21) = *puVar16;
            *(undefined4 *)(iVar4 + 0x14 + iVar21) = puVar16[1];
            *(undefined4 *)(iVar4 + 0x18 + iVar21) = puVar16[2];
            *(undefined4 *)(iVar4 + 0x1c + iVar21) = puVar16[3];
          }
          else {
            fVar6 = pfVar17[5];
            fVar7 = pfVar17[6];
            fVar8 = pfVar17[7];
            fVar9 = pfVar19[5];
            fVar10 = pfVar19[6];
            fVar11 = pfVar19[7];
            fVar2 = *(float *)(local_80 + 4);
            fVar12 = pfVar19[5];
            fVar13 = pfVar19[6];
            fVar14 = pfVar19[7];
            pfVar1 = (float *)(iVar4 + 0x10 + iVar21);
            *pfVar1 = (pfVar17[4] - pfVar19[4]) * fVar2 + pfVar19[4];
            pfVar1[1] = (fVar6 - fVar9) * fVar2 + fVar12;
            pfVar1[2] = (fVar7 - fVar10) * fVar2 + fVar13;
            pfVar1[3] = (fVar8 - fVar11) * fVar2 + fVar14;
          }
          if ((*(byte *)((int)local_80 + -3) & 4) == 0) {
            pfVar17 = (float *)(iVar4 + 0x20 + iVar21);
            *pfVar17 = pfVar22[8];
            pfVar17[1] = pfVar22[9];
            pfVar17[2] = pfVar22[10];
            pfVar17[3] = pfVar22[0xb];
          }
          else {
            fVar6 = pfVar19[9];
            fVar7 = pfVar19[10];
            fVar8 = pfVar19[0xb];
            fVar9 = pfVar17[9];
            fVar10 = pfVar17[10];
            fVar11 = pfVar17[0xb];
            fVar2 = *(float *)(local_80 + 6);
            pfVar22 = (float *)(iVar4 + 0x20 + iVar21);
            *pfVar22 = (pfVar17[8] - pfVar19[8]) * fVar2 + pfVar19[8];
            pfVar22[1] = (fVar9 - fVar6) * fVar2 + fVar6;
            pfVar22[2] = (fVar10 - fVar7) * fVar2 + fVar7;
            pfVar22[3] = (fVar11 - fVar8) * fVar2 + fVar8;
          }
          if (-1 < iVar18) {
            if (*param_1 == 0) {
              iVar20 = 0;
            }
            else {
              iVar20 = *(int *)(*param_1 + 0x10);
            }
            sVar3 = *(short *)(iVar18 * 8 + 2 + iVar20);
            if (-1 < sVar3) {
              FUN_0042baf0((int)sVar3);
            }
          }
        }
      }
      local_80 = local_80 + 10;
      local_70 = local_70 + -1;
    } while (local_70 != 0);
  }
  return;
}

