// rea decompile_all
// name: FUN_00c03dd0
// address: 0xc03dd0
// body: available
// range: 0xc03dd0-0xc04049 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c03dd0(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float local_120 [4];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined1 local_d4 [20];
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
  FUN_00c1c290(*param_2 + 0x20,local_d4);
  pfVar7 = (float *)param_1[2];
  pfVar10 = local_120;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar10 = pfVar10 + 1;
  }
  iVar9 = 1;
  pfVar7 = local_50 + 2;
  pfVar10 = (float *)(*param_1 + 0x38);
  do {
    fVar1 = pfVar10[-2];
    iVar9 = iVar9 + -1;
    fVar2 = pfVar10[-1];
    fVar3 = *pfVar10;
    pfVar7[-2] = local_f0 + local_100 * fVar3 + local_110 * fVar2 + local_120[0] * fVar1;
    pfVar7[-1] = local_fc * fVar3 + local_10c * fVar2 + fVar1 * local_120[1] + local_ec;
    *pfVar7 = local_f8 * fVar3 + local_108 * fVar2 + local_120[2] * fVar1 + local_e8;
    pfVar7[1] = fVar3 * local_f4 + fVar2 * local_104 + local_120[3] * fVar1 + local_e4;
    pfVar7 = pfVar7 + -4;
    pfVar10 = pfVar10 + -4;
  } while (-1 < iVar9);
  pfVar7 = (float *)param_2[2];
  pfVar10 = local_120;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar10 = pfVar10 + 1;
  }
  iVar9 = 2;
  pfVar7 = local_20 + 2;
  pfVar10 = (float *)(*param_2 + 0x48);
  do {
    fVar1 = pfVar10[-2];
    iVar9 = iVar9 + -1;
    fVar2 = pfVar10[-1];
    fVar3 = *pfVar10;
    pfVar7[-2] = local_f0 + local_100 * fVar3 + local_110 * fVar2 + local_120[0] * fVar1;
    pfVar7[-1] = local_fc * fVar3 + local_10c * fVar2 + local_120[1] * fVar1 + local_ec;
    *pfVar7 = local_f8 * fVar3 + local_108 * fVar2 + local_120[2] * fVar1 + local_e8;
    pfVar7[1] = fVar3 * local_f4 + fVar2 * local_104 + local_120[3] * fVar1 + local_e4;
    pfVar7 = pfVar7 + -4;
    pfVar10 = pfVar10 + -4;
  } while (-1 < iVar9);
  FUN_00c1dd10(local_60,*(undefined4 *)(*param_1 + 0x10),local_40,*(undefined4 *)(*param_2 + 0x10),
               local_d4,*(undefined4 *)(param_3 + 0xc),0,local_c0,0);
  if (0.0 <= local_84) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0xf;
  }
  if (0.0 <= local_a4) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0xf;
  }
  if (iVar8 != 0 || iVar9 != 0) {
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

