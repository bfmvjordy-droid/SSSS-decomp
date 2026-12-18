// rea decompile_all
// name: FUN_004dbd30
// address: 0x4dbd30
// body: available
// range: 0x4dbd30-0x4dc0de inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004dbd30(float *param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int in_EAX;
  undefined8 *puVar5;
  int unaff_EDI;
  undefined4 local_80;
  uint local_7c;
  float *local_78;
  int local_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 local_20 [28];
  
  local_74 = *(int *)(in_EAX + 0x20);
  FUN_004d9850(&local_30,*(undefined4 *)(local_74 + 0x40));
  FUN_004134e0(*(undefined4 *)(unaff_EDI + 0x20),*(undefined4 *)(unaff_EDI + 0x24),
               *(undefined4 *)(unaff_EDI + 0x28),0x3f800000);
  FUN_004134e0(*(undefined4 *)(unaff_EDI + 0x10),*(undefined4 *)(unaff_EDI + 0x14),
               *(undefined4 *)(unaff_EDI + 0x18),0x3f800000);
  FUN_00423760(&local_7c,&local_80,*(undefined4 *)(param_3 + 0xd0));
  local_78 = (float *)FUN_0041c140(&local_40,local_7c);
  puVar5 = (undefined8 *)FUN_0041c140(local_20,local_80);
  local_50._0_4_ = (float)*puVar5;
  local_50._4_4_ = (float)((ulonglong)*puVar5 >> 0x20);
  uStack_48._0_4_ = (float)puVar5[1];
  uStack_48._4_4_ = (float)((ulonglong)puVar5[1] >> 0x20);
  local_50 = CONCAT44(local_78[1] + local_50._4_4_,*local_78 + (float)local_50);
  uStack_48 = CONCAT44(local_78[3] + uStack_48._4_4_,local_78[2] + (float)uStack_48);
  FUN_0041c140(&local_40,*(undefined4 *)(param_3 + 0x80));
  local_78 = (float *)FUN_0041c140(local_20,local_80);
  puVar5 = (undefined8 *)FUN_0041c140(&local_60,local_7c ^ 0x80000000);
  local_50._0_4_ = (float)*puVar5;
  local_50._4_4_ = (float)((ulonglong)*puVar5 >> 0x20);
  uStack_48._0_4_ = (float)puVar5[1];
  uStack_48._4_4_ = (float)((ulonglong)puVar5[1] >> 0x20);
  local_50 = CONCAT44(local_78[1] + local_50._4_4_,*local_78 + (float)local_50);
  uStack_48 = CONCAT44(local_78[3] + uStack_48._4_4_,local_78[2] + (float)uStack_48);
  local_78 = *(float **)(param_3 + 0x84);
  FUN_0041c140(&local_60,local_78);
  local_70 = local_40 + local_60;
  fStack_6c = fStack_3c + fStack_5c;
  fStack_68 = fStack_38 + fStack_58;
  fStack_64 = fStack_34 + fStack_54;
  local_60 = local_40 - local_60;
  fStack_5c = fStack_3c - fStack_5c;
  fStack_58 = fStack_38 - fStack_58;
  fStack_54 = fStack_34 - fStack_54;
  FUN_0041c140(&local_40,*(float *)(unaff_EDI + 0x5c) * (float)local_78);
  local_50 = CONCAT44(fStack_2c + fStack_6c + fStack_3c,local_30 + local_70 + local_40);
  uStack_48 = CONCAT44(fStack_24 + fStack_64 + fStack_34,fStack_28 + fStack_68 + fStack_38);
  *(undefined8 *)(param_1 + 4) = local_50;
  *(undefined8 *)(param_1 + 6) = uStack_48;
  local_50 = CONCAT44(fStack_2c - fStack_6c,local_30 - local_70);
  uStack_48 = CONCAT44(fStack_24 - fStack_64,fStack_28 - fStack_68);
  uVar4 = uStack_48;
  *param_1 = (local_30 - local_60) + local_40;
  param_1[1] = (fStack_2c - fStack_5c) + fStack_3c;
  param_1[2] = (fStack_28 - fStack_58) + fStack_38;
  param_1[3] = (fStack_24 - fStack_54) + fStack_34;
  *(undefined8 *)(param_1 + 8) = local_50;
  local_50 = CONCAT44(fStack_2c + fStack_5c,local_30 + local_60);
  uStack_48 = CONCAT44(fStack_24 + fStack_54,fStack_28 + fStack_58);
  *(undefined8 *)(param_1 + 0xc) = local_50;
  *(undefined8 *)(param_1 + 0xe) = uStack_48;
  uVar1 = *(undefined4 *)(unaff_EDI + 0x38);
  uVar2 = *(undefined4 *)(unaff_EDI + 0x34);
  uVar3 = *(undefined4 *)(unaff_EDI + 0x30);
  *(undefined8 *)(param_1 + 10) = uVar4;
  FUN_004134e0(uVar3,uVar2,uVar1,0x3f800000);
  FUN_004134e0((uint)(float)local_50 ^ 0x80000000,(uint)local_50._4_4_ ^ 0x80000000,
               (uint)(float)uStack_48 ^ 0x80000000,0x3f800000);
  FUN_0041c0c0();
  puVar5 = (undefined8 *)FUN_00429690(local_20);
  *param_2 = *puVar5;
  param_2[1] = puVar5[1];
  param_2[2] = CONCAT44(fStack_6c,local_70);
  param_2[3] = CONCAT44(fStack_64,fStack_68);
  puVar5 = (undefined8 *)FUN_00429690(local_20);
  param_2[4] = *puVar5;
  param_2[5] = puVar5[1];
  param_2[6] = CONCAT44(fStack_5c,local_60);
  param_2[7] = CONCAT44(fStack_54,fStack_58);
  FUN_004d9770(&local_50,*(undefined4 *)(local_74 + 0x80));
  return;
}

