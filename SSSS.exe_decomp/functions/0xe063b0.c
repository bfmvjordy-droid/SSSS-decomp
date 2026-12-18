// rea decompile_all
// name: FUN_00e063b0
// address: 0xe063b0
// body: available
// range: 0xe063b0-0xe0670c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e063b0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int in_ECX;
  float local_48;
  float local_44;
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
  
  local_44 = *(float *)(param_1 + 8) * 200.0;
  iVar3 = *(int *)(in_ECX + 0x1c);
  fVar4 = *(float *)(iVar3 + 0x160);
  fVar5 = *(float *)(iVar3 + 0x164);
  fVar6 = *(float *)(iVar3 + 0x168);
  fVar7 = *(float *)(in_ECX + 0x20);
  fVar8 = *(float *)(in_ECX + 0x24);
  fVar9 = *(float *)(in_ECX + 0x28);
  fVar1 = *(float *)(iVar3 + 0x16c);
  fVar2 = *(float *)(in_ECX + 0x2c);
  iVar10 = *(int *)(in_ECX + 0x18);
  fVar11 = *(float *)(iVar10 + 0x164);
  fVar12 = *(float *)(iVar10 + 0x168);
  fVar13 = *(float *)(iVar10 + 0x160);
  fVar14 = fVar2 * fVar1 - (fVar9 * fVar6 + fVar4 * fVar7 + fVar8 * fVar5);
  fVar16 = -(fVar4 * fVar2 + fVar7 * fVar1 + (fVar5 * fVar9 - fVar8 * fVar6));
  fVar15 = -(fVar5 * fVar2 + fVar8 * fVar1 + (fVar7 * fVar6 - fVar9 * fVar4));
  fVar2 = -(fVar2 * fVar6 + fVar9 * fVar1 + (fVar8 * fVar4 - fVar5 * fVar7));
  fVar1 = *(float *)(iVar10 + 0x16c);
  local_38 = fVar2 * fVar1 + (fVar15 * fVar13 - fVar11 * fVar16);
  local_40 = fVar14 * fVar13 + fVar1 * fVar16 + (fVar11 * fVar2 - fVar12 * fVar15);
  local_3c = fVar11 * fVar14 + fVar15 * fVar1 + (fVar12 * fVar16 - fVar2 * fVar13);
  local_18 = fVar12 * fVar14 + local_38;
  local_14 = fVar14 * fVar1 - (fVar2 * fVar12 + fVar13 * fVar16 + fVar11 * fVar15);
  local_30 = *(float *)(iVar10 + 0x1c0) - *(float *)(iVar3 + 0x1c0);
  local_2c = *(float *)(iVar10 + 0x1c4) - *(float *)(iVar3 + 0x1c4);
  local_28 = *(float *)(iVar10 + 0x1c8) - *(float *)(iVar3 + 0x1c8);
  local_24 = *(float *)(iVar10 + 0x1cc) - *(float *)(iVar3 + 0x1cc);
  local_20 = local_40;
  local_1c = local_3c;
  FUN_009b2de0(&local_48);
  fVar1 = 0.0;
  if (local_48 <= 0.001) {
    fVar2 = fVar1;
    fVar4 = fVar1;
    fVar5 = fVar1;
  }
  else {
    fVar1 = local_14 * local_48;
    fVar2 = local_1c * local_48;
    fVar4 = local_18 * local_48;
    fVar5 = local_20 * local_48;
  }
  fVar7 = *(float *)(in_ECX + 0x30) * local_44;
  fVar6 = *(float *)(in_ECX + 0x34) * local_44;
  local_28 = local_28 * fVar6;
  local_40 = fVar6 * local_30 + fVar7 * fVar5;
  local_3c = fVar2 * fVar7 + local_2c * fVar6;
  local_38 = fVar4 * fVar7 + local_28;
  local_34 = fVar1 * fVar7 + local_24 * fVar6;
  FUN_00c56270();
  (**(code **)(*(int *)(iVar3 + 0xe0) + 100))(&local_40);
  local_44 = -local_44;
  local_40 = -local_40;
  local_3c = -local_3c;
  local_38 = -local_38;
  FUN_00c56270();
  (**(code **)(*(int *)(iVar10 + 0xe0) + 100))(&local_44);
  return;
}

