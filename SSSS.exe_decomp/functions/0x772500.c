// rea decompile_all
// name: FUN_00772500
// address: 0x772500
// body: available
// range: 0x772500-0x772a18 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00772500(float *param_1)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  int in_EAX;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined4 *puVar8;
  float10 fVar9;
  undefined1 local_1a0 [128];
  undefined1 local_120 [64];
  undefined4 local_e0 [16];
  undefined1 local_a0 [28];
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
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
  
  puVar3 = PTR_DAT_01ed7834;
  *param_1 = *(float *)PTR_DAT_01ed7834;
  param_1[1] = *(float *)(puVar3 + 4);
  param_1[2] = *(float *)(puVar3 + 8);
  param_1[3] = *(float *)(puVar3 + 0xc);
  if ((in_EAX != 0) && (in_ECX != 0)) {
    uVar4 = FUN_00519b70(1);
    pfVar5 = &local_80;
    FUN_00519b60(pfVar5,uVar4);
    FUN_004cfb30(pfVar5,uVar4);
    pfVar5 = (float *)FUN_00770010();
    local_80 = *pfVar5;
    local_3c = pfVar5[1];
    local_78 = pfVar5[2];
    local_34 = pfVar5[3];
    local_7c = 0;
    local_40 = local_80;
    local_38 = local_78;
    local_48 = FUN_00519b60();
    local_50 = FUN_00770040();
    local_44 = FUN_00519b70(1);
    FUN_004cfb30(&local_40,local_44);
    FUN_00429db0(local_120,local_44);
    pfVar5 = (float *)FUN_00772400(local_a0);
    local_60 = *pfVar5;
    local_5c = pfVar5[1];
    local_58 = pfVar5[2];
    local_54 = pfVar5[3];
    FUN_00413370(&local_70,&local_40);
    iVar6 = FUN_007713b0();
    if (iVar6 == 0) {
      pfVar5 = (float *)FUN_0074bd20(local_a0,&local_70);
      local_40 = *pfVar5;
      local_3c = pfVar5[1];
      local_38 = pfVar5[2];
      local_34 = pfVar5[3];
      pfVar5 = (float *)FUN_0074bd20(local_a0,&local_60);
      local_20 = *pfVar5;
      local_1c = pfVar5[1];
      local_18 = pfVar5[2];
      local_14 = pfVar5[3];
      fVar9 = (float10)FUN_0074aa40(local_40 - local_20);
      fVar9 = (float10)FUN_00463880((float)fVar9);
      local_30 = (float)fVar9;
      fVar9 = (float10)FUN_0074aa40(local_3c - local_1c);
      fVar9 = (float10)FUN_00463880((float)fVar9);
      local_2c = (float)fVar9;
      iVar6 = FUN_00770050();
      if (iVar6 == 0) {
        if (*(float *)(local_50 + 0x10) < local_30) {
          return 0;
        }
        fVar1 = *(float *)(local_50 + 0x18);
      }
      else {
        if (*(float *)(local_50 + 0x14) < local_30) {
          return 0;
        }
        fVar1 = *(float *)(local_50 + 0x1c);
      }
      if (local_2c <= fVar1) {
        pfVar5 = (float *)FUN_00772450();
        local_40 = *pfVar5;
        local_3c = pfVar5[1];
        local_38 = pfVar5[2];
        local_34 = pfVar5[3];
        local_30 = local_70;
        local_2c = 0.0;
        local_28 = local_68;
        local_24 = (float)local_64;
        FUN_0041c0c0();
        local_20 = local_60;
        local_14 = local_54;
        local_1c = 0.0;
        local_18 = local_58;
        FUN_0041c0c0();
        fVar9 = (float10)FUN_00428ac0(-local_30,-local_28);
        local_4c = (float)fVar9;
        fVar9 = (float10)FUN_00428ac0(-local_20,-local_18);
        fVar9 = (float10)local_4c - fVar9;
        if (fVar9 <= (float10)3.1415927) {
          if (fVar9 < (float10)-3.1415927) {
            fVar9 = fVar9 + (float10)6.2831855;
          }
        }
        else {
          fVar9 = fVar9 - (float10)6.2831855;
        }
        local_84 = (float)(fVar9 + (float10)local_3c);
        fVar9 = (float10)FUN_00463880((float)(fVar9 + (float10)local_3c));
        local_4c = (float)fVar9;
        fVar9 = (float10)FUN_00413a60(0x42b40000);
        param_1[1] = local_84 - local_3c;
        if (fVar9 < (float10)local_4c) {
          return 1;
        }
        local_80 = *(float *)PTR_DAT_01ed7834;
        local_7c = *(undefined4 *)(PTR_DAT_01ed7834 + 4);
        local_78 = *(float *)(PTR_DAT_01ed7834 + 8);
        local_74 = *(undefined4 *)(PTR_DAT_01ed7834 + 0xc);
        FUN_00434ca0(local_84 - local_3c);
        FUN_0062f7b0(local_e0,local_44);
        puVar7 = (undefined4 *)FUN_0041c4f0(local_1a0,local_e0);
        puVar8 = local_e0;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_00622bd0(local_e0,local_44);
        fVar1 = local_60;
        local_28 = local_58;
        local_24 = local_54;
        local_2c = local_5c;
        FUN_004cfb70(local_120,local_44);
        local_1c = 0.0;
        local_18 = local_28;
        uVar4 = 0x3f800000;
        local_20 = fVar1;
        local_14 = local_24;
        fVar9 = (float10)FUN_00413450(0x3f800000);
        FUN_004134e0(0,local_2c,(float)-fVar9,uVar4);
        FUN_0041c0c0();
        local_20 = local_70;
        local_18 = local_68;
        local_14 = (float)local_64;
        local_1c = 0.0;
        uVar4 = 0x3f800000;
        fVar9 = (float10)FUN_00413450(0x3f800000);
        FUN_004134e0(0,local_6c,(float)-fVar9,uVar4);
        FUN_0041c0c0();
        FUN_004cce20(&local_30,&local_20);
        FUN_00428ce0(&local_80);
        local_3c = param_1[1] + local_3c;
        if (NAN(local_3c) || 0.0 < local_3c == (local_3c == 0.0)) {
          local_3c = -local_3c;
        }
        fVar1 = 1.0 - local_3c * 0.63661975;
        if (fVar1 <= 0.0) {
          fVar1 = 0.0;
        }
        fVar2 = fVar1 * 0.7 + 0.3;
        fVar1 = fVar2 * *(float *)(local_50 + 8);
        fVar2 = fVar2 * *(float *)(local_50 + 0xc);
        if (fVar1 <= local_80) {
          if (fVar2 < local_80) {
            *param_1 = fVar2;
            return 1;
          }
        }
        else {
          local_80 = fVar1;
        }
        *param_1 = local_80;
        return 1;
      }
    }
  }
  return 0;
}

