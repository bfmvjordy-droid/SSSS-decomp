// rea decompile_all
// name: FUN_00c0b260
// address: 0xc0b260
// body: available
// range: 0xc0b260-0xc0b4bc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0b260(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  undefined2 uVar13;
  LPVOID pvVar14;
  int in_ECX;
  float fVar15;
  
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar5 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar5 = "TtSphereSphere";
    uVar10 = rdtsc();
    puVar5[1] = (int)uVar10;
    *(undefined4 **)((int)pvVar14 + 4) = puVar5 + 3;
  }
  iVar6 = param_1[2];
  iVar7 = param_2[2];
  fVar1 = *(float *)(iVar6 + 0x30) - *(float *)(iVar7 + 0x30);
  iVar8 = *param_2;
  fVar12 = *(float *)(iVar6 + 0x34) - *(float *)(iVar7 + 0x34);
  fVar11 = *(float *)(iVar6 + 0x38) - *(float *)(iVar7 + 0x38);
  fVar4 = fVar12 * fVar12 + fVar1 * fVar1 + fVar11 * fVar11;
  fVar2 = *(float *)(*param_1 + 0x10) + *(float *)(iVar8 + 0x10);
  fVar3 = *(float *)(param_3 + 0xc) + fVar2;
  if (fVar3 * fVar3 <= fVar4) {
    if (*(short *)(in_ECX + 0xc) != -1) {
      (**(code **)(**(int **)(in_ECX + 8) + 0x18))(*(short *)(in_ECX + 0xc),param_4[1]);
      *(undefined2 *)(in_ECX + 0xc) = 0xffff;
    }
  }
  else {
    pfVar9 = (float *)*param_4;
    if (fVar4 <= 0.0) {
      pfVar9[4] = DAT_01b05790;
      pfVar9[5] = DAT_01b05794;
      pfVar9[6] = DAT_01b05798;
      fVar2 = -fVar2;
    }
    else {
      fVar3 = fVar4 * 0.5;
      fVar15 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
      fVar15 = fVar15 * 1.5 - fVar15 * fVar3 * fVar15 * fVar15;
      fVar15 = fVar15 * 1.5 - fVar15 * fVar3 * fVar15 * fVar15;
      fVar3 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar3;
      pfVar9[4] = fVar3 * fVar1;
      pfVar9[5] = fVar12 * fVar3;
      pfVar9[6] = fVar11 * fVar3;
      fVar2 = fVar3 * fVar4 - fVar2;
    }
    pfVar9[7] = fVar2;
    fVar1 = *(float *)(iVar8 + 0x10);
    fVar2 = *(float *)(iVar7 + 0x34);
    fVar3 = *(float *)(iVar7 + 0x38);
    fVar4 = *(float *)(iVar7 + 0x3c);
    *pfVar9 = pfVar9[4] * fVar1 + *(float *)(iVar7 + 0x30);
    pfVar9[1] = fVar1 * pfVar9[5] + fVar2;
    pfVar9[2] = fVar1 * pfVar9[6] + fVar3;
    pfVar9[3] = fVar1 * pfVar9[7] + fVar4;
    pfVar9[9] = 0.0;
    if (*(short *)(in_ECX + 0xc) == -1) {
      uVar13 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))
                         (param_1,param_2,param_3,param_4,0,pfVar9);
      *(undefined2 *)(in_ECX + 0xc) = uVar13;
    }
    if (*(ushort *)(in_ECX + 0xc) != 0xffff) {
      pfVar9[8] = (float)(uint)*(ushort *)(in_ECX + 0xc);
      *param_4 = *param_4 + 0x30;
    }
  }
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar5 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar5 = &DAT_0186626c;
    uVar10 = rdtsc();
    puVar5[1] = (int)uVar10;
    *(undefined4 **)((int)pvVar14 + 4) = puVar5 + 3;
  }
  return;
}

