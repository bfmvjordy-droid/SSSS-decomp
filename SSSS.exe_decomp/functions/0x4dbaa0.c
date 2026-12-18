// rea decompile_all
// name: FUN_004dbaa0
// address: 0x4dbaa0
// body: available
// range: 0x4dbaa0-0x4dbd29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004dbaa0(float *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  int in_ECX;
  int unaff_EDI;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_7c;
  uint local_78;
  float *local_74;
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
  
  FUN_004d9850(&local_30,*(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x40));
  FUN_004134e0(*(undefined4 *)(unaff_EDI + 0x20),*(undefined4 *)(unaff_EDI + 0x24),
               *(undefined4 *)(unaff_EDI + 0x28),0x3f800000);
  FUN_004134e0(*(undefined4 *)(unaff_EDI + 0x10),*(undefined4 *)(unaff_EDI + 0x14),
               *(undefined4 *)(unaff_EDI + 0x18),0x3f800000);
  FUN_00423760(&local_78,&local_7c,*(undefined4 *)(param_2 + 0xd0));
  local_74 = (float *)FUN_0041c140(&local_40,local_78);
  puVar2 = (undefined8 *)FUN_0041c140(local_20,local_7c);
  local_70 = (float)*puVar2;
  fStack_6c = (float)((ulonglong)*puVar2 >> 0x20);
  fStack_68 = (float)puVar2[1];
  fStack_64 = (float)((ulonglong)puVar2[1] >> 0x20);
  _local_70 = CONCAT44(local_74[1] + fStack_6c,*local_74 + local_70);
  _fStack_68 = CONCAT44(local_74[3] + fStack_64,local_74[2] + fStack_68);
  FUN_0041c140(&local_40,*(undefined4 *)(param_2 + 0x80));
  local_74 = (float *)FUN_0041c140(local_20,local_7c);
  puVar2 = (undefined8 *)FUN_0041c140(&local_60,local_78 ^ 0x80000000);
  local_50._0_4_ = (float)*puVar2;
  local_50._4_4_ = (float)((ulonglong)*puVar2 >> 0x20);
  uStack_48._0_4_ = (float)puVar2[1];
  uStack_48._4_4_ = (float)((ulonglong)puVar2[1] >> 0x20);
  local_50._0_4_ = (float)local_50 + *local_74;
  local_50._4_4_ = local_50._4_4_ + local_74[1];
  uStack_48._0_4_ = (float)uStack_48 + local_74[2];
  uStack_48._4_4_ = uStack_48._4_4_ + local_74[3];
  local_74 = *(float **)(param_2 + 0x84);
  FUN_0041c140(&local_60,local_74);
  fVar3 = local_40 - local_60;
  fVar4 = fStack_3c - fStack_5c;
  fVar5 = fStack_38 - fStack_58;
  fVar6 = fStack_34 - fStack_54;
  local_60 = local_40 + local_60;
  fStack_5c = fStack_3c + fStack_5c;
  fStack_58 = fStack_38 + fStack_58;
  fStack_54 = fStack_34 + fStack_54;
  local_40 = fVar3;
  fStack_3c = fVar4;
  fStack_38 = fVar5;
  fStack_34 = fVar6;
  FUN_0041c140(&local_50,*(float *)(unaff_EDI + 0x5c) * (float)local_74);
  *param_1 = (local_30 - local_40) + (float)local_50;
  param_1[1] = (fStack_2c - fStack_3c) + local_50._4_4_;
  param_1[2] = (fStack_28 - fStack_38) + (float)uStack_48;
  param_1[3] = (fStack_24 - fStack_34) + uStack_48._4_4_;
  local_50 = CONCAT44(fStack_5c + fStack_2c + local_50._4_4_,local_60 + local_30 + (float)local_50);
  uStack_48 = CONCAT44(fStack_54 + fStack_24 + uStack_48._4_4_,
                       fStack_58 + fStack_28 + (float)uStack_48);
  *(undefined8 *)(param_1 + 4) = local_50;
  *(undefined8 *)(param_1 + 6) = uStack_48;
  local_50 = CONCAT44(fStack_2c - fStack_5c,local_30 - local_60);
  uStack_48 = CONCAT44(fStack_24 - fStack_54,fStack_28 - fStack_58);
  uVar1 = uStack_48;
  *(undefined8 *)(param_1 + 8) = local_50;
  local_50 = CONCAT44(fStack_3c + fStack_2c,local_40 + local_30);
  uStack_48 = CONCAT44(fStack_34 + fStack_24,fStack_38 + fStack_28);
  *(undefined8 *)(param_1 + 0xc) = local_50;
  *(undefined8 *)(param_1 + 10) = uVar1;
  *(undefined8 *)(param_1 + 0xe) = uStack_48;
  return;
}

