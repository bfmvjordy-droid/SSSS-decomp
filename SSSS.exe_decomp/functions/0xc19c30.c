// rea decompile_all
// name: FUN_00c19c30
// address: 0xc19c30
// body: available
// range: 0xc19c30-0xc19da5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c19c30(undefined4 *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0 [4];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90 [8];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined1 local_50 [76];
  
  pvVar2 = TlsGetValue(DAT_022a7d4c);
  puVar5 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar5 = "TtGsk";
    uVar1 = rdtsc();
    local_f4 = (undefined4)uVar1;
    puVar5[1] = local_f4;
    *(undefined4 **)((int)pvVar2 + 4) = puVar5 + 3;
  }
  FUN_009adf80(param_1[2],param_2[2]);
  local_bc = *param_1;
  local_b8 = *param_2;
  local_c0 = param_1[2];
  local_c4 = local_50;
  local_b4 = *(undefined4 *)(param_3 + 0xc);
  piVar3 = (int *)FUN_00d31600(&local_f4,&local_c4,in_ECX + 0xc,&local_f0,&local_e0);
  if (*piVar3 == 0) {
    local_b0[2] = local_d8;
    local_b0[0] = local_e0;
    local_98 = local_e8;
    local_b0[3] = local_d4;
    local_b0[1] = local_dc;
    local_94 = local_e4;
    local_9c = local_ec;
    local_a0 = local_f0;
    puVar5 = local_b0;
    puVar6 = local_90;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    local_6c = local_ec;
    local_70 = local_f0;
    local_5c = param_2;
    local_68 = local_e8;
    local_64 = local_e4;
    local_60 = param_1;
    (**(code **)(*param_4 + 4))(local_90);
  }
  pvVar2 = TlsGetValue(DAT_022a7d4c);
  puVar5 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar5 = &DAT_0186626c;
    uVar1 = rdtsc();
    puVar5[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar5 + 3;
  }
  return;
}

