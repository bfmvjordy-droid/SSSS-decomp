// rea decompile_all
// name: FUN_00e07210
// address: 0xe07210
// body: available
// range: 0xe07210-0xe0740b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e07210(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  float10 fVar7;
  float10 fVar8;
  float *pfVar9;
  float *pfVar10;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = "TtCylinder";
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  local_60 = param_2[0xc] + fVar3 * param_2[8] + param_2[4] * fVar2 + *param_2 * fVar1;
  local_5c = param_2[9] * fVar3 + param_2[5] * fVar2 + param_2[1] * fVar1 + param_2[0xd];
  local_58 = param_2[10] * fVar3 + param_2[6] * fVar2 + param_2[2] * fVar1 + param_2[0xe];
  local_54 = fVar3 * param_2[0xb] + fVar2 * param_2[7] + param_2[3] * fVar1 + param_2[0xf];
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  local_30 = param_2[0xc] + fVar3 * param_2[8] + param_2[4] * fVar2 + *param_2 * fVar1;
  local_2c = param_2[9] * fVar3 + param_2[5] * fVar2 + param_2[1] * fVar1 + param_2[0xd];
  local_28 = param_2[10] * fVar3 + param_2[6] * fVar2 + param_2[2] * fVar1 + param_2[0xe];
  local_24 = fVar3 * param_2[0xb] + fVar2 * param_2[7] + param_2[3] * fVar1 + param_2[0xf];
  fVar7 = (float10)FUN_00bc8f70();
  pfVar10 = &local_50;
  pfVar9 = &local_20;
  fVar8 = (float10)FUN_00bc8f70(pfVar9,pfVar10);
  FUN_00e06e00(&local_60,&local_30,(float)fVar8,pfVar9,pfVar10);
  fVar1 = local_48 * local_18 + local_4c * local_1c + local_50 * local_20;
  local_34 = _DAT_01b058e0 * (float)fVar7 * (float)fVar7 * fVar1;
  local_40 = local_34 * local_20;
  local_3c = local_1c * local_34;
  local_38 = local_18 * local_34;
  local_34 = local_14 * local_34;
  if (0.0 <= fVar1) {
    pfVar10 = &local_30;
  }
  else {
    pfVar10 = &local_60;
  }
  FUN_00e090e0(pfVar10,&local_40);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  return;
}

