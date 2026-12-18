// rea decompile_all
// name: FUN_00c12210
// address: 0xc12210
// body: available
// range: 0xc12210-0xc12446 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00c12210(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int *local_fc;
  undefined4 *local_f8;
  int local_f4;
  undefined1 *local_f0;
  int local_ec;
  float *local_e8;
  int *local_e4;
  float local_e0 [4];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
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
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 local_30 [8];
  byte local_28;
  float local_20;
  
  in_ECX[2] = param_4;
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkpMultiSphereAgent::vftable;
  piVar1 = in_ECX + 3;
  *piVar1 = (int)(in_ECX + 6);
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000004;
  iVar6 = *param_1;
  local_f4 = *(int *)(iVar6 + 0x10);
  local_f8 = in_ECX;
  if ((int)(in_ECX[5] & 0x3fffffff) < local_f4) {
    iVar5 = (in_ECX[5] & 0x3fffffff) * 2;
    if (iVar5 <= local_f4) {
      iVar5 = local_f4;
    }
    FUN_009afb80(&local_fc,&PTR_vftable_01b05524,piVar1,iVar5,8);
  }
  FUN_00bcc340(0);
  pfVar7 = (float *)param_1[2];
  pfVar8 = local_e0;
  for (iVar5 = 0x2c; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  iVar5 = 0;
  local_e8 = local_e0;
  pfVar7 = (float *)(iVar6 + 0x20);
  local_e4 = param_1;
  if (0 < local_f4) {
    do {
      fVar2 = *pfVar7;
      iVar6 = param_1[2];
      fVar3 = pfVar7[1];
      fVar4 = pfVar7[2];
      local_90 = local_c0 * fVar4 + local_d0 * fVar3 + local_e0[0] * fVar2;
      local_8c = local_bc * fVar4 + local_cc * fVar3 + local_e0[1] * fVar2;
      local_88 = local_b8 * fVar4 + local_c8 * fVar3 + local_e0[2] * fVar2;
      local_84 = fVar4 * local_b4 + fVar3 * local_c4 + local_e0[3] * fVar2;
      local_b0 = *(float *)(iVar6 + 0x30) + local_90;
      local_ac = *(float *)(iVar6 + 0x34) + local_8c;
      local_a8 = *(float *)(iVar6 + 0x38) + local_88;
      local_a4 = *(float *)(iVar6 + 0x3c) + local_84;
      local_a0 = *(float *)(iVar6 + 0x40) + local_90;
      local_9c = *(float *)(iVar6 + 0x44) + local_8c;
      local_98 = *(float *)(iVar6 + 0x48) + local_88;
      local_94 = *(float *)(iVar6 + 0x4c) + local_84;
      local_90 = *(float *)(iVar6 + 0x50) + local_90;
      local_8c = local_8c + *(float *)(iVar6 + 0x54);
      local_88 = local_88 + *(float *)(iVar6 + 0x58);
      local_84 = local_84 + *(float *)(iVar6 + 0x5c);
      local_f0 = local_30;
      local_20 = pfVar7[3];
      local_fc = (int *)(*piVar1 + in_ECX[4] * 8);
      in_ECX[4] = in_ECX[4] + 1;
      if (param_3[6] == 0) {
        iVar6 = *param_3 + 0x1a0;
      }
      else {
        iVar6 = *param_3 + 0x669;
      }
      local_ec = iVar5;
      iVar6 = (**(code **)(*param_3 + 0xb34 +
                          (uint)*(byte *)((uint)local_28 * 0x23 + iVar6 +
                                         (uint)*(byte *)(*param_2 + 8)) * 0x14))
                        (&local_f0,param_2,param_3,param_4);
      *local_fc = iVar5;
      iVar5 = iVar5 + 1;
      pfVar7 = pfVar7 + 4;
      local_fc[1] = iVar6;
    } while (iVar5 < local_f4);
  }
  return local_f8;
}

