// rea decompile_all
// name: FUN_00bc0e20
// address: 0xbc0e20
// body: available
// range: 0xbc0e20-0xbc1024 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_00bc0e20(char *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  int in_ECX;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = "TtrcTransform";
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  fVar1 = *param_2 - *(float *)(in_ECX + 0x60);
  fVar2 = param_2[1] - *(float *)(in_ECX + 100);
  pfVar11 = param_2;
  pfVar12 = local_40;
  for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar12 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar12 = pfVar12 + 1;
  }
  fVar3 = param_2[2] - *(float *)(in_ECX + 0x68);
  local_40[2] = *(float *)(in_ECX + 0x58) * fVar3 +
                *(float *)(in_ECX + 0x50) * fVar1 + *(float *)(in_ECX + 0x54) * fVar2;
  local_40[0] = *(float *)(in_ECX + 0x38) * fVar3 +
                *(float *)(in_ECX + 0x34) * fVar2 + fVar1 * *(float *)(in_ECX + 0x30);
  local_40[1] = fVar3 * *(float *)(in_ECX + 0x48) +
                fVar1 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x44) * fVar2;
  fVar6 = param_2[4] - *(float *)(in_ECX + 0x60);
  fVar8 = param_2[5] - *(float *)(in_ECX + 100);
  fVar7 = param_2[6] - *(float *)(in_ECX + 0x68);
  local_28 = *(float *)(in_ECX + 0x58) * fVar7 +
             *(float *)(in_ECX + 0x50) * fVar6 + *(float *)(in_ECX + 0x54) * fVar8;
  local_30 = *(float *)(in_ECX + 0x38) * fVar7 +
             *(float *)(in_ECX + 0x34) * fVar8 + fVar6 * *(float *)(in_ECX + 0x30);
  fVar1 = *(float *)(in_ECX + 0x44);
  fVar2 = *(float *)(in_ECX + 0x40);
  fVar3 = *(float *)(in_ECX + 0x48);
  param_3[0x10] = (float)((int)param_3[0x10] + 1);
  local_2c = fVar7 * fVar3 + fVar1 * fVar8 + fVar2 * fVar6;
  local_40[3] = local_40[2];
  local_24 = local_28;
  (**(code **)(**(int **)(in_ECX + 0x14) + 0x18))(param_1,local_40,param_3);
  param_3[0x10] = (float)((int)param_3[0x10] + -1);
  if (*param_1 != '\0') {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    *param_3 = fVar1 * *(float *)(in_ECX + 0x30);
    param_3[1] = *(float *)(in_ECX + 0x34) * fVar1;
    param_3[2] = *(float *)(in_ECX + 0x38) * fVar1;
    param_3[3] = fVar1 * *(float *)(in_ECX + 0x3c);
    *param_3 = *(float *)(in_ECX + 0x40) * fVar2 + *param_3;
    param_3[1] = *(float *)(in_ECX + 0x44) * fVar2 + param_3[1];
    param_3[2] = *(float *)(in_ECX + 0x48) * fVar2 + param_3[2];
    param_3[3] = fVar2 * *(float *)(in_ECX + 0x4c) + param_3[3];
    *param_3 = *(float *)(in_ECX + 0x50) * fVar3 + *param_3;
    param_3[1] = *(float *)(in_ECX + 0x54) * fVar3 + param_3[1];
    param_3[2] = *(float *)(in_ECX + 0x58) * fVar3 + param_3[2];
    param_3[3] = fVar3 * *(float *)(in_ECX + 0x5c) + param_3[3];
    param_3[(int)param_3[0x10] + 8] = 0.0;
  }
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  return param_1;
}

