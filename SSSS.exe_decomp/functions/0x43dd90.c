// rea decompile_all
// name: FUN_0043dd90
// address: 0x43dd90
// body: available
// range: 0x43dd90-0x43e1ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043dd90(void)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *in_ECX;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float local_f0;
  float local_ec;
  float *local_e8;
  float *local_e4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90 [4];
  float afStack_80 [8];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  local_e4 = (float *)0x0;
  local_e8 = (float *)in_ECX[0x82];
  local_ec = in_ECX[0x81];
  local_f0 = in_ECX[0x80];
  uStack_f4 = 0x43ddd0;
  FUN_004134b0();
  local_e4 = (float *)0x0;
  local_e8 = (float *)in_ECX[0x86];
  local_ec = in_ECX[0x85];
  local_f0 = in_ECX[0x84];
  uStack_f4 = 0x43ddff;
  FUN_004134b0();
  local_e4 = (float *)0x0;
  local_e8 = (float *)in_ECX[0x8a];
  local_ec = in_ECX[0x89];
  local_f0 = in_ECX[0x88];
  uStack_f4 = 0x43de2e;
  FUN_004134b0();
  local_e4 = (float *)0x0;
  local_e8 = (float *)in_ECX[0x8e];
  local_ec = in_ECX[0x8d];
  local_f0 = in_ECX[0x8c];
  uStack_f4 = 0x43de5d;
  FUN_004134b0();
  pfVar5 = in_ECX;
  pfVar6 = local_90;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_e4 = local_90;
  local_e8 = (float *)0x43de8d;
  FUN_00442660();
  local_e4 = local_90;
  local_e8 = &local_d0;
  local_ec = 6.232838e-39;
  FUN_004424c0();
  local_e4 = &local_d0;
  local_e8 = (float *)0x43deaa;
  FUN_0041c000();
  local_e4 = (float *)-local_c4;
  local_e8 = (float *)-local_c8;
  local_ec = -local_cc;
  local_f0 = -local_d0;
  uStack_f4 = 0x43dedf;
  FUN_004134b0();
  fVar2 = local_cc;
  fVar1 = local_d0;
  local_e4 = local_90;
  local_e8 = local_c0;
  local_ec = 6.232964e-39;
  FUN_004424c0();
  local_e4 = local_c0;
  local_e8 = (float *)0x43df04;
  FUN_0041c000();
  local_e4 = (float *)-local_c0[3];
  local_e8 = (float *)-local_c0[2];
  local_ec = -local_c0[1];
  local_f0 = -local_c0[0];
  uStack_f4 = 0x43df39;
  FUN_004134b0();
  local_e4 = local_90;
  local_e8 = &local_b0;
  local_ec = 6.233079e-39;
  FUN_004424c0();
  local_e4 = &local_b0;
  local_e8 = (float *)0x43df56;
  FUN_0041c000();
  local_e4 = (float *)-local_a4;
  local_e8 = (float *)-local_a8;
  local_ec = -local_ac;
  local_f0 = -local_b0;
  uStack_f4 = 0x43df8b;
  FUN_004134b0();
  local_e4 = local_90;
  local_e8 = &local_a0;
  local_ec = 6.233194e-39;
  FUN_004424c0();
  local_e4 = &local_a0;
  local_e8 = (float *)0x43dfa8;
  FUN_0041c000();
  local_e4 = (float *)-local_94;
  local_e8 = (float *)-local_98;
  local_ec = -local_9c;
  local_f0 = -local_a0;
  uStack_f4 = 0x43dfdd;
  FUN_004134b0();
  local_e4 = (float *)0x10;
  local_e8 = (float *)0x8;
  local_ec = 6.233313e-39;
  puVar3 = (undefined4 *)(**(code **)(**(int **)((int)in_ECX[0x1ac] + 8) + 0x10))();
  *puVar3 = 0x280008;
  puVar3[1] = 0x3c0001;
  puVar3[4] = fVar1;
  puVar3[5] = fVar2;
  puVar3[6] = local_d0;
  puVar3[7] = local_cc;
  local_ec = 2.24208e-44;
  local_f0 = 1.12104e-44;
  uStack_f4 = 0x43e026;
  puVar3 = (undefined4 *)(**(code **)(**(int **)((int)in_ECX[0x1ac] + 8) + 0x10))();
  *puVar3 = 0x280008;
  puVar3[1] = 0x3f0001;
  puVar3[4] = local_d0;
  puVar3[5] = local_cc;
  puVar3[6] = local_c8;
  puVar3[7] = local_c4;
  uStack_f4 = 0x10;
  uStack_f8 = 8;
  uStack_fc = 0x43e063;
  puVar3 = (undefined4 *)(**(code **)(**(int **)((int)in_ECX[0x1ac] + 8) + 0x10))();
  *puVar3 = 0x280008;
  puVar3[1] = &LAB_00420001;
  puVar3[4] = local_c8;
  puVar3[5] = local_c4;
  puVar3[6] = local_c0[0];
  puVar3[7] = local_c0[1];
  uStack_fc = 0x10;
  uStack_100 = 8;
  puVar3 = (undefined4 *)(**(code **)(**(int **)((int)in_ECX[0x1ac] + 8) + 0x10))();
  *puVar3 = 0x280008;
  puVar3[1] = 0x450001;
  puVar3[4] = local_c0[0];
  puVar3[5] = local_c0[1];
  puVar3[6] = local_c0[2];
  puVar3[7] = local_c0[3];
  puVar3 = (undefined4 *)(**(code **)(**(int **)((int)in_ECX[0x1ac] + 8) + 0x10))();
  *puVar3 = 0x2b0008;
  puVar3[1] = 0x400001;
  puVar3[4] = fVar1;
  puVar3[5] = fVar2;
  puVar3[6] = local_f0;
  puVar3[7] = local_ec;
  puVar3 = (undefined4 *)(**(code **)(**(int **)((int)in_ECX[0x1ac] + 8) + 0x10))(8,0x10);
  *puVar3 = 0x2b0008;
  puVar3[1] = 0x430001;
  puVar3[4] = local_f0;
  puVar3[5] = local_ec;
  puVar3[6] = local_e8;
  puVar3[7] = local_e4;
  pfVar5 = in_ECX;
  pfVar6 = local_c0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  FUN_0041c3c0(local_c0,local_c0,in_ECX + 0x10);
  pfVar5 = local_c0;
  pfVar6 = afStack_80;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  FUN_00442660(afStack_80);
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_f4 = 0x3f800000;
  FUN_004135f0(&uStack_100,afStack_80);
  puVar3 = (undefined4 *)(**(code **)(**(int **)((int)in_ECX[0x1ac] + 8) + 0x10))(8,0x10);
  *puVar3 = 0x280008;
  puVar3[1] = 0x480001;
  puVar3[4] = 8;
  puVar3[5] = 0x10;
  puVar3[6] = uStack_100;
  puVar3[7] = uStack_fc;
  return;
}

