// rea decompile_all
// name: FUN_004dae10
// address: 0x4dae10
// body: available
// range: 0x4dae10-0x4db0dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004dae10(float *param_1,undefined8 *param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_EAX;
  undefined8 *puVar6;
  int unaff_EDI;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar5 = *(int *)(in_EAX + 0x20);
  FUN_004d9850(&local_20,*(undefined4 *)(iVar5 + 0x40));
  FUN_004134e0(*(undefined4 *)(unaff_EDI + 0x20),*(undefined4 *)(unaff_EDI + 0x24),
               *(undefined4 *)(unaff_EDI + 0x28),0x3f800000);
  FUN_004134e0(*(undefined4 *)(unaff_EDI + 0x10),*(undefined4 *)(unaff_EDI + 0x14),
               *(undefined4 *)(unaff_EDI + 0x18),0x3f800000);
  FUN_0041c140(&local_50,*(undefined4 *)(param_3 + 0x80));
  fVar1 = *(float *)(param_3 + 0x84);
  FUN_0041c140(&local_30,fVar1);
  local_40 = local_50 - local_30;
  fStack_3c = fStack_4c - fStack_2c;
  fStack_38 = fStack_48 - fStack_28;
  fStack_34 = fStack_44 - fStack_24;
  local_50 = local_50 + local_30;
  fStack_4c = fStack_4c + fStack_2c;
  fStack_48 = fStack_48 + fStack_28;
  fStack_44 = fStack_44 + fStack_24;
  FUN_0041c140(&local_30,*(float *)(unaff_EDI + 0x5c) * fVar1);
  *(ulonglong *)(param_1 + 4) =
       CONCAT44(fStack_1c + fStack_4c + fStack_2c,local_20 + local_50 + local_30);
  *(ulonglong *)(param_1 + 6) =
       CONCAT44(fStack_14 + fStack_44 + fStack_24,fStack_18 + fStack_48 + fStack_28);
  *param_1 = (local_20 - local_40) + local_30;
  param_1[1] = (fStack_1c - fStack_3c) + fStack_2c;
  param_1[2] = (fStack_18 - fStack_38) + fStack_28;
  param_1[3] = (fStack_14 - fStack_34) + fStack_24;
  local_30 = local_20 + local_40;
  fStack_2c = fStack_1c + fStack_3c;
  fStack_28 = fStack_18 + fStack_38;
  fStack_24 = fStack_14 + fStack_34;
  *(ulonglong *)(param_1 + 8) = CONCAT44(fStack_1c - fStack_4c,local_20 - local_50);
  *(ulonglong *)(param_1 + 0xc) = CONCAT44(fStack_2c,local_30);
  *(ulonglong *)(param_1 + 0xe) = CONCAT44(fStack_24,fStack_28);
  uVar2 = *(undefined4 *)(unaff_EDI + 0x38);
  uVar3 = *(undefined4 *)(unaff_EDI + 0x34);
  uVar4 = *(undefined4 *)(unaff_EDI + 0x30);
  *(ulonglong *)(param_1 + 10) = CONCAT44(fStack_14 - fStack_44,fStack_18 - fStack_48);
  FUN_004134e0(uVar4,uVar3,uVar2,0x3f800000);
  FUN_004134e0(-local_30,-fStack_2c,-fStack_28,0x3f800000);
  FUN_0041c0c0();
  puVar6 = (undefined8 *)FUN_00429690(&local_20);
  *param_2 = *puVar6;
  param_2[1] = puVar6[1];
  param_2[2] = CONCAT44(fStack_4c,local_50);
  param_2[3] = CONCAT44(fStack_44,fStack_48);
  puVar6 = (undefined8 *)FUN_00429690(&local_20);
  param_2[4] = *puVar6;
  param_2[5] = puVar6[1];
  param_2[6] = CONCAT44(fStack_3c,local_40);
  param_2[7] = CONCAT44(fStack_34,fStack_38);
  FUN_004d9770(&local_30,*(undefined4 *)(iVar5 + 0x80));
  return;
}

