// rea decompile_all
// name: FUN_00c0c650
// address: 0xc0c650
// body: available
// range: 0xc0c650-0xc0c8ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0c650(int *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char local_205;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  undefined4 local_1e0 [4];
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0 [8];
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  int *local_190;
  int *local_18c;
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
  puVar5 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar5 = "TtBoxBox";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
  }
  iVar4 = *param_1;
  local_1e4 = *(float *)(iVar4 + 0x10);
  iVar1 = *param_2;
  local_1f0 = *(float *)(iVar4 + 0x20) + local_1e4;
  local_1ec = *(float *)(iVar4 + 0x24) + local_1e4;
  local_1e8 = *(float *)(iVar4 + 0x28) + local_1e4;
  local_1e4 = local_1e4 + *(float *)(iVar4 + 0x2c);
  local_1f4 = *(float *)(iVar1 + 0x10);
  local_200 = local_1f4 + *(float *)(iVar1 + 0x20);
  local_1fc = *(float *)(iVar1 + 0x24) + local_1f4;
  local_1f8 = *(float *)(iVar1 + 0x28) + local_1f4;
  local_1f4 = local_1f4 + *(float *)(iVar1 + 0x2c);
  local_204 = *(float *)(param_3 + 0xc);
  FUN_009adf80(param_1[2],param_2[2]);
  local_178 = 0;
  local_174 = 0;
  local_170 = 0;
  local_168 = param_2[2];
  local_17c = param_2;
  local_16c = param_1[2];
  local_180 = param_1;
  puVar5 = local_50;
  puVar6 = local_160;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  local_d0 = 0x3c23d70a;
  local_100 = local_204;
  local_fc = local_204;
  local_f8 = local_204;
  local_f4 = DAT_01b057d0;
  local_f0 = local_204 + local_1f0;
  local_120 = local_1f0;
  local_ec = local_1ec + local_204;
  local_11c = local_1ec;
  local_118 = local_1e8;
  local_114 = local_1e4;
  local_110 = local_200;
  local_10c = local_1fc;
  local_108 = local_1f8;
  local_104 = local_1f4;
  local_e8 = local_1e8 + local_204;
  local_e4 = local_1e4 + DAT_01b057d0;
  local_e0 = local_204 + local_200;
  local_dc = local_1fc + local_204;
  local_d8 = local_1f8 + local_204;
  local_d4 = DAT_01b057d0 + local_1f4;
  FUN_00c232b0(&local_205,local_1e0);
  if (local_205 != '\0') {
    puVar5 = local_1e0;
    puVar6 = local_1c0;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    local_1a0 = local_1d0;
    local_18c = param_2;
    local_194 = local_1c4;
    local_19c = local_1cc;
    local_198 = local_1c8;
    local_190 = param_1;
    (**(code **)(*param_4 + 4))(local_1c0);
  }
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar5 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar5 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
  }
  return;
}

