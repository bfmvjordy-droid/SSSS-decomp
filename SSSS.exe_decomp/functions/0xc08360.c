// rea decompile_all
// name: FUN_00c08360
// address: 0xc08360
// body: available
// range: 0xc08360-0xc085d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c08360(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  float *pfVar12;
  int iVar13;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int local_84;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int *local_50;
  int *local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = "TtSphereTri";
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  iVar13 = *param_1;
  iVar5 = param_1[2];
  local_84 = *param_2;
  pfVar10 = (float *)param_2[2];
  pfVar12 = local_80;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar12 = pfVar12 + 1;
  }
  iVar11 = 2;
  pfVar10 = local_20 + 2;
  pfVar12 = (float *)(local_84 + 0x48);
  do {
    fVar1 = pfVar12[-2];
    iVar11 = iVar11 + -1;
    fVar2 = pfVar12[-1];
    fVar3 = *pfVar12;
    pfVar10[-2] = (float)local_50 + local_60 * fVar3 + local_70 * fVar2 + local_80[0] * fVar1;
    pfVar10[-1] = local_5c * fVar3 + local_6c * fVar2 + fVar1 * local_80[1] + (float)local_4c;
    *pfVar10 = local_58 * fVar3 + local_68 * fVar2 + local_80[2] * fVar1 + local_48;
    pfVar10[1] = fVar3 * local_54 + fVar2 * local_64 + local_80[3] * fVar1 + local_44;
    pfVar10 = pfVar10 + -4;
    pfVar12 = pfVar12 + -4;
  } while (-1 < iVar11);
  FUN_00c1c770((float *)(iVar5 + 0x30),local_40,in_ECX + 0x10,local_c0,0);
  fVar8 = local_b0;
  fVar7 = local_c0[2];
  fVar3 = local_c0[1];
  fVar2 = local_c0[0];
  fVar1 = *(float *)(iVar13 + 0x10) + *(float *)(local_84 + 0x10);
  if (local_b0 < *(float *)(param_3 + 0xc) + fVar1) {
    local_b0 = *(float *)(local_84 + 0x10) - local_b0;
    local_a0 = local_c0[0] * local_b0 + *(float *)(iVar5 + 0x30);
    local_9c = local_c0[1] * local_b0 + *(float *)(iVar5 + 0x34);
    local_98 = local_c0[2] * local_b0 + *(float *)(iVar5 + 0x38);
    local_94 = local_c0[3] * local_b0 + *(float *)(iVar5 + 0x3c);
    local_c0[0] = local_a0;
    local_c0[1] = local_9c;
    local_c0[3] = local_94;
    local_b0 = fVar2;
    local_c0[2] = local_98;
    local_ac = fVar3;
    local_a8 = fVar7;
    local_a4 = fVar8 - fVar1;
    pfVar10 = local_c0;
    pfVar12 = local_80;
    for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
      *pfVar12 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      pfVar12 = pfVar12 + 1;
    }
    local_60 = fVar2;
    local_50 = param_1;
    local_4c = param_2;
    local_5c = fVar3;
    local_58 = fVar7;
    local_54 = local_a4;
    (**(code **)(*param_4 + 4))(local_80);
  }
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  return;
}

