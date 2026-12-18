// rea decompile_all
// name: FUN_00c0c420
// address: 0xc0c420
// body: available
// range: 0xc0c420-0xc0c647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0c420(int *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  LPVOID pvVar12;
  int in_ECX;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 local_160 [16];
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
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
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_50 [19];
  
  pvVar12 = TlsGetValue(DAT_022a7d4c);
  puVar14 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar14 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar14 = "TtBoxBox";
    uVar5 = rdtsc();
    puVar14[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar12 + 4) = puVar14 + 3;
  }
  iVar13 = *param_1;
  fVar1 = *(float *)(iVar13 + 0x10);
  iVar4 = *param_2;
  fVar6 = *(float *)(iVar13 + 0x20) + fVar1;
  fVar7 = *(float *)(iVar13 + 0x24) + fVar1;
  fVar8 = *(float *)(iVar13 + 0x28) + fVar1;
  fVar1 = fVar1 + *(float *)(iVar13 + 0x2c);
  fVar2 = *(float *)(iVar4 + 0x10);
  fVar9 = *(float *)(iVar4 + 0x20) + fVar2;
  fVar10 = *(float *)(iVar4 + 0x24) + fVar2;
  fVar11 = *(float *)(iVar4 + 0x28) + fVar2;
  fVar2 = fVar2 + *(float *)(iVar4 + 0x2c);
  fVar3 = *(float *)(param_3 + 0xc);
  FUN_009adf80(param_1[2],param_2[2]);
  puVar14 = local_50;
  puVar15 = local_160;
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar15 = *puVar14;
    puVar14 = puVar14 + 1;
    puVar15 = puVar15 + 1;
  }
  local_d0 = 0x3c23d70a;
  local_f4 = DAT_01b057d0;
  local_f0 = fVar3 + fVar6;
  local_ec = fVar7 + fVar3;
  local_e8 = fVar8 + fVar3;
  local_e4 = fVar1 + DAT_01b057d0;
  local_e0 = fVar3 + fVar9;
  local_dc = fVar10 + fVar3;
  local_d8 = fVar11 + fVar3;
  local_d4 = DAT_01b057d0 + fVar2;
  local_120 = fVar6;
  local_11c = fVar7;
  local_118 = fVar8;
  local_114 = fVar1;
  local_110 = fVar9;
  local_10c = fVar10;
  local_108 = fVar11;
  local_104 = fVar2;
  local_100 = fVar3;
  local_fc = fVar3;
  local_f8 = fVar3;
  FUN_00c23680(in_ECX + 0x10);
  pvVar12 = TlsGetValue(DAT_022a7d4c);
  puVar14 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar14 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar14 = &DAT_0186626c;
    uVar5 = rdtsc();
    puVar14[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar12 + 4) = puVar14 + 3;
  }
  return;
}

