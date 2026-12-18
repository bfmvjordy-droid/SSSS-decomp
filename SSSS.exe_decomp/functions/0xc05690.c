// rea decompile_all
// name: FUN_00c05690
// address: 0xc05690
// body: available
// range: 0xc05690-0xc058fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c05690(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int local_b4;
  float local_b0 [4];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int *local_80;
  int *local_7c;
  float local_78;
  float local_74;
  float local_70 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = "TtCapsCaps";
    uVar5 = rdtsc();
    local_b4 = (int)uVar5;
    puVar4[1] = local_b4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  iVar10 = *param_2;
  pfVar7 = (float *)param_1[2];
  pfVar9 = local_b0;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  iVar8 = 1;
  pfVar7 = local_20 + 2;
  pfVar9 = (float *)(*param_1 + 0x38);
  do {
    fVar1 = pfVar9[-2];
    iVar8 = iVar8 + -1;
    fVar2 = pfVar9[-1];
    fVar3 = *pfVar9;
    pfVar7[-2] = (float)local_80 + local_90 * fVar3 + local_a0 * fVar2 + local_b0[0] * fVar1;
    pfVar7[-1] = local_8c * fVar3 + local_9c * fVar2 + fVar1 * local_b0[1] + (float)local_7c;
    *pfVar7 = local_88 * fVar3 + local_98 * fVar2 + local_b0[2] * fVar1 + local_78;
    pfVar7[1] = fVar3 * local_84 + fVar2 * local_94 + local_b0[3] * fVar1 + local_74;
    pfVar7 = pfVar7 + -4;
    pfVar9 = pfVar9 + -4;
  } while (-1 < iVar8);
  pfVar7 = (float *)param_2[2];
  pfVar9 = local_b0;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  iVar8 = 1;
  pfVar7 = local_40 + 2;
  pfVar9 = (float *)(iVar10 + 0x38);
  do {
    fVar1 = pfVar9[-2];
    iVar8 = iVar8 + -1;
    fVar2 = pfVar9[-1];
    fVar3 = *pfVar9;
    pfVar7[-2] = (float)local_80 + local_90 * fVar3 + local_a0 * fVar2 + local_b0[0] * fVar1;
    pfVar7[-1] = local_8c * fVar3 + local_9c * fVar2 + fVar1 * local_b0[1] + (float)local_7c;
    *pfVar7 = local_88 * fVar3 + local_98 * fVar2 + local_b0[2] * fVar1 + local_78;
    pfVar7[1] = fVar3 * local_84 + fVar2 * local_94 + local_b0[3] * fVar1 + local_74;
    pfVar7 = pfVar7 + -4;
    pfVar9 = pfVar9 + -4;
  } while (-1 < iVar8);
  FUN_00c1d5a0(&local_b4,local_30,*param_1 + 0x10,local_50,iVar10 + 0x10,
               *(undefined4 *)(param_3 + 0xc),local_70);
  if (local_b4 == 0) {
    pfVar7 = local_70;
    pfVar9 = local_b0;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar9 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar9 = pfVar9 + 1;
    }
    local_7c = param_2;
    local_80 = param_1;
    local_90 = local_60;
    local_88 = local_58;
    local_8c = local_5c;
    local_84 = local_54;
    (**(code **)(*param_4 + 4))(local_b0);
  }
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  return;
}

