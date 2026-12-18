// rea decompile_all
// name: FUN_004bd420
// address: 0x4bd420
// body: available
// range: 0x4bd420-0x4bd67c inclusive
// range: 0x4bd680-0x4bd8c0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004bd420(int param_1,float *param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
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
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  fVar1 = *in_EAX;
  fVar2 = in_EAX[1];
  fVar3 = in_EAX[2];
  fVar4 = in_EAX[3];
  FUN_004c0000();
  if ((fVar2 == 0.0) && (fVar3 == 0.0)) {
    local_d8 = 1.0;
    local_d4 = 0.0;
  }
  else {
    local_d4 = -fVar2;
    local_d8 = fVar3;
  }
  local_cc = local_d4 * fVar2 - local_d8 * fVar3;
  local_c8 = fVar3 * 0.0 - fVar1 * local_d4;
  local_c4 = fVar1 * local_d8 - fVar2 * 0.0;
  local_bc = *param_2;
  local_b8 = param_2[1];
  local_b4 = param_2[2];
  local_b0 = param_2[3];
  local_88 = param_3 * 0.0;
  local_84 = local_d8 * param_3;
  local_80 = local_d4 * param_3;
  local_a8 = local_cc * param_3;
  local_a4 = local_c8 * param_3;
  local_a0 = local_c4 * param_3;
  local_9c = fVar4 * param_3;
  local_7c = local_88;
  if ((param_3 != 0.0) && (DAT_026b5f60 != 0)) {
    FUN_004bcf60(&local_bc,&local_88,&local_a8,param_5);
  }
  local_78 = *param_2 + *in_EAX;
  local_74 = in_EAX[1] + param_2[1];
  local_70 = in_EAX[2] + param_2[2];
  local_6c = in_EAX[3] + param_2[3];
  local_98 = param_4 * 0.0;
  local_94 = param_4 * local_d8;
  local_90 = local_d4 * param_4;
  local_dc = local_cc * param_4;
  local_d8 = local_c8 * param_4;
  local_d4 = local_c4 * param_4;
  local_d0 = fVar4 * param_4;
  local_8c = local_98;
  if ((param_4 != 0.0) && (DAT_026b5f60 != 0)) {
    FUN_004bcf60(&local_78,&local_98,&local_dc,param_5);
  }
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (**(code **)(**(int **)(param_1 + 8) + 0x14))(0x400,0x10);
  }
  iVar8 = 0x20;
  pfVar7 = (float *)(iVar6 + 0x18);
  do {
    fVar9 = (float10)_CIsin();
    local_ac = (float)fVar9;
    fVar9 = (float10)_CIcos();
    local_50 = (float)fVar9;
    local_68 = local_50 * local_a8;
    local_64 = local_a4 * local_50;
    local_60 = local_a0 * local_50;
    local_cc = local_ac * local_88;
    local_c8 = local_84 * local_ac;
    local_c4 = local_80 * local_ac;
    local_38 = local_cc + local_bc + local_68;
    local_34 = local_c8 + local_b8 + local_64;
    local_30 = local_c4 + local_b4 + local_60;
    local_58 = local_dc * local_50;
    local_54 = local_d8 * local_50;
    local_50 = local_d4 * local_50;
    local_48 = local_98 * local_ac;
    local_44 = local_94 * local_ac;
    local_40 = local_ac * local_90;
    local_28 = local_48 + local_78;
    local_24 = local_44 + local_74;
    local_20 = local_40 + local_70;
    iVar8 = iVar8 + -1;
    local_18 = local_28 + local_58;
    local_14 = local_24 + local_54;
    local_10 = local_20 + local_50;
    pfVar7[-6] = local_38;
    pfVar7[-5] = local_34;
    pfVar7[-4] = local_30;
    pfVar7[-3] = param_5;
    pfVar7[-2] = local_18;
    pfVar7[-1] = local_14;
    *pfVar7 = local_10;
    pfVar7[1] = param_5;
    pfVar7 = pfVar7 + 8;
  } while (iVar8 != 0);
  puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 8) + 0x10))(6,4);
  puVar5[3] = 0;
  puVar5[5] = iVar6;
  *puVar5 = 0x210006;
  puVar5[1] = 2;
  puVar5[2] = 0x20;
  puVar5[4] = 0x10;
  return;
}

