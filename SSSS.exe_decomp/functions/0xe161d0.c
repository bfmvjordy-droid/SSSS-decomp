// rea decompile_all
// name: FUN_00e161d0
// address: 0xe161d0
// body: available
// range: 0xe161d0-0xe1660a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e161d0(int param_1,int param_2)

{
  float *pfVar1;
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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  char cVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  LPVOID pvVar22;
  int iVar23;
  float fVar24;
  int in_ECX;
  float *pfVar25;
  float fVar26;
  float *pfVar27;
  float *pfVar28;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  iVar19 = *(int *)(*(int *)(in_ECX + 0xc) + 0x18);
  local_c = 0;
  if (0 < *(int *)(in_ECX + 0x2c)) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    do {
      pfVar27 = (float *)(*(int *)(*(int *)(in_ECX + 0xc) + 0x4c) + local_14);
      fVar24 = pfVar27[9];
      pfVar25 = (float *)(*(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 0x1c) + 0x8c) + local_18);
      pfVar28 = (float *)(*(int *)(in_ECX + 0x28) + local_10);
      fVar21 = *(float *)(**(int **)(param_2 + 8) + local_c * 4) * *pfVar25;
      if ((pfVar28[0x40] != 0.0) && (*(float *)((int)pfVar28[0x40] + 0x18) != fVar24)) {
        FUN_00e15af0(local_c);
      }
      fVar20 = 0.0;
      cVar18 = *(char *)(local_c + *(int *)(*(int *)(in_ECX + 0xc) + 0x5c));
      *(char *)(pfVar28 + 9) = cVar18;
      if (cVar18 == '\0') {
        *pfVar28 = pfVar27[0x30];
      }
      else {
        *pfVar28 = 0.0;
      }
      if (fVar24 == 0.0) {
        pfVar27[0x35] = 0.0;
        pfVar27[0x33] = 0.0;
        pfVar27[0x34] = 0.0;
        if (*(char *)(pfVar28 + 9) == '\0') {
          *pfVar28 = *(float *)(param_1 + 8) * fVar21 * pfVar28[5] + *pfVar28;
        }
        pfVar27[0x31] = *pfVar28;
        pfVar27[0x35] = 0.0;
      }
      else {
        fVar2 = *(float *)(**(int **)(param_2 + 4) + local_c * 4);
        pfVar1 = pfVar28 + 0x44;
        fVar3 = pfVar27[0x20];
        fVar4 = pfVar27[0x21];
        fVar5 = pfVar27[0x22];
        fVar6 = pfVar27[4];
        fVar7 = pfVar27[5];
        fVar8 = pfVar27[6];
        fVar9 = pfVar25[3];
        fVar10 = pfVar27[8];
        fVar26 = pfVar27[6];
        fVar11 = pfVar27[0x28];
        fVar12 = pfVar27[0x2a];
        fVar13 = pfVar27[4];
        fVar14 = pfVar27[0x29];
        fVar15 = pfVar27[4];
        fVar16 = pfVar27[5];
        fVar17 = pfVar27[0x28];
        *pfVar1 = pfVar27[0x2a] * pfVar27[5] - pfVar27[6] * pfVar27[0x29];
        pfVar28[0x45] = fVar26 * fVar11 - fVar12 * fVar13;
        pfVar28[0x46] = fVar14 * fVar15 - fVar16 * fVar17;
        pfVar28[0x47] = 0.0;
        fVar26 = pfVar28[0x46] * pfVar28[0x46] + *pfVar1 * *pfVar1 + pfVar28[0x45] * pfVar28[0x45];
        if (NAN(fVar26) || fVar26 < 0.0 == (fVar26 == 0.0)) {
          fVar11 = fVar26 * 0.5;
          fVar26 = (float)(0x5f375a86U - ((int)fVar26 >> 1) & (int)fVar26 + 0x7f800000 >> 0x1f);
          fVar26 = fVar26 * 1.5 - fVar26 * fVar11 * fVar26 * fVar26;
          fVar26 = fVar26 * 1.5 - fVar26 * fVar11 * fVar26 * fVar26;
          fVar26 = fVar26 * 1.5 - fVar26 * fVar26 * fVar26 * fVar11;
        }
        else {
          fVar26 = fVar20;
        }
        pfVar25 = pfVar28 + 0x48;
        *pfVar1 = *pfVar1 * fVar26;
        pfVar28[0x45] = pfVar28[0x45] * fVar26;
        pfVar28[0x46] = pfVar28[0x46] * fVar26;
        pfVar28[0x47] = fVar26 * pfVar28[0x47];
        fVar26 = pfVar27[4];
        fVar11 = pfVar27[6];
        fVar12 = pfVar27[5];
        fVar13 = pfVar27[4];
        *pfVar25 = pfVar27[6] * pfVar28[0x45] - pfVar27[5] * pfVar28[0x46];
        pfVar28[0x49] = pfVar28[0x46] * fVar26 - *pfVar1 * fVar11;
        pfVar28[0x4a] = *pfVar1 * fVar12 - pfVar28[0x45] * fVar13;
        pfVar28[0x4b] = 0.0;
        fVar26 = pfVar28[0x4a] * pfVar28[0x4a] + *pfVar25 * *pfVar25 + pfVar28[0x49] * pfVar28[0x49]
        ;
        if (NAN(fVar26) || fVar26 < 0.0 == (fVar26 == 0.0)) {
          fVar20 = fVar26 * 0.5;
          fVar26 = (float)(0x5f375a86U - ((int)fVar26 >> 1) & (int)fVar26 + 0x7f800000 >> 0x1f);
          fVar26 = fVar26 * 1.5 - fVar26 * fVar20 * fVar26 * fVar26;
          fVar26 = fVar26 * 1.5 - fVar26 * fVar20 * fVar26 * fVar26;
          fVar20 = fVar26 * 1.5 - fVar26 * fVar26 * fVar26 * fVar20;
        }
        *pfVar25 = *pfVar25 * fVar20;
        pfVar28[0x49] = pfVar28[0x49] * fVar20;
        pfVar28[0x4a] = pfVar28[0x4a] * fVar20;
        pfVar28[0x4b] = fVar20 * pfVar28[0x4b];
        pfVar28[0x4c] = *pfVar27 - *(float *)(iVar19 + 0x140);
        pfVar28[0x4d] = pfVar27[1] - *(float *)(iVar19 + 0x144);
        pfVar28[0x4e] = pfVar27[2] - *(float *)(iVar19 + 0x148);
        pfVar28[0x4f] = pfVar27[3] - *(float *)(iVar19 + 0x14c);
        FUN_00c34620(iVar19 + 0xf0,(int)fVar24 + 0xf0,pfVar27,pfVar1,pfVar25);
        FUN_00c346f0(ABS(fVar5 * fVar2 * fVar8 + fVar4 * fVar2 * fVar7 + fVar3 * fVar2 * fVar6) *
                     fVar9 * fVar10);
        FUN_00c34700(fVar21);
        FUN_00c34770(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c));
        if (pfVar28[0x40] == 0.0) {
          pvVar22 = TlsGetValue(DAT_022a13a8);
          iVar23 = (**(code **)(**(int **)((int)pvVar22 + 0x2c) + 4))(0x38);
          if (iVar23 == 0) {
            fVar24 = 0.0;
          }
          else {
            fVar24 = (float)FUN_00c6e890(iVar19,fVar24,pfVar28 + 0xc,1);
          }
          pfVar28[0x40] = fVar24;
          FUN_00c4ae30(fVar24);
          pfVar28[10] = (float)((int)pfVar28[10] + 1);
        }
      }
      local_10 = local_10 + 0x140;
      local_14 = local_14 + 0xe0;
      local_18 = local_18 + 0x28;
      local_c = local_c + 1;
    } while (local_c < *(int *)(in_ECX + 0x2c));
  }
  return;
}

