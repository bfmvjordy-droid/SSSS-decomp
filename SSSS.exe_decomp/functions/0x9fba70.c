// rea decompile_all
// name: FUN_009fba70
// address: 0x9fba70
// body: available
// range: 0x9fba70-0x9fbd2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009fba70(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *in_ECX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_34;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  iVar1 = FUN_009f5060();
  local_60 = 0xffffffff;
  local_5c = 0xffffffff;
  local_58 = 0xffffffff;
  local_54 = 0xffffffff;
  FUN_009f9820(&local_60,0x80 - iVar1);
  local_78 = param_1[2];
  local_74 = param_1[3];
  uVar6 = *param_1 & local_60;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_80 = *param_1;
  local_7c = param_1[1];
  for (; ((local_78 & local_58) != 0 || uVar6 != 0) ||
         ((local_74 & local_54) != 0 || (local_7c & local_5c) != 0);
      local_78 = uVar3 + local_78 + uVar7) {
    FUN_009fb780(&local_80,0x80 - iVar1);
    uVar6 = local_4c + local_6c + (uint)CARRY4(local_50,local_70);
    if ((uVar6 < local_6c) || ((uVar6 <= local_6c && (local_50 + local_70 < local_70)))) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    bVar10 = CARRY4(uVar2 + local_48,local_68);
    local_68 = uVar2 + local_48 + local_68;
    local_64 = local_44 + (uint)CARRY4(uVar2,local_48) + local_64 + (uint)bVar10;
    local_70 = local_50 + local_70;
    local_6c = uVar6;
    FUN_009f9900(param_2,&local_50);
    uVar2 = ~local_20 + 1;
    iVar9 = ~local_1c + (uint)(0xfffffffe < ~local_20);
    uVar6 = (uint)(uVar2 == 0 && iVar9 == 0);
    uVar7 = ~local_18 + uVar6;
    local_34 = ~local_14 + (uint)CARRY4(~local_18,uVar6);
    uVar8 = local_80 + uVar2;
    uVar2 = local_7c + iVar9 + (uint)CARRY4(local_80,uVar2);
    if ((uVar2 < local_7c) || ((uVar2 <= local_7c && (uVar8 < local_80)))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    local_74 = local_74 + CARRY4(uVar3,local_78) + local_34 + (uint)CARRY4(uVar3 + local_78,uVar7);
    uVar6 = uVar8 & local_60;
    local_80 = uVar8;
    local_7c = uVar2;
  }
  uVar7 = ~*param_2 + 1;
  iVar1 = ~param_2[1] + (uint)(0xfffffffe < ~*param_2);
  uVar6 = (uint)(uVar7 == 0 && iVar1 == 0);
  uVar2 = ~param_2[2] + uVar6;
  iVar9 = ~param_2[3] + (uint)CARRY4(~param_2[2],uVar6);
  uVar6 = iVar1 + local_7c + (uint)CARRY4(uVar7,local_80);
  if ((uVar6 < local_7c) || ((uVar6 <= local_7c && (uVar7 + local_80 < local_80)))) {
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  uVar3 = uVar8 + uVar2 + local_78;
  iVar5 = iVar9 + (uint)CARRY4(uVar8,uVar2) + local_74 + (uint)CARRY4(uVar8 + uVar2,local_78);
  uVar8 = uVar7 + local_80;
  while ((iVar5 >> 0x1f & 0xfU) == 0) {
    bVar10 = 0xfffffffe < local_70;
    local_70 = local_70 + 1;
    local_6c = local_6c + bVar10;
    uVar4 = (uint)(local_70 == 0 && local_6c == 0);
    bVar10 = CARRY4(local_68,uVar4);
    local_68 = local_68 + uVar4;
    local_64 = local_64 + bVar10;
    uVar4 = iVar1 + uVar6 + (uint)CARRY4(uVar7,uVar8);
    if ((uVar4 < uVar6) || ((uVar4 <= uVar6 && (uVar7 + uVar8 < uVar8)))) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    bVar10 = CARRY4(uVar6 + uVar2,uVar3);
    uVar3 = uVar6 + uVar2 + uVar3;
    iVar5 = iVar9 + (uint)CARRY4(uVar6,uVar2) + iVar5 + (uint)bVar10;
    uVar8 = uVar7 + uVar8;
    uVar6 = uVar4;
  }
  *in_ECX = local_70;
  in_ECX[1] = local_6c;
  in_ECX[2] = local_68;
  in_ECX[3] = local_64;
  return;
}

