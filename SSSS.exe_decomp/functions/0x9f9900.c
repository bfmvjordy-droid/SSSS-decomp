// rea decompile_all
// name: FUN_009f9900
// address: 0x9f9900
// body: available
// range: 0x9f9900-0x9f9d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009f9900(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *in_ECX;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0 [4];
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80 [4];
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60 [4];
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_ac = param_1[1];
  local_b0 = *param_1;
  local_a4 = param_1[3];
  local_80[2] = *param_2;
  local_80[3] = param_2[1];
  local_24 = param_2[3];
  local_a0[1] = local_a4;
  local_a0[2] = local_b0;
  local_a0[0] = param_1[2];
  local_90 = param_1[2];
  local_a0[3] = local_ac;
  local_84 = local_ac;
  local_8c = local_a4;
  local_6c = local_24;
  local_80[1] = local_24;
  local_70 = param_2[2];
  local_88 = local_b0;
  local_80[0] = param_2[2];
  local_68 = local_80[2];
  local_64 = local_80[3];
  puVar4 = local_80;
  puVar6 = local_60;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  local_68 = local_50;
  local_64 = local_4c;
  local_70 = local_80[2];
  local_6c = local_80[3];
  FUN_009f7e20(local_a0,local_80);
  local_14 = local_60[1];
  local_18 = local_60[0];
  local_38 = local_50;
  local_20 = local_60[2];
  local_1c = local_60[3];
  local_3c = local_44;
  local_34 = local_4c;
  local_40 = local_48;
  puVar4 = local_a0;
  puVar6 = local_60;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  local_a0[0] = local_b0;
  local_a0[1] = local_ac;
  local_a0[2] = local_60[0];
  local_a0[3] = local_60[1];
  local_8c = local_44;
  local_88 = local_50;
  local_90 = local_48;
  local_84 = local_4c;
  FUN_009f7e20(local_a0,local_80);
  local_a0[3] = local_60[1];
  local_a0[0] = local_60[2];
  local_a0[2] = local_60[0];
  local_a0[1] = local_60[3];
  FUN_009f64c0(local_a0,&local_b0);
  FUN_009f64c0(&local_40,local_80);
  uVar5 = local_80[0] + local_b0;
  uVar3 = local_80[1] + local_ac + (uint)CARRY4(local_80[0],local_b0);
  if ((uVar3 < local_ac) || ((uVar3 <= local_ac && (uVar5 < local_b0)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  uVar7 = uVar1 + local_80[2] + local_a8;
  local_24 = local_80[3] + CARRY4(uVar1,local_80[2]) + local_a4 +
             (uint)CARRY4(uVar1 + local_80[2],local_a8);
  local_b0 = local_48 + uVar5;
  local_ac = local_44 + uVar3 + (uint)CARRY4(local_48,uVar5);
  if ((local_ac < local_44) || ((local_ac <= local_44 && (local_b0 < local_48)))) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  uVar5 = uVar3 + uVar7;
  local_a8 = uVar5 + local_50;
  local_a4 = local_24 + CARRY4(uVar3,uVar7) + local_4c + (uint)CARRY4(uVar5,local_50);
  FUN_009f63b0(&local_40,local_80);
  FUN_009f64c0(local_80,local_80);
  FUN_009f63b0(local_a0,&local_40);
  FUN_009f64c0(&local_40,&local_40);
  local_30 = local_40 + local_80[0];
  uVar3 = local_3c + local_80[1] + (uint)CARRY4(local_40,local_80[0]);
  if ((uVar3 < local_80[1]) || ((uVar3 <= local_80[1] && (local_30 < local_80[0])))) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  uVar1 = uVar5 + local_38 + local_80[2];
  local_24 = local_34 + (uint)CARRY4(uVar5,local_38) + local_80[3] +
             (uint)CARRY4(uVar5 + local_38,local_80[2]);
  FUN_009f64c0(&local_20,local_a0);
  bVar8 = CARRY4(local_a0[0],local_30);
  local_a0[0] = local_a0[0] + local_30;
  local_a0[1] = local_a0[1] + uVar3 + (uint)bVar8;
  if ((local_a0[1] < uVar3) || ((local_a0[1] <= uVar3 && (local_a0[0] < local_30)))) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  bVar8 = CARRY4(uVar3,local_a0[2]);
  uVar3 = uVar3 + local_a0[2];
  local_a0[2] = uVar3 + uVar1;
  local_a0[3] = local_a0[3] + bVar8 + local_24 + (uint)CARRY4(uVar3,uVar1);
  local_80[0] = local_a0[0];
  FUN_009f64c0(local_a0,local_80);
  local_30 = local_80[0] + local_b0;
  local_2c = local_80[1] + local_ac + (uint)CARRY4(local_80[0],local_b0);
  if ((local_2c < local_ac) || ((local_2c <= local_ac && (local_30 < local_b0)))) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  bVar8 = CARRY4(uVar3 + local_80[2],local_a8);
  uVar5 = uVar3 + local_80[2] + local_a8;
  iVar2 = local_80[3] + CARRY4(uVar3,local_80[2]) + local_a4;
  FUN_009f63b0(&local_20,&local_b0);
  FUN_009f64c0(&local_b0,&local_b0);
  FUN_009f63b0(local_a0,&local_20);
  *in_ECX = local_30;
  in_ECX[1] = local_2c;
  in_ECX[4] = local_b0 | local_20;
  in_ECX[2] = uVar5;
  in_ECX[3] = iVar2 + (uint)bVar8;
  in_ECX[5] = local_ac | local_1c;
  in_ECX[6] = local_a8 | local_18;
  in_ECX[7] = local_a4 | local_14;
  return;
}

