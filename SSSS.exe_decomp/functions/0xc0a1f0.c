// rea decompile_all
// name: FUN_00c0a1f0
// address: 0xc0a1f0
// body: available
// range: 0xc0a1f0-0xc0a39c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0a1f0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  LPVOID pvVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  float local_80;
  float local_7c;
  float local_78;
  undefined1 local_70 [16];
  float local_60 [8];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = "TtSphereCapsule";
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  iVar5 = *param_1;
  iVar6 = param_1[2];
  iVar7 = *param_2;
  pfVar10 = (float *)param_2[2];
  pfVar12 = local_60 + 4;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar12 = pfVar12 + 1;
  }
  iVar11 = 1;
  pfVar10 = local_60 + 2;
  pfVar12 = (float *)(iVar7 + 0x38);
  do {
    fVar1 = pfVar12[-2];
    iVar11 = iVar11 + -1;
    fVar2 = pfVar12[-1];
    fVar3 = *pfVar12;
    pfVar10[-2] = local_20 + local_30 * fVar3 + local_40 * fVar2 + local_60[4] * fVar1;
    pfVar10[-1] = local_2c * fVar3 + local_3c * fVar2 + fVar1 * local_60[5] + local_1c;
    *pfVar10 = local_28 * fVar3 + local_38 * fVar2 + local_60[6] * fVar1 + local_18;
    pfVar10[1] = fVar3 * local_24 + fVar2 * local_34 + local_60[7] * fVar1 + local_14;
    pfVar10 = pfVar10 + -4;
    pfVar12 = pfVar12 + -4;
  } while (-1 < iVar11);
  FUN_00e7cd30((float *)(iVar6 + 0x30),local_70,local_60,&local_80);
  local_80 = local_80 - *(float *)(iVar6 + 0x30);
  local_7c = local_7c - *(float *)(iVar6 + 0x34);
  local_78 = local_78 - *(float *)(iVar6 + 0x38);
  fVar1 = *(float *)(iVar7 + 0x10) + *(float *)(iVar5 + 0x10);
  if (local_78 * local_78 + local_80 * local_80 + local_7c * local_7c < fVar1 * fVar1) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  return;
}

