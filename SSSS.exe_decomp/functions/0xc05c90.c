// rea decompile_all
// name: FUN_00c05c90
// address: 0xc05c90
// body: available
// range: 0xc05c90-0xc05fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c05c90(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ushort uVar8;
  LPVOID pvVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  float *pfVar12;
  ushort *puVar13;
  float local_10c;
  int local_108;
  float local_100 [4];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_b4;
  float local_b0 [15];
  float local_74;
  float local_54;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = "TtCapsCaps";
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  local_b4 = *(float *)(param_3 + 0xc);
  iVar5 = *param_1;
  iVar6 = *param_2;
  pfVar10 = (float *)param_1[2];
  pfVar12 = local_100;
  local_b0[7] = local_b4;
  local_74 = local_b4;
  local_54 = local_b4;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar12 = pfVar12 + 1;
  }
  iVar11 = 1;
  pfVar10 = local_20 + 2;
  pfVar12 = (float *)(iVar5 + 0x38);
  do {
    fVar1 = pfVar12[-2];
    iVar11 = iVar11 + -1;
    fVar2 = pfVar12[-1];
    fVar3 = *pfVar12;
    pfVar10[-2] = local_d0 + local_e0 * fVar3 + local_f0 * fVar2 + local_100[0] * fVar1;
    pfVar10[-1] = local_dc * fVar3 + local_ec * fVar2 + local_100[1] * fVar1 + local_cc;
    *pfVar10 = local_d8 * fVar3 + local_e8 * fVar2 + local_100[2] * fVar1 + local_c8;
    pfVar10[1] = fVar3 * local_d4 + fVar2 * local_e4 + local_100[3] * fVar1 + local_c4;
    pfVar10 = pfVar10 + -4;
    pfVar12 = pfVar12 + -4;
  } while (-1 < iVar11);
  pfVar10 = (float *)param_2[2];
  pfVar12 = local_100;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar12 = pfVar12 + 1;
  }
  iVar11 = 1;
  pfVar10 = local_40 + 2;
  pfVar12 = (float *)(iVar6 + 0x38);
  do {
    fVar1 = pfVar12[-2];
    iVar11 = iVar11 + -1;
    fVar2 = pfVar12[-1];
    fVar3 = *pfVar12;
    pfVar10[-2] = local_d0 + local_e0 * fVar3 + local_f0 * fVar2 + local_100[0] * fVar1;
    pfVar10[-1] = local_dc * fVar3 + local_ec * fVar2 + local_100[1] * fVar1 + local_cc;
    *pfVar10 = local_d8 * fVar3 + local_e8 * fVar2 + local_100[2] * fVar1 + local_c8;
    pfVar10[1] = fVar3 * local_d4 + fVar2 * local_e4 + local_100[3] * fVar1 + local_c4;
    pfVar10 = pfVar10 + -4;
    pfVar12 = pfVar12 + -4;
  } while (-1 < iVar11);
  FUN_00e7d1c0(local_30,*(undefined4 *)(iVar5 + 0x10),local_50,*(undefined4 *)(iVar6 + 0x10),
               local_b0);
  local_10c = 0.0;
  pfVar10 = local_b0;
  puVar13 = (ushort *)(in_ECX + 0xc);
  local_108 = 3;
  do {
    if (local_b4 <= pfVar10[7]) {
      if (*puVar13 != 0xffff) {
        (**(code **)(**(int **)(in_ECX + 8) + 0x18))(*puVar13,param_4[1]);
        *puVar13 = 0xffff;
      }
    }
    else {
      if (*puVar13 == 0xffff) {
        uVar8 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))
                          (param_1,param_2,param_3,param_4,0,pfVar10);
        *puVar13 = uVar8;
        if (uVar8 == 0xffff) goto LAB_00c05f6f;
      }
      pfVar12 = (float *)*param_4;
      fVar1 = *pfVar10;
      *param_4 = (int)(pfVar12 + 0xc);
      *pfVar12 = fVar1;
      pfVar12[1] = pfVar10[1];
      pfVar12[2] = pfVar10[2];
      pfVar12[3] = pfVar10[3];
      pfVar12[4] = pfVar10[4];
      pfVar12[5] = pfVar10[5];
      pfVar12[6] = pfVar10[6];
      pfVar12[7] = pfVar10[7];
      pfVar12[8] = (float)(uint)*puVar13;
      pfVar12[9] = local_10c;
      local_10c = 1.4013e-45;
    }
LAB_00c05f6f:
    puVar13 = puVar13 + 1;
    pfVar10 = pfVar10 + 8;
    local_108 = local_108 + -1;
    if (local_108 == 0) {
      pvVar9 = TlsGetValue(DAT_022a7d4c);
      puVar4 = *(undefined4 **)((int)pvVar9 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
        *puVar4 = &DAT_0186626c;
        uVar7 = rdtsc();
        puVar4[1] = (int)uVar7;
        *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
      }
      return;
    }
  } while( true );
}

