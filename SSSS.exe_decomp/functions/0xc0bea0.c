// rea decompile_all
// name: FUN_00c0bea0
// address: 0xc0bea0
// body: available
// range: 0xc0bea0-0xc0c0ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00c0bea0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_120 [16];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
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
  undefined4 local_90;
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar5 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar5 = "TtBoxBox3";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
  }
  iVar4 = *(int *)*param_1;
  local_d4 = *(float *)(iVar4 + 0x10);
  iVar1 = *(int *)param_1[1];
  local_e0 = *(float *)(iVar4 + 0x20) + local_d4;
  local_dc = *(float *)(iVar4 + 0x24) + local_d4;
  local_d8 = *(float *)(iVar4 + 0x28) + local_d4;
  local_d4 = *(float *)(iVar4 + 0x2c) + local_d4;
  local_c4 = *(float *)(iVar1 + 0x10);
  local_d0 = *(float *)(iVar1 + 0x20) + local_c4;
  local_cc = *(float *)(iVar1 + 0x24) + local_c4;
  local_c8 = *(float *)(iVar1 + 0x28) + local_c4;
  local_c4 = *(float *)(iVar1 + 0x2c) + local_c4;
  local_c0 = *(float *)(param_1[3] + 0xc);
  puVar5 = param_1 + 8;
  puVar6 = local_120;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  local_90 = 0x3c23d70a;
  local_b4 = DAT_01b057d0;
  local_b0 = local_c0 + local_e0;
  local_ac = local_dc + local_c0;
  local_a8 = local_d8 + local_c0;
  local_a4 = local_d4 + DAT_01b057d0;
  local_a0 = local_c0 + local_d0;
  local_9c = local_cc + local_c0;
  local_98 = local_c8 + local_c0;
  local_94 = DAT_01b057d0 + local_c4;
  local_bc = local_c0;
  local_b8 = local_c0;
  FUN_00c23680(param_3);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_3 + 0x21);
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar5 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar5 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
  }
  return param_3 + 0x40;
}

