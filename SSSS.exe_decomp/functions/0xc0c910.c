// rea decompile_all
// name: FUN_00c0c910
// address: 0xc0c910
// body: available
// range: 0xc0c910-0xc0cb52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0c910(int *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  int *local_180;
  int *local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  int local_16c;
  int local_168;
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
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar6 = "TtBoxBox";
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar6 + 3;
  }
  iVar5 = *param_1;
  local_184 = *(float *)(iVar5 + 0x10);
  iVar1 = *param_2;
  local_190 = *(float *)(iVar5 + 0x20) + local_184;
  local_18c = *(float *)(iVar5 + 0x24) + local_184;
  local_188 = *(float *)(iVar5 + 0x28) + local_184;
  local_184 = local_184 + *(float *)(iVar5 + 0x2c);
  local_194 = *(float *)(iVar1 + 0x10);
  local_1a0 = *(float *)(iVar1 + 0x20) + local_194;
  local_19c = *(float *)(iVar1 + 0x24) + local_194;
  local_198 = *(float *)(iVar1 + 0x28) + local_194;
  local_194 = local_194 + *(float *)(iVar1 + 0x2c);
  local_1a4 = *(float *)(param_3 + 0xc);
  FUN_009adf80(param_1[2],param_2[2]);
  local_168 = param_2[2];
  local_178 = 0;
  local_174 = 0;
  local_170 = 0;
  local_16c = param_1[2];
  local_17c = param_2;
  local_180 = param_1;
  puVar6 = local_50;
  puVar7 = local_160;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  local_d0 = 0x3c23d70a;
  local_100 = local_1a4;
  local_fc = local_1a4;
  local_f8 = local_1a4;
  local_f4 = DAT_01b057d0;
  local_f0 = local_1a4 + local_190;
  local_120 = local_190;
  local_ec = local_18c + local_1a4;
  local_11c = local_18c;
  local_118 = local_188;
  local_114 = local_184;
  local_110 = local_1a0;
  local_10c = local_19c;
  local_108 = local_198;
  local_104 = local_194;
  local_e8 = local_188 + local_1a4;
  local_e4 = local_184 + DAT_01b057d0;
  local_e0 = local_1a4 + local_1a0;
  local_dc = local_19c + local_1a4;
  local_d8 = local_198 + local_1a4;
  local_d4 = DAT_01b057d0 + local_194;
  FUN_00c0cc30();
  piVar4 = (int *)FUN_00c20610(&local_1a4,&local_100);
  if (*piVar4 == 0) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar6 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar6 + 3;
  }
  return;
}

