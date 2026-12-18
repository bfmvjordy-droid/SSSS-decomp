// rea decompile_all
// name: FUN_00c70570
// address: 0xc70570
// body: available
// range: 0xc70570-0xc705fc inclusive
// range: 0xc70600-0xc70727 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c70570(float *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  int in_ECX;
  int *piVar10;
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
  
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "TtrcPhantom";
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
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
  piVar10 = *(int **)(in_ECX + 0xc0);
  iVar2 = *(int *)(in_ECX + 0xc4);
  local_14 = param_1[10];
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    piVar3 = *(int **)*piVar10;
    if (piVar3 != (int *)0x0) {
      pfVar4 = (float *)((int *)*piVar10)[2];
      fVar6 = *param_1 - pfVar4[0xc];
      fVar8 = param_1[1] - pfVar4[0xd];
      fVar7 = param_1[2] - pfVar4[0xe];
      local_3c = pfVar4[6] * fVar7 + fVar8 * pfVar4[5] + pfVar4[4] * fVar6;
      local_38 = pfVar4[10] * fVar7 + pfVar4[9] * fVar8 + pfVar4[8] * fVar6;
      local_40 = *pfVar4 * fVar6 + pfVar4[1] * fVar8 + pfVar4[2] * fVar7;
      fVar6 = param_1[4] - pfVar4[0xc];
      fVar8 = param_1[5] - pfVar4[0xd];
      fVar7 = param_1[6] - pfVar4[0xe];
      local_2c = pfVar4[6] * fVar7 + fVar8 * pfVar4[5] + pfVar4[4] * fVar6;
      local_28 = pfVar4[10] * fVar7 + pfVar4[9] * fVar8 + pfVar4[8] * fVar6;
      local_30 = *pfVar4 * fVar6 + pfVar4[1] * fVar8 + pfVar4[2] * fVar7;
      local_18 = *piVar10;
      local_34 = local_38;
      local_24 = local_28;
      (**(code **)(*piVar3 + 0x1c))(&local_40,*piVar10,param_2);
    }
    piVar10 = piVar10 + 1;
  }
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  return;
}

