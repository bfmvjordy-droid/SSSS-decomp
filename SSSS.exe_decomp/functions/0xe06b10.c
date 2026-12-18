// rea decompile_all
// name: FUN_00e06b10
// address: 0xe06b10
// body: available
// range: 0xe06b10-0xe06df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e06b10(int param_1,float *param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  float fVar11;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = "TtTriangle";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  fVar9 = _DAT_01b056e0;
  fVar3 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x20);
  local_1c = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x24);
  local_18 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x28);
  local_30 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x20);
  local_2c = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x24);
  local_28 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x28);
  fVar5 = local_28 * local_1c - local_2c * local_18;
  fVar6 = local_18 * local_30 - local_28 * fVar3;
  fVar4 = local_2c * fVar3 - local_1c * local_30;
  fVar7 = fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5;
  fVar8 = 0.0;
  if (0.0 < fVar7) {
    fVar8 = fVar7 * 0.5;
    fVar11 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
    fVar11 = fVar11 * 1.5 - fVar11 * fVar8 * fVar11 * fVar11;
    fVar11 = fVar11 * 1.5 - fVar11 * fVar8 * fVar11 * fVar11;
    fVar8 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar8;
  }
  fVar5 = fVar8 * fVar5;
  fVar6 = fVar6 * fVar8;
  fVar4 = fVar8 * fVar4;
  local_50 = param_2[8] * fVar4 + param_2[4] * fVar6 + *param_2 * fVar5;
  local_4c = fVar4 * param_2[9] + fVar6 * param_2[5] + param_2[1] * fVar5;
  local_48 = param_2[10] * fVar4 + param_2[6] * fVar6 + param_2[2] * fVar5;
  local_44 = fVar4 * param_2[0xb] + fVar6 * param_2[7] + param_2[3] * fVar5;
  fVar3 = _DAT_01b056f0 * (fVar3 + local_30) + *(float *)(param_1 + 0x20);
  fVar5 = (local_2c + local_1c) * _DAT_01b056f0 + *(float *)(param_1 + 0x24);
  fVar4 = *(float *)(param_1 + 0x28) + _DAT_01b056f0 * (local_28 + local_18);
  local_60 = fVar4 * param_2[8] + fVar5 * param_2[4] + *param_2 * fVar3 + param_2[0xc];
  local_5c = param_2[0xd] + fVar4 * param_2[9] + fVar5 * param_2[5] + param_2[1] * fVar3;
  local_58 = param_2[0xe] + param_2[10] * fVar4 + param_2[6] * fVar5 + param_2[2] * fVar3;
  local_54 = fVar4 * param_2[0xb] + fVar5 * param_2[7] + param_2[3] * fVar3 + param_2[0xf];
  FUN_00e09180(&local_60,&local_40);
  local_24 = fVar7 * fVar8 * fVar9 *
             (local_40 * local_50 + local_3c * local_4c + local_38 * local_48);
  local_30 = local_24 * local_50;
  local_2c = local_4c * local_24;
  local_28 = local_48 * local_24;
  local_24 = local_24 * local_44;
  FUN_00e090e0(&local_60,&local_30);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  return;
}

