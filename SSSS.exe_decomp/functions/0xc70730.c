// rea decompile_all
// name: FUN_00c70730
// address: 0xc70730
// body: available
// range: 0xc70730-0xc70909 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c70730(float *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  float *pfVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  LPVOID pvVar8;
  int in_ECX;
  int *piVar9;
  char local_45;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  float local_14;
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = "TtrcPhantom";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  local_20 = param_1[9];
  local_18 = 0;
  if ((*(char *)(param_1 + 8) == '\0') ||
     (local_1c = *(int *)(*(int *)(in_ECX + 8) + 0x74), local_1c == 0)) {
    local_1c = 0;
  }
  else {
    local_1c = local_1c + 0x10;
  }
  piVar9 = *(int **)(in_ECX + 0xc0);
  local_44 = *(int *)(in_ECX + 0xc4);
  local_14 = param_1[10];
  while (local_44 = local_44 + -1, -1 < local_44) {
    piVar2 = *(int **)*piVar9;
    if (piVar2 != (int *)0x0) {
      pfVar3 = (float *)((int *)*piVar9)[2];
      fVar5 = *param_1 - pfVar3[0xc];
      fVar7 = param_1[1] - pfVar3[0xd];
      fVar6 = param_1[2] - pfVar3[0xe];
      local_3c = pfVar3[6] * fVar6 + pfVar3[5] * fVar7 + pfVar3[4] * fVar5;
      local_38 = pfVar3[10] * fVar6 + pfVar3[9] * fVar7 + pfVar3[8] * fVar5;
      local_40 = *pfVar3 * fVar5 + pfVar3[1] * fVar7 + pfVar3[2] * fVar6;
      fVar5 = param_1[4] - pfVar3[0xc];
      fVar7 = param_1[5] - pfVar3[0xd];
      fVar6 = param_1[6] - pfVar3[0xe];
      local_2c = pfVar3[6] * fVar6 + pfVar3[5] * fVar7 + pfVar3[4] * fVar5;
      local_28 = pfVar3[10] * fVar6 + pfVar3[9] * fVar7 + pfVar3[8] * fVar5;
      local_30 = *pfVar3 * fVar5 + pfVar3[1] * fVar7 + pfVar3[2] * fVar6;
      local_18 = *piVar9;
      local_34 = local_38;
      local_24 = local_28;
      (**(code **)(*piVar2 + 0x18))(&local_45,&local_40,param_2);
      if (local_45 != '\0') {
        *(int *)(param_2 + 0x50) = *piVar9;
      }
    }
    piVar9 = piVar9 + 1;
  }
  if (*(int *)(param_2 + 0x50) != 0) {
    FUN_009daaf0(*(undefined4 *)(*(int *)(param_2 + 0x50) + 8),param_2);
  }
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  return;
}

