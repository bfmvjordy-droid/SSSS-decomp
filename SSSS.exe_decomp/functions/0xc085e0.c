// rea decompile_all
// name: FUN_00c085e0
// address: 0xc085e0
// body: available
// range: 0xc085e0-0xc0896b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c085e0(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  char local_101;
  int local_100;
  LPVOID local_fc;
  char local_f8 [2];
  undefined1 local_f6 [6];
  float local_f0 [4];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined1 local_a8 [16];
  int local_98;
  int *local_94;
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int *local_60;
  int *local_5c;
  float local_58;
  float local_54;
  undefined1 local_40 [32];
  float local_20 [7];
  
  local_fc = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)local_fc + 4);
  if (puVar4 < *(undefined4 **)((int)local_fc + 0xc)) {
    *puVar4 = "TtSphereTri";
    uVar5 = rdtsc();
    local_100 = (int)uVar5;
    puVar4[1] = local_100;
    *(undefined4 **)((int)local_fc + 4) = puVar4 + 3;
  }
  local_94 = (int *)*param_2;
  FUN_00c1c130(local_94 + 8,local_a8);
  local_100 = *param_1;
  iVar9 = param_1[2];
  local_98 = *param_2;
  pfVar6 = (float *)param_2[2];
  pfVar8 = local_90;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  }
  iVar7 = 2;
  pfVar6 = local_20 + 2;
  pfVar8 = (float *)(local_98 + 0x48);
  do {
    fVar1 = pfVar8[-2];
    iVar7 = iVar7 + -1;
    fVar2 = pfVar8[-1];
    fVar3 = *pfVar8;
    pfVar6[-2] = (float)local_60 + local_70 * fVar3 + local_80 * fVar2 + local_90[0] * fVar1;
    pfVar6[-1] = local_6c * fVar3 + local_7c * fVar2 + local_90[1] * fVar1 + (float)local_5c;
    *pfVar6 = local_68 * fVar3 + local_78 * fVar2 + local_90[2] * fVar1 + local_58;
    pfVar6[1] = fVar3 * local_64 + fVar2 * local_74 + local_90[3] * fVar1 + local_54;
    pfVar6 = pfVar6 + -4;
    pfVar8 = pfVar8 + -4;
  } while (-1 < iVar7);
  FUN_00c1c770((float *)(iVar9 + 0x30),local_40,local_a8,local_f0,local_f8);
  local_d4 = local_e0;
  local_d8 = local_f0[2];
  local_dc = local_f0[1];
  local_70 = local_f0[0];
  fVar1 = *(float *)(local_100 + 0x10) + *(float *)(local_98 + 0x10);
  if (local_e0 < *(float *)(param_3 + 0xc) + fVar1) {
    local_e0 = *(float *)(local_98 + 0x10) - local_e0;
    local_d0 = local_f0[0] * local_e0 + *(float *)(iVar9 + 0x30);
    local_f0[1] = local_f0[1] * local_e0 + *(float *)(iVar9 + 0x34);
    local_cc = local_f0[1];
    local_f0[2] = local_f0[2] * local_e0 + *(float *)(iVar9 + 0x38);
    local_c8 = local_f0[2];
    local_f0[3] = local_f0[3] * local_e0 + *(float *)(iVar9 + 0x3c);
    local_c4 = local_f0[3];
    local_e0 = local_f0[0];
    local_f0[0] = local_d0;
    local_d4 = local_d4 - fVar1;
    pfVar6 = local_f0;
    pfVar8 = local_90;
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    local_101 = local_f8[0];
    local_5c = param_2;
    local_60 = param_1;
    local_6c = local_dc;
    local_68 = local_d8;
    local_64 = local_d4;
    if ((*(int *)(param_3 + 4) != 0) && (local_f8[0] != '\0')) {
      local_b8 = local_d8;
      local_c0 = local_70;
      local_bc = local_dc;
      local_b4 = local_d4;
      iVar9 = (**(code **)(*local_94 + 0x38))
                        (local_f6,&local_101,local_f0,param_2[2],*param_1,param_1[2],&local_c0);
      if ((*(int *)(param_3 + 8) == 0) && (iVar9 == 0)) {
        puVar4 = *(undefined4 **)((int)local_fc + 4);
        if (puVar4 < *(undefined4 **)((int)local_fc + 0xc)) {
          *puVar4 = &DAT_0186626c;
          uVar5 = rdtsc();
          puVar4[1] = (int)uVar5;
          *(undefined4 **)((int)local_fc + 4) = puVar4 + 3;
          return;
        }
        return;
      }
      if (iVar9 == 1) {
        local_80 = local_c0;
        local_7c = local_bc;
        local_78 = local_b8;
      }
    }
    (**(code **)(*param_4 + 4))(local_90);
  }
  puVar4 = *(undefined4 **)((int)local_fc + 4);
  if (puVar4 < *(undefined4 **)((int)local_fc + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)local_fc + 4) = puVar4 + 3;
  }
  return;
}

