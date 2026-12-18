// rea decompile_all
// name: FUN_00c01320
// address: 0xc01320
// body: available
// range: 0xc01320-0xc01557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c01320(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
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
  float local_c8;
  int local_c4;
  float local_c0 [8];
  float local_a0 [39];
  
  iVar11 = *param_2;
  pfVar6 = (float *)param_2[2];
  pfVar10 = local_110;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar10 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar10 = pfVar10 + 1;
  }
  iVar7 = 2;
  pfVar6 = (float *)(iVar11 + 0x48);
  pfVar10 = local_a0;
  do {
    fVar1 = pfVar6[-2];
    pfVar5 = pfVar6 + -4;
    iVar7 = iVar7 + -1;
    fVar2 = pfVar6[-1];
    fVar3 = *pfVar6;
    *pfVar10 = local_e0 + local_f0 * fVar3 + local_100 * fVar2 + local_110[0] * fVar1;
    pfVar10[1] = local_ec * fVar3 + local_fc * fVar2 + fVar1 * local_110[1] + local_dc;
    *(float *)((int)local_c0 + (0x10 - (iVar11 + 0x20)) + (int)pfVar5) =
         local_e8 * fVar3 + local_f8 * fVar2 + fVar1 * local_110[2] + local_d8;
    *(float *)((int)local_c0 + (0x14 - (iVar11 + 0x20)) + (int)pfVar5) =
         fVar3 * local_e4 + fVar2 * local_f4 + local_110[3] * fVar1 + local_d4;
    pfVar6 = pfVar5;
    pfVar10 = pfVar10 + -4;
  } while (-1 < iVar7);
  iVar7 = *param_1;
  iVar4 = *(int *)(*param_1 + 0x10);
  iVar9 = iVar4 + -1;
  pfVar6 = (float *)param_1[2];
  pfVar10 = local_110;
  local_c4 = iVar11;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar10 = pfVar10 + 1;
  }
  pfVar6 = (float *)(iVar7 + 0x28 + iVar9 * 0x10);
  pfVar10 = local_a0 + iVar9 * 4 + 4;
  do {
    fVar1 = pfVar6[-2];
    pfVar5 = pfVar6 + -4;
    iVar9 = iVar9 + -1;
    fVar2 = pfVar6[-1];
    fVar3 = *pfVar6;
    *pfVar10 = local_e0 + local_f0 * fVar3 + local_100 * fVar2 + local_110[0] * fVar1;
    pfVar10[1] = local_ec * fVar3 + local_fc * fVar2 + fVar1 * local_110[1] + local_dc;
    *(float *)((int)local_a0 + (0x20 - (iVar7 + 0x20)) + (int)pfVar5) =
         local_e8 * fVar3 + local_f8 * fVar2 + fVar1 * local_110[2] + local_d8;
    *(float *)((int)local_a0 + (0x24 - (iVar7 + 0x20)) + (int)pfVar5) =
         fVar3 * local_e4 + fVar2 * local_f4 + local_110[3] * fVar1 + local_d4;
    pfVar6 = pfVar5;
    pfVar10 = pfVar10 + -4;
  } while (-1 < iVar9);
  iVar11 = 0;
  if (0 < iVar4) {
    pfVar6 = local_a0;
    pfVar10 = (float *)(iVar7 + 0x2c);
    while( true ) {
      pfVar6 = pfVar6 + 4;
      local_c8 = *(float *)(local_c4 + 0x10) + *pfVar10;
      FUN_00c1c770(pfVar6,local_c0,in_ECX + 0xc,local_110,0);
      if (local_100 < local_c8) break;
      iVar11 = iVar11 + 1;
      pfVar10 = pfVar10 + 4;
      if (iVar4 <= iVar11) {
        return;
      }
    }
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  return;
}

