// rea decompile_all
// name: FUN_00c0f890
// address: 0xc0f890
// body: available
// range: 0xc0f890-0xc0fc65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0f890(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  LPVOID pvVar13;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined1 *local_cc;
  int *local_c8;
  int local_c4;
  undefined1 local_c0 [64];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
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
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  pvVar13 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar13 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar13 + 0xc)) {
    *puVar3 = "TtTransform";
    uVar12 = rdtsc();
    puVar3[1] = (int)uVar12;
    *(undefined4 **)((int)pvVar13 + 4) = puVar3 + 3;
  }
  iVar4 = *param_1;
  FUN_009ae8f0(param_1[2],(float *)(iVar4 + 0x30));
  iVar5 = param_1[2];
  local_80 = *(undefined4 *)(iVar5 + 0x40);
  local_7c = *(undefined4 *)(iVar5 + 0x44);
  local_78 = *(undefined4 *)(iVar5 + 0x48);
  local_74 = *(undefined4 *)(iVar5 + 0x4c);
  local_70 = *(undefined4 *)(iVar5 + 0x50);
  local_6c = *(undefined4 *)(iVar5 + 0x54);
  local_68 = *(undefined4 *)(iVar5 + 0x58);
  local_64 = *(undefined4 *)(iVar5 + 0x5c);
  fVar1 = *(float *)(iVar5 + 0x6c);
  fVar6 = *(float *)(iVar5 + 0x60);
  fVar2 = *(float *)(iVar4 + 0x2c);
  fVar7 = *(float *)(iVar5 + 100);
  fVar8 = *(float *)(iVar5 + 0x68);
  fVar9 = *(float *)(iVar4 + 0x20);
  fVar10 = *(float *)(iVar4 + 0x28);
  fVar11 = *(float *)(iVar4 + 0x24);
  local_60 = fVar6 * fVar2 + fVar9 * fVar1 + (fVar10 * fVar7 - fVar11 * fVar8);
  local_5c = fVar7 * fVar2 + fVar11 * fVar1 + (fVar8 * fVar9 - fVar10 * fVar6);
  local_58 = fVar8 * fVar2 + fVar10 * fVar1 + (fVar6 * fVar11 - fVar7 * fVar9);
  local_54 = fVar2 * fVar1 - (fVar8 * fVar10 + fVar7 * fVar11 + fVar6 * fVar9);
  fVar6 = *(float *)(iVar5 + 0x70);
  fVar7 = *(float *)(iVar5 + 0x74);
  fVar1 = *(float *)(iVar5 + 0x7c);
  fVar2 = *(float *)(iVar4 + 0x2c);
  fVar8 = *(float *)(iVar5 + 0x78);
  fVar9 = *(float *)(iVar4 + 0x20);
  fVar10 = *(float *)(iVar4 + 0x28);
  fVar11 = *(float *)(iVar4 + 0x24);
  local_50 = fVar6 * fVar2 + fVar9 * fVar1 + (fVar10 * fVar7 - fVar11 * fVar8);
  local_4c = fVar7 * fVar2 + fVar11 * fVar1 + (fVar8 * fVar9 - fVar10 * fVar6);
  local_48 = fVar8 * fVar2 + fVar10 * fVar1 + (fVar6 * fVar11 - fVar7 * fVar9);
  local_44 = fVar2 * fVar1 - (fVar10 * fVar8 + fVar7 * fVar11 + fVar6 * fVar9);
  fVar1 = *(float *)(iVar5 + 0x80) - *(float *)(iVar4 + 0x60);
  fVar6 = *(float *)(iVar5 + 0x84) - *(float *)(iVar4 + 100);
  fVar2 = *(float *)(iVar5 + 0x88) - *(float *)(iVar4 + 0x68);
  local_3c = *(float *)(iVar4 + 0x48) * fVar2 +
             *(float *)(iVar4 + 0x40) * fVar1 + *(float *)(iVar4 + 0x44) * fVar6;
  local_38 = *(float *)(iVar4 + 0x58) * fVar2 +
             *(float *)(iVar4 + 0x54) * fVar6 + *(float *)(iVar4 + 0x50) * fVar1;
  local_40 = *(float *)(iVar4 + 0x30) * fVar1 + *(float *)(iVar4 + 0x34) * fVar6 +
             *(float *)(iVar4 + 0x38) * fVar2;
  local_30 = *(undefined4 *)(iVar5 + 0x90);
  local_2c = *(undefined4 *)(iVar5 + 0x94);
  local_28 = *(undefined4 *)(iVar5 + 0x98);
  local_24 = *(undefined4 *)(iVar5 + 0x9c);
  local_20 = *(undefined4 *)(iVar5 + 0xa0);
  local_cc = local_c0;
  local_c8 = param_1;
  local_d4 = *(undefined4 *)(iVar4 + 0x14);
  local_d0 = 0;
  local_34 = local_38;
  (**(code **)(**(int **)(local_c4 + 0xc) + 0x1c))(&local_d4,param_2,param_3,param_4);
  pvVar13 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar13 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar13 + 0xc)) {
    *puVar3 = &DAT_0186626c;
    uVar12 = rdtsc();
    puVar3[1] = (int)uVar12;
    *(undefined4 **)((int)pvVar13 + 4) = puVar3 + 3;
  }
  return;
}

