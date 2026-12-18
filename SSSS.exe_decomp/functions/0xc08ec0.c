// rea decompile_all
// name: FUN_00c08ec0
// address: 0xc08ec0
// body: available
// range: 0xc08ec0-0xc09231 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c08ec0(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  LPVOID pvVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  char local_d1;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  char local_b4 [2];
  undefined1 local_b2 [6];
  int local_ac;
  float *local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = "TtSphereTri";
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  pfVar5 = (float *)*param_4;
  local_a4 = *param_1;
  iVar10 = *param_2;
  iVar13 = param_1[2];
  pfVar9 = (float *)param_2[2];
  pfVar12 = local_80;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar12 = pfVar12 + 1;
  }
  local_a8 = (float *)(iVar13 + 0x30);
  iVar13 = 2;
  pfVar9 = local_20 + 2;
  pfVar12 = (float *)(iVar10 + 0x48);
  do {
    fVar1 = pfVar12[-2];
    iVar13 = iVar13 + -1;
    fVar2 = pfVar12[-1];
    fVar3 = *pfVar12;
    pfVar9[-2] = local_50 + local_60 * fVar3 + local_70 * fVar2 + local_80[0] * fVar1;
    pfVar9[-1] = local_5c * fVar3 + local_6c * fVar2 + local_80[1] * fVar1 + local_4c;
    *pfVar9 = local_58 * fVar3 + local_68 * fVar2 + local_80[2] * fVar1 + local_48;
    pfVar9[1] = fVar3 * local_54 + fVar2 * local_64 + local_80[3] * fVar1 + local_44;
    pfVar9 = pfVar9 + -4;
    pfVar12 = pfVar12 + -4;
  } while (-1 < iVar13);
  FUN_00c1c770(local_a8,local_40,local_ac + 0x10,&local_a0,local_b4);
  fVar1 = *(float *)(local_a4 + 0x10) + *(float *)(iVar10 + 0x10);
  if (*(float *)(param_3 + 0xc) + fVar1 <= local_90) {
    if (*(short *)(local_ac + 0xc) != -1) {
      (**(code **)(**(int **)(local_ac + 8) + 0x18))(*(short *)(local_ac + 0xc),param_4[1]);
      *(undefined2 *)(local_ac + 0xc) = 0xffff;
    }
  }
  else {
    fVar2 = *(float *)(iVar10 + 0x10) - local_90;
    local_d0 = local_a0 * fVar2 + *local_a8;
    local_cc = local_9c * fVar2 + local_a8[1];
    local_c8 = local_98 * fVar2 + local_a8[2];
    local_c4 = local_94 * fVar2 + local_a8[3];
    *pfVar5 = local_d0;
    pfVar5[1] = local_cc;
    pfVar5[2] = local_c8;
    pfVar5[3] = local_c4;
    pfVar5[4] = local_a0;
    pfVar5[5] = local_9c;
    pfVar5[6] = local_98;
    pfVar5[7] = local_90 - fVar1;
    local_d1 = local_b4[0];
    if (local_b4[0] != '\0') {
      local_d0 = pfVar5[4];
      local_cc = pfVar5[5];
      local_c8 = pfVar5[6];
      local_a0 = *pfVar5;
      local_98 = pfVar5[2];
      local_c4 = pfVar5[7];
      local_9c = pfVar5[1];
      local_94 = pfVar5[3];
      iVar10 = (**(code **)(*(int *)*param_2 + 0x38))
                         (local_b2,&local_d1,&local_a0,param_2[2],*param_1,param_1[2],&local_d0);
      if (iVar10 == 0) {
        if (*(short *)(local_ac + 0xc) == -1) {
          return;
        }
        (**(code **)(**(int **)(local_ac + 8) + 0x18))(*(short *)(local_ac + 0xc),param_4[1]);
        *(undefined2 *)(local_ac + 0xc) = 0xffff;
        return;
      }
      if (iVar10 == 1) {
        pfVar5[4] = local_d0;
        pfVar5[5] = local_cc;
        pfVar5[6] = local_c8;
        pfVar5[9] = 0.0;
      }
    }
    if (*(short *)(local_ac + 0xc) == -1) {
      uVar7 = (**(code **)(**(int **)(local_ac + 8) + 0x10))
                        (param_1,param_2,param_3,param_4,0,pfVar5);
      *(undefined2 *)(local_ac + 0xc) = uVar7;
    }
    if (*(ushort *)(local_ac + 0xc) != 0xffff) {
      pfVar5[8] = (float)(uint)*(ushort *)(local_ac + 0xc);
      *param_4 = *param_4 + 0x30;
    }
  }
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  return;
}

