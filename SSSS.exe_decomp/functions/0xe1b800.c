// rea decompile_all
// name: FUN_00e1b800
// address: 0xe1b800
// body: available
// range: 0xe1b800-0xe1bc66 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1b800(int param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int in_ECX;
  float *pfVar15;
  int iVar16;
  undefined1 local_80 [16];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar8 = *(int *)(in_ECX + 0x1c);
  iVar16 = param_3 * 0xe0 + *(int *)(in_ECX + 0x4c);
  local_40 = *(undefined4 *)(iVar8 + 0x40);
  local_3c = *(undefined4 *)(iVar8 + 0x44);
  local_38 = *(undefined4 *)(iVar8 + 0x48);
  local_34 = *(undefined4 *)(iVar8 + 0x4c);
  local_30 = *(undefined4 *)(iVar8 + 0x30);
  local_2c = *(undefined4 *)(iVar8 + 0x34);
  local_28 = *(undefined4 *)(iVar8 + 0x38);
  local_24 = *(undefined4 *)(iVar8 + 0x3c);
  local_20 = *(undefined4 *)(iVar8 + 0x50);
  local_1c = *(undefined4 *)(iVar8 + 0x54);
  local_18 = *(undefined4 *)(iVar8 + 0x58);
  local_14 = *(undefined4 *)(iVar8 + 0x5c);
  FUN_009b36e0(&local_40);
  fVar1 = *(float *)(iVar16 + 200);
  FUN_009db270(&local_60,iVar16 + 0x90);
  FUN_009b2e70(local_80,-fVar1);
  fVar9 = *(float *)(param_1 + 0x160);
  fVar1 = *(float *)(param_1 + 0x16c);
  fVar10 = *(float *)(param_1 + 0x164);
  fVar2 = *(float *)(iVar16 + 0xbc);
  fVar11 = *(float *)(param_1 + 0x168);
  fVar12 = *(float *)(iVar16 + 0xb0);
  fVar13 = *(float *)(iVar16 + 0xb8);
  fVar14 = *(float *)(iVar16 + 0xb4);
  fVar5 = fVar9 * fVar2 + fVar12 * fVar1 + (fVar13 * fVar10 - fVar11 * fVar14);
  fVar4 = fVar10 * fVar2 + fVar14 * fVar1 + (fVar11 * fVar12 - fVar13 * fVar9);
  fVar3 = fVar11 * fVar2 + fVar13 * fVar1 + (fVar9 * fVar14 - fVar10 * fVar12);
  fVar1 = fVar2 * fVar1 - (fVar13 * fVar11 + fVar10 * fVar14 + fVar9 * fVar12);
  fVar9 = local_54 * fVar5 + local_60 * fVar1 + (local_58 * fVar4 - local_5c * fVar3);
  fVar10 = local_54 * fVar4 + local_5c * fVar1 + (local_60 * fVar3 - local_58 * fVar5);
  fVar2 = local_54 * fVar3 + local_58 * fVar1 + (local_5c * fVar5 - local_60 * fVar4);
  fVar1 = local_54 * fVar1 - (local_58 * fVar3 + local_5c * fVar4 + local_60 * fVar5);
  *param_5 = local_64 * fVar9 + local_70 * fVar1 + (local_68 * fVar10 - local_6c * fVar2);
  param_5[1] = local_64 * fVar10 + local_6c * fVar1 + (local_70 * fVar2 - local_68 * fVar9);
  param_5[2] = local_64 * fVar2 + local_68 * fVar1 + (local_6c * fVar9 - local_70 * fVar10);
  param_5[3] = local_64 * fVar1 - (local_68 * fVar2 + local_70 * fVar9 + local_6c * fVar10);
  fVar1 = *(float *)(iVar16 + 0x70);
  if (*(float *)(iVar16 + 0x70) < 0.0) {
    fVar1 = 0.0;
  }
  pfVar15 = (float *)(param_3 * 0x30 + *(int *)(param_2 + 8));
  fVar2 = *pfVar15;
  fVar9 = *(float *)(param_1 + 0xf4);
  fVar10 = *(float *)(param_1 + 0xf8);
  fVar11 = *(float *)(param_1 + 0xfc);
  fVar12 = pfVar15[1];
  fVar13 = *(float *)(param_1 + 0x104);
  fVar14 = *(float *)(param_1 + 0x108);
  fVar3 = *(float *)(param_1 + 0x10c);
  fVar4 = pfVar15[2];
  fVar5 = *(float *)(param_1 + 0x114);
  fVar6 = *(float *)(param_1 + 0x118);
  fVar7 = *(float *)(param_1 + 0x11c);
  *param_4 = *(float *)(param_1 + 0x120) +
             *(float *)(param_1 + 0x110) * fVar4 +
             fVar12 * *(float *)(param_1 + 0x100) + *(float *)(param_1 + 0xf0) * fVar2;
  param_4[1] = fVar5 * fVar4 + fVar13 * fVar12 + fVar9 * fVar2 + *(float *)(param_1 + 0x124);
  param_4[2] = fVar6 * fVar4 + fVar14 * fVar12 + fVar10 * fVar2 + *(float *)(param_1 + 0x128);
  param_4[3] = fVar4 * fVar7 + fVar12 * fVar3 + fVar11 * fVar2 + *(float *)(param_1 + 300);
  *param_4 = *(float *)(iVar16 + 0x80) * fVar1 + *param_4;
  param_4[1] = *(float *)(iVar16 + 0x84) * fVar1 + param_4[1];
  param_4[2] = *(float *)(iVar16 + 0x88) * fVar1 + param_4[2];
  param_4[3] = fVar1 * *(float *)(iVar16 + 0x8c) + param_4[3];
  return;
}

