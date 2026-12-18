// rea decompile_all
// name: FUN_00c03b50
// address: 0xc03b50
// body: available
// range: 0xc03b50-0xc03dc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c03b50(int *param_1,int *param_2,int param_3,int *param_4)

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
  undefined1 local_c0 [28];
  float local_a4;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = "TtCapsTriangle";
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  iVar10 = *param_2;
  pfVar7 = (float *)param_1[2];
  pfVar9 = local_110;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  iVar8 = 1;
  pfVar7 = local_50 + 2;
  pfVar9 = (float *)(*param_1 + 0x38);
  do {
    fVar1 = pfVar9[-2];
    iVar8 = iVar8 + -1;
    fVar2 = pfVar9[-1];
    fVar3 = *pfVar9;
    pfVar7[-2] = local_e0 + local_f0 * fVar3 + local_100 * fVar2 + local_110[0] * fVar1;
    pfVar7[-1] = local_ec * fVar3 + local_fc * fVar2 + fVar1 * local_110[1] + local_dc;
    *pfVar7 = local_e8 * fVar3 + local_f8 * fVar2 + local_110[2] * fVar1 + local_d8;
    pfVar7[1] = fVar3 * local_e4 + fVar2 * local_f4 + local_110[3] * fVar1 + local_d4;
    pfVar7 = pfVar7 + -4;
    pfVar9 = pfVar9 + -4;
  } while (-1 < iVar8);
  pfVar7 = (float *)param_2[2];
  pfVar9 = local_110;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  iVar8 = 2;
  pfVar7 = local_20 + 2;
  pfVar9 = (float *)(iVar10 + 0x48);
  do {
    fVar1 = pfVar9[-2];
    iVar8 = iVar8 + -1;
    fVar2 = pfVar9[-1];
    fVar3 = *pfVar9;
    pfVar7[-2] = local_e0 + local_f0 * fVar3 + local_100 * fVar2 + local_110[0] * fVar1;
    pfVar7[-1] = local_ec * fVar3 + local_fc * fVar2 + local_110[1] * fVar1 + local_dc;
    *pfVar7 = local_e8 * fVar3 + local_f8 * fVar2 + local_110[2] * fVar1 + local_d8;
    pfVar7[1] = fVar3 * local_e4 + fVar2 * local_f4 + local_110[3] * fVar1 + local_d4;
    pfVar7 = pfVar7 + -4;
    pfVar9 = pfVar9 + -4;
  } while (-1 < iVar8);
  FUN_00c1dd10(local_60,*(undefined4 *)(*param_1 + 0x10),local_40,*(undefined4 *)(iVar10 + 0x10),
               local_c4 + 0x14,*(undefined4 *)(param_3 + 0xc),0,local_c0,0);
  if (0.0 <= local_84) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0xf;
  }
  if (0.0 <= local_a4) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0xf;
  }
  if (iVar8 != 0 || iVar10 != 0) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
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

