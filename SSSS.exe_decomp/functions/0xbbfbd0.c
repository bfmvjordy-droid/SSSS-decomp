// rea decompile_all
// name: FUN_00bbfbd0
// address: 0xbbfbd0
// body: available
// range: 0xbbfbd0-0xbc013d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_00bbfbd0(char *param_1,float *param_2,float *param_3)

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
  undefined4 *puVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  LPVOID pvVar20;
  int in_ECX;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int iVar25;
  float unaff_EBX;
  float unaff_ESI;
  float *pfVar26;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pvVar20 = TlsGetValue(DAT_022a7d4c);
  puVar13 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar13 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar13 = "TtrcCxTransform";
    uVar14 = rdtsc();
    puVar13[1] = (int)uVar14;
    *(undefined4 **)((int)pvVar20 + 4) = puVar13 + 3;
  }
  fVar1 = *(float *)(in_ECX + 0x40);
  fVar21 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar21 = (2.0 - fVar21 * fVar1) * fVar21;
  fVar21 = (2.0 - fVar21 * fVar1) * fVar21;
  fVar21 = (2.0 - fVar21 * fVar1) * fVar21;
  fVar1 = *(float *)(in_ECX + 0x44);
  fVar22 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar22 = (2.0 - fVar22 * fVar1) * fVar22;
  fVar22 = (2.0 - fVar22 * fVar1) * fVar22;
  fVar22 = fVar22 * (2.0 - fVar22 * fVar1);
  fVar1 = *(float *)(in_ECX + 0x48);
  fVar23 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar23 = (2.0 - fVar23 * fVar1) * fVar23;
  fVar23 = (2.0 - fVar23 * fVar1) * fVar23;
  fVar23 = fVar23 * (2.0 - fVar23 * fVar1);
  fVar1 = *(float *)(in_ECX + 0x4c);
  fVar24 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  pfVar26 = local_40;
  for (iVar25 = 0xc; iVar25 != 0; iVar25 = iVar25 + -1) {
    *pfVar26 = *param_2;
    param_2 = param_2 + 1;
    pfVar26 = pfVar26 + 1;
  }
  fVar19 = (2.0 - fVar24 * fVar1) * fVar24;
  fVar19 = (2.0 - fVar19 * fVar1) * fVar19;
  fVar19 = fVar19 * (2.0 - fVar19 * fVar1);
  fVar3 = local_40[0] - *(float *)(in_ECX + 0x20);
  fVar4 = local_40[1] - *(float *)(in_ECX + 0x24);
  local_40[2] = local_40[2] - *(float *)(in_ECX + 0x28);
  fVar1 = *(float *)(in_ECX + 0x3c);
  fVar5 = fVar1 * fVar1 - _DAT_01b056e0;
  fVar2 = *(float *)(in_ECX + 0x38) * local_40[2] +
          *(float *)(in_ECX + 0x34) * fVar4 + fVar3 * *(float *)(in_ECX + 0x30);
  local_40[0] = ((*(float *)(in_ECX + 0x38) * fVar4 - *(float *)(in_ECX + 0x34) * local_40[2]) *
                 fVar1 + fVar2 * *(float *)(in_ECX + 0x30) + fVar5 * fVar3) * 2.0 * fVar21;
  local_40[1] = ((local_40[2] * *(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x38) * fVar3) *
                 fVar1 + *(float *)(in_ECX + 0x34) * fVar2 + fVar4 * fVar5) * 2.0 * fVar22;
  local_40[2] = ((*(float *)(in_ECX + 0x34) * fVar3 - fVar4 * *(float *)(in_ECX + 0x30)) * fVar1 +
                *(float *)(in_ECX + 0x38) * fVar2 + local_40[2] * fVar5) * 2.0 * fVar23;
  local_40[3] = (fVar1 * 0.0 +
                fVar2 * *(float *)(in_ECX + 0x3c) +
                fVar5 * (local_40[3] - *(float *)(in_ECX + 0x2c))) * 2.0 * fVar19;
  fVar16 = local_30 - *(float *)(in_ECX + 0x20);
  fVar17 = local_2c - *(float *)(in_ECX + 0x24);
  local_28 = local_28 - *(float *)(in_ECX + 0x28);
  fVar1 = *(float *)(in_ECX + 0x2c);
  fVar2 = *(float *)(in_ECX + 0x3c);
  fVar18 = fVar2 * fVar2 - _DAT_01b056e0;
  fVar15 = *(float *)(in_ECX + 0x38) * local_28 +
           *(float *)(in_ECX + 0x34) * fVar17 + fVar16 * *(float *)(in_ECX + 0x30);
  fVar3 = *(float *)(in_ECX + 0x30);
  fVar4 = *(float *)(in_ECX + 0x34);
  fVar5 = *(float *)(in_ECX + 0x38);
  fVar6 = *(float *)(in_ECX + 0x3c);
  fVar7 = *(float *)(in_ECX + 0x38);
  fVar8 = *(float *)(in_ECX + 0x34);
  fVar9 = *(float *)(in_ECX + 0x30);
  fVar10 = *(float *)(in_ECX + 0x38);
  fVar11 = *(float *)(in_ECX + 0x34);
  fVar12 = *(float *)(in_ECX + 0x30);
  param_3[0x10] = (float)((int)param_3[0x10] + 1);
  local_30 = ((fVar7 * fVar17 - fVar8 * local_28) * fVar2 + fVar15 * fVar3 + fVar18 * fVar16) * 2.0
             * fVar21;
  local_2c = ((local_28 * fVar9 - fVar10 * fVar16) * fVar2 + fVar4 * fVar15 + fVar17 * fVar18) * 2.0
             * fVar22;
  local_28 = ((fVar11 * fVar16 - fVar17 * fVar12) * fVar2 + fVar5 * fVar15 + local_28 * fVar18) *
             2.0 * fVar23;
  local_24 = (fVar2 * 0.0 + fVar15 * fVar6 + fVar18 * (local_24 - fVar1)) * 2.0 * fVar19;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))(param_1,local_40,param_3);
  param_3[0x10] = (float)((int)param_3[0x10] + -1);
  if (*param_1 != '\0') {
    fVar22 = *param_3 * unaff_ESI;
    fVar6 = param_3[1] * unaff_EBX;
    fVar24 = param_3[2] * fVar24;
    fVar1 = *(float *)(in_ECX + 0x3c);
    fVar7 = fVar1 * fVar1 - _DAT_01b056e0;
    fVar5 = fVar24 * *(float *)(in_ECX + 0x38) +
            *(float *)(in_ECX + 0x34) * fVar6 + fVar22 * *(float *)(in_ECX + 0x30);
    fVar23 = *(float *)(in_ECX + 0x3c);
    fVar2 = 0.0;
    fVar4 = ((*(float *)(in_ECX + 0x34) * fVar24 - fVar6 * *(float *)(in_ECX + 0x38)) * fVar1 +
            fVar5 * *(float *)(in_ECX + 0x30) + fVar7 * fVar22) * 2.0;
    fVar3 = ((*(float *)(in_ECX + 0x38) * fVar22 - fVar24 * *(float *)(in_ECX + 0x30)) * fVar1 +
            *(float *)(in_ECX + 0x34) * fVar5 + fVar6 * fVar7) * 2.0;
    fVar22 = ((fVar6 * *(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x34) * fVar22) * fVar1 +
             *(float *)(in_ECX + 0x38) * fVar5 + fVar24 * fVar7) * 2.0;
    fVar24 = fVar22 * fVar22 + fVar3 * fVar3 + fVar4 * fVar4;
    if (NAN(fVar24) || fVar24 < 0.0 == (fVar24 == 0.0)) {
      fVar2 = fVar24 * 0.5;
      fVar24 = (float)(0x5f375a86U - ((int)fVar24 >> 1) & (int)fVar24 + 0x7f800000 >> 0x1f);
      fVar24 = fVar24 * 1.5 - fVar24 * fVar2 * fVar24 * fVar24;
      fVar24 = fVar24 * 1.5 - fVar24 * fVar2 * fVar24 * fVar24;
      fVar2 = fVar24 * 1.5 - fVar24 * fVar24 * fVar24 * fVar2;
    }
    *param_3 = fVar2 * fVar4;
    param_3[1] = fVar3 * fVar2;
    param_3[2] = fVar22 * fVar2;
    param_3[3] = (fVar1 * 0.0 + fVar5 * fVar23 + param_3[3] * fVar21 * fVar7) * 2.0 * fVar2;
    param_3[(int)param_3[0x10] + 8] = 0.0;
  }
  pvVar20 = TlsGetValue(DAT_022a7d4c);
  puVar13 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar13 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar13 = &DAT_0186626c;
    uVar14 = rdtsc();
    puVar13[1] = (int)uVar14;
    *(undefined4 **)((int)pvVar20 + 4) = puVar13 + 3;
  }
  return param_1;
}

