// rea decompile_all
// name: FUN_004dca70
// address: 0x4dca70
// body: available
// range: 0x4dca70-0x4dcdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004dca70(float *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_EAX;
  float *pfVar2;
  float *unaff_EDI;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar1 = *(int *)(in_EAX + 0x20);
  FUN_004d9850(&local_50,*(undefined4 *)(iVar1 + 0x40));
  FUN_0041c000(param_3 + 0x30);
  fVar3 = *(float *)(param_3 + 0x84);
  pfVar2 = (float *)FUN_0041c140(&local_20,fVar3);
  local_30 = *pfVar2 + local_50;
  fStack_2c = pfVar2[1] + fStack_4c;
  fStack_28 = pfVar2[2] + fStack_48;
  fStack_24 = pfVar2[3] + fStack_44;
  FUN_004134e0(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44),
               *(undefined4 *)(param_2 + 0x48),0x3f800000);
  local_70 = local_50 - local_60;
  fStack_6c = fStack_4c - fStack_5c;
  fStack_68 = fStack_48 - fStack_58;
  fStack_64 = fStack_44 - fStack_54;
  FUN_0041bf80(&local_40,&local_70);
  FUN_0041c0c0();
  FUN_0045f0f0(&local_40,*(undefined4 *)(param_3 + 0x88),&local_60);
  FUN_0045f0f0(&local_20,*(undefined4 *)(param_3 + 0x80),&local_60);
  FUN_0041c140(&local_60,*(float *)(param_2 + 0x5c) * fVar3);
  *unaff_EDI = (local_30 - (float)local_40) + local_60;
  unaff_EDI[1] = (fStack_2c - local_40._4_4_) + fStack_5c;
  unaff_EDI[2] = (fStack_28 - (float)uStack_38) + fStack_58;
  unaff_EDI[3] = (fStack_24 - uStack_38._4_4_) + fStack_54;
  local_40 = CONCAT44(fStack_2c + local_40._4_4_ + fStack_5c,local_30 + (float)local_40 + local_60);
  uStack_38 = CONCAT44(fStack_24 + uStack_38._4_4_ + fStack_54,
                       fStack_28 + (float)uStack_38 + fStack_58);
  *(undefined8 *)(unaff_EDI + 4) = local_40;
  *(undefined8 *)(unaff_EDI + 6) = uStack_38;
  local_40 = CONCAT44(fStack_4c - fStack_1c,local_50 - local_20);
  uStack_38 = CONCAT44(fStack_44 - fStack_14,fStack_48 - fStack_18);
  *(undefined8 *)(unaff_EDI + 8) = local_40;
  *(undefined8 *)(unaff_EDI + 10) = uStack_38;
  fVar3 = local_50 + local_20;
  fVar4 = fStack_4c + fStack_1c;
  fVar5 = fStack_48 + fStack_18;
  fVar6 = fStack_44 + fStack_14;
  local_20 = local_50 + local_30;
  fStack_1c = fStack_4c + fStack_2c;
  fStack_18 = fStack_48 + fStack_28;
  fStack_14 = fStack_44 + fStack_24;
  local_40 = CONCAT44(fVar4,fVar3);
  uStack_38 = CONCAT44(fVar6,fVar5);
  *(undefined8 *)(unaff_EDI + 0xc) = local_40;
  *(undefined8 *)(unaff_EDI + 0xe) = uStack_38;
  FUN_0045f0f0(&local_30,0x3f000000,&local_20);
  FUN_004134e0(-local_70,-fStack_6c,-fStack_68,0x3f800000);
  FUN_0041c0c0();
  local_40._0_4_ = (float)*(undefined8 *)unaff_EDI;
  local_40._4_4_ = (float)((ulonglong)*(undefined8 *)unaff_EDI >> 0x20);
  uStack_38._0_4_ = (float)*(undefined8 *)(unaff_EDI + 2);
  uStack_38._4_4_ = (float)((ulonglong)*(undefined8 *)(unaff_EDI + 2) >> 0x20);
  *param_1 = (float)local_40 - local_30;
  param_1[1] = local_40._4_4_ - fStack_2c;
  param_1[2] = (float)uStack_38 - fStack_28;
  param_1[3] = uStack_38._4_4_ - fStack_24;
  local_40._0_4_ = (float)*(undefined8 *)(unaff_EDI + 4);
  local_40._4_4_ = (float)((ulonglong)*(undefined8 *)(unaff_EDI + 4) >> 0x20);
  uStack_38._0_4_ = (float)*(undefined8 *)(unaff_EDI + 6);
  uStack_38._4_4_ = (float)((ulonglong)*(undefined8 *)(unaff_EDI + 6) >> 0x20);
  local_40 = CONCAT44(local_40._4_4_ - fStack_2c,(float)local_40 - local_30);
  uStack_38 = CONCAT44(uStack_38._4_4_ - fStack_24,(float)uStack_38 - fStack_28);
  *(undefined8 *)(param_1 + 4) = local_40;
  *(undefined8 *)(param_1 + 6) = uStack_38;
  local_40._0_4_ = (float)*(undefined8 *)(unaff_EDI + 8);
  local_40._4_4_ = (float)((ulonglong)*(undefined8 *)(unaff_EDI + 8) >> 0x20);
  uStack_38._0_4_ = (float)*(undefined8 *)(unaff_EDI + 10);
  uStack_38._4_4_ = (float)((ulonglong)*(undefined8 *)(unaff_EDI + 10) >> 0x20);
  local_40 = CONCAT44(local_40._4_4_ - fStack_2c,(float)local_40 - local_30);
  uStack_38 = CONCAT44(uStack_38._4_4_ - fStack_24,(float)uStack_38 - fStack_28);
  *(undefined8 *)(param_1 + 8) = local_40;
  *(undefined8 *)(param_1 + 10) = uStack_38;
  local_40._0_4_ = (float)*(undefined8 *)(unaff_EDI + 0xc);
  local_40._4_4_ = (float)((ulonglong)*(undefined8 *)(unaff_EDI + 0xc) >> 0x20);
  uStack_38._0_4_ = (float)*(undefined8 *)(unaff_EDI + 0xe);
  uStack_38._4_4_ = (float)((ulonglong)*(undefined8 *)(unaff_EDI + 0xe) >> 0x20);
  local_40 = CONCAT44(local_40._4_4_ - fStack_2c,(float)local_40 - local_30);
  uStack_38 = CONCAT44(uStack_38._4_4_ - fStack_24,(float)uStack_38 - fStack_28);
  *(undefined8 *)(param_1 + 0xc) = local_40;
  *(undefined8 *)(param_1 + 0xe) = uStack_38;
  FUN_004d9770(&local_50,*(undefined4 *)(iVar1 + 0x7c));
  return;
}

