// rea decompile_all
// name: FUN_0072c020
// address: 0x72c020
// body: available
// range: 0x72c020-0x72c311 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0072c020(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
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
  
  puVar1 = PTR_DAT_01ed8ea4;
  uVar6 = 0x3f000000;
  puVar3 = &local_30;
  FUN_0041c140(&local_80,param_5);
  puVar2 = (undefined4 *)FUN_0041c140(puVar3,uVar6);
  local_4c = puVar2[1];
  local_50 = *puVar2;
  uVar6 = 0x3f000000;
  puVar3 = &local_90;
  local_48 = puVar2[2];
  local_44 = puVar2[3];
  FUN_0041c140(&local_30,param_4);
  puVar3 = (undefined4 *)FUN_0041c140(puVar3,uVar6);
  local_70 = *puVar3;
  local_6c = puVar3[1];
  local_68 = puVar3[2];
  local_5c = *(undefined4 *)(puVar1 + 4);
  local_64 = puVar3[3];
  local_60 = *(undefined4 *)puVar1;
  local_58 = *(undefined4 *)(puVar1 + 8);
  local_54 = *(undefined4 *)(puVar1 + 0xc);
  puVar3 = (undefined4 *)FUN_0045f0f0(&local_30,param_6,PTR_DAT_01ed8c6c);
  local_40 = *puVar3;
  uVar6 = 0x3f000000;
  local_3c = puVar3[1];
  local_38 = puVar3[2];
  local_34 = puVar3[3];
  puVar5 = local_e0;
  FUN_0041c140(&local_30,param_3);
  uVar6 = FUN_0041c140(puVar5,uVar6);
  puVar3 = (undefined4 *)FUN_0041c1a0(local_c0,uVar6);
  local_20 = *puVar3;
  local_1c = puVar3[1];
  local_18 = puVar3[2];
  local_14 = puVar3[3];
  puVar3 = &local_70;
  puVar5 = local_a0;
  FUN_0041c1a0(local_c0,&local_50);
  puVar3 = (undefined4 *)FUN_0041c1a0(puVar5,puVar3);
  local_90 = *puVar3;
  local_8c = puVar3[1];
  local_88 = puVar3[2];
  local_84 = puVar3[3];
  puVar3 = &local_70;
  puVar5 = local_b0;
  FUN_0041c1a0(local_a0,&local_50);
  puVar3 = (undefined4 *)FUN_00413370(puVar5,puVar3);
  local_80 = *puVar3;
  local_7c = puVar3[1];
  local_78 = puVar3[2];
  local_74 = puVar3[3];
  puVar3 = &local_70;
  puVar5 = local_d0;
  FUN_00413370(local_b0,&local_50);
  puVar3 = (undefined4 *)FUN_00413370(puVar5,puVar3);
  local_30 = *puVar3;
  local_2c = puVar3[1];
  local_28 = puVar3[2];
  local_24 = puVar3[3];
  puVar3 = &local_70;
  puVar5 = local_f0;
  FUN_00413370(local_d0,&local_50);
  puVar3 = (undefined4 *)FUN_0041c1a0(puVar5,puVar3);
  local_20 = *puVar3;
  local_1c = puVar3[1];
  local_18 = puVar3[2];
  local_14 = puVar3[3];
  uVar7 = 0x10;
  uVar6 = 0xc0;
  FUN_0041c390(0xc0,0x10);
  uVar6 = FUN_00445af0(uVar6,uVar7);
  FUN_0072b970(&local_90,&local_40,param_7,0,0,&local_60);
  FUN_0072b970(&local_80,&local_40,param_7,0,0x3f800000,&local_60);
  FUN_0072b970(&local_30,&local_40,param_7,0x3f800000,0x3f800000,&local_60);
  FUN_0072b970(&local_20,&local_40,param_7,0x3f800000,0,&local_60);
  uVar8 = 0x30;
  uVar4 = 2;
  uVar7 = 6;
  FUN_00404940(6,2,uVar6,0x30);
  FUN_00411970(uVar7,uVar4,uVar6,uVar8);
  return;
}

