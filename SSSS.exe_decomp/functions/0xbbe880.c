// rea decompile_all
// name: FUN_00bbe880
// address: 0xbbe880
// body: available
// range: 0xbbe880-0xbbe983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_00bbe880(char *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int in_ECX;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = "TtrcConvTransl";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  fVar1 = *param_2;
  fVar2 = *(float *)(in_ECX + 0x20);
  pfVar7 = param_2;
  pfVar8 = local_40;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  local_40[1] = param_2[1] - *(float *)(in_ECX + 0x24);
  local_40[2] = param_2[2] - *(float *)(in_ECX + 0x28);
  local_40[3] = param_2[3] - *(float *)(in_ECX + 0x2c);
  local_30 = param_2[4] - *(float *)(in_ECX + 0x20);
  local_2c = param_2[5] - *(float *)(in_ECX + 0x24);
  local_28 = param_2[6] - *(float *)(in_ECX + 0x28);
  local_24 = param_2[7] - *(float *)(in_ECX + 0x2c);
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  local_40[0] = fVar1 - fVar2;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))(param_1,local_40,param_3);
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + -1;
  if (*param_1 != '\0') {
    *(undefined4 *)(param_3 + 0x20 + *(int *)(param_3 + 0x40) * 4) = 0;
  }
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = &DAT_0186626c;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  return param_1;
}

