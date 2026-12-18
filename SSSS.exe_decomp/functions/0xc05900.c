// rea decompile_all
// name: FUN_00c05900
// address: 0xc05900
// body: available
// range: 0xc05900-0xc05bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c05900(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0 [4];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70 [7];
  float local_54;
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20;
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = "TtCapsCaps";
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  iVar5 = *param_1;
  iVar6 = *param_2;
  pfVar9 = (float *)param_1[2];
  pfVar11 = local_d0;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar11 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar11 = pfVar11 + 1;
  }
  iVar10 = 1;
  pfVar9 = local_50 + 2;
  pfVar11 = (float *)(iVar5 + 0x38);
  do {
    fVar1 = pfVar11[-2];
    iVar10 = iVar10 + -1;
    fVar2 = pfVar11[-1];
    fVar3 = *pfVar11;
    pfVar9[-2] = local_a0 + local_b0 * fVar3 + local_c0 * fVar2 + local_d0[0] * fVar1;
    pfVar9[-1] = local_ac * fVar3 + local_bc * fVar2 + local_d0[1] * fVar1 + local_9c;
    *pfVar9 = local_a8 * fVar3 + local_b8 * fVar2 + local_d0[2] * fVar1 + local_98;
    pfVar9[1] = fVar3 * local_a4 + fVar2 * local_b4 + local_d0[3] * fVar1 + local_94;
    pfVar9 = pfVar9 + -4;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar10);
  pfVar9 = (float *)param_2[2];
  pfVar11 = local_d0;
  local_84 = iVar6;
  for (iVar10 = 0x10; iVar6 = local_84, iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar11 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar11 = pfVar11 + 1;
  }
  iVar10 = 1;
  pfVar9 = local_70 + 2;
  pfVar11 = (float *)(local_84 + 0x38);
  do {
    fVar1 = pfVar11[-2];
    iVar10 = iVar10 + -1;
    fVar2 = pfVar11[-1];
    fVar3 = *pfVar11;
    pfVar9[-2] = local_a0 + local_b0 * fVar3 + local_c0 * fVar2 + local_d0[0] * fVar1;
    pfVar9[-1] = local_ac * fVar3 + local_bc * fVar2 + local_d0[1] * fVar1 + local_9c;
    *pfVar9 = local_a8 * fVar3 + local_b8 * fVar2 + local_d0[2] * fVar1 + local_98;
    pfVar9[1] = fVar3 * local_a4 + fVar2 * local_b4 + local_d0[3] * fVar1 + local_94;
    pfVar9 = pfVar9 + -4;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar10);
  local_e0 = local_50[0] - local_70[4];
  local_dc = local_50[1] - local_70[5];
  local_d8 = local_50[2] - local_70[6];
  local_d4 = local_50[3] - local_54;
  local_f0 = local_70[0] - local_80;
  local_ec = local_70[1] - local_7c;
  local_e8 = local_70[2] - local_78;
  local_e4 = local_70[3] - local_74;
  FUN_00e7c990(local_70 + 4,&local_e0,&local_80,&local_f0,local_40);
  fVar1 = *(float *)(iVar6 + 0x10) + *(float *)(iVar5 + 0x10);
  if (local_20 < fVar1 * fVar1) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  return;
}

