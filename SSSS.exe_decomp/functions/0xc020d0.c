// rea decompile_all
// name: FUN_00c020d0
// address: 0xc020d0
// body: available
// range: 0xc020d0-0xc02304 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c020d0(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float local_110 [4];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  int local_c4;
  undefined1 local_c0 [16];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *(int *)*param_1;
  piVar5 = (int *)param_1[1];
  local_c4 = *piVar5;
  pfVar6 = (float *)((int *)*param_1)[2];
  pfVar8 = local_110;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  }
  iVar7 = 1;
  pfVar6 = local_50 + 2;
  pfVar8 = (float *)(iVar4 + 0x38);
  do {
    fVar1 = pfVar8[-2];
    iVar7 = iVar7 + -1;
    fVar2 = pfVar8[-1];
    fVar3 = *pfVar8;
    pfVar6[-2] = local_e0 + local_f0 * fVar3 + local_100 * fVar2 + local_110[0] * fVar1;
    pfVar6[-1] = local_ec * fVar3 + local_fc * fVar2 + fVar1 * local_110[1] + local_dc;
    *pfVar6 = local_e8 * fVar3 + local_f8 * fVar2 + fVar1 * local_110[2] + local_d8;
    pfVar6[1] = fVar3 * local_e4 + fVar2 * local_f4 + local_110[3] * fVar1 + local_d4;
    pfVar6 = pfVar6 + -4;
    pfVar8 = pfVar8 + -4;
  } while (-1 < iVar7);
  pfVar6 = (float *)piVar5[2];
  pfVar8 = local_110;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  }
  iVar7 = 2;
  pfVar6 = local_20 + 2;
  pfVar8 = (float *)(local_c4 + 0x48);
  do {
    fVar1 = pfVar8[-2];
    iVar7 = iVar7 + -1;
    fVar2 = pfVar8[-1];
    fVar3 = *pfVar8;
    pfVar6[-2] = local_e0 + local_f0 * fVar3 + local_100 * fVar2 + local_110[0] * fVar1;
    pfVar6[-1] = local_ec * fVar3 + local_fc * fVar2 + local_110[1] * fVar1 + local_dc;
    *pfVar6 = local_e8 * fVar3 + local_f8 * fVar2 + local_110[2] * fVar1 + local_d8;
    pfVar6[1] = fVar3 * local_e4 + fVar2 * local_f4 + local_110[3] * fVar1 + local_d4;
    pfVar6 = pfVar6 + -4;
    pfVar8 = pfVar8 + -4;
  } while (-1 < iVar7);
  FUN_00c1dd10(local_60,*(undefined4 *)(iVar4 + 0x10),local_40,*(undefined4 *)(local_c4 + 0x10),
               param_3 + 8,0x7f7fffee,0,local_c0,0);
  if (local_a4 < local_84) {
    *param_4 = local_b0;
    param_4[1] = local_ac;
    param_4[2] = local_a8;
    param_4[3] = local_a4;
    return;
  }
  *param_4 = local_90;
  param_4[1] = local_8c;
  param_4[2] = local_88;
  param_4[3] = local_84;
  return;
}

