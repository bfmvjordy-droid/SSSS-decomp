// rea decompile_all
// name: FUN_0058a620
// address: 0x58a620
// body: available
// range: 0x58a620-0x58aa59 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058a620(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 local_130 [16];
  undefined1 local_120 [32];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e0;
  float local_dc;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f0a2db;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_0040e680(&local_d0,0x1c,4,&LAB_004639a0);
  local_d0 = 0.0;
  local_cc = 0.0;
  local_c8 = 0;
  local_bc = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_b0 = 0.0;
  local_ac = 0;
  local_a0 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  local_90 = 0;
  local_84 = 0.0;
  local_80 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0;
  local_68 = 0.0;
  local_64 = 0.0;
  if (-1 < *(int *)(in_ECX + 0x20c)) {
    FUN_0053f5f0(local_120);
    FUN_0053f5f0(&local_f0);
    uVar3 = FUN_0053fc30();
    FUN_0053e4c0(uVar3);
    local_14 = 0;
    fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x16c) + 0x74))();
    local_28 = (float)fVar6;
    fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x16c) + 0x78))();
    local_24 = (float)fVar6;
    fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x168) + 0x74))();
    local_2c = (float)fVar6;
    fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x168) + 0x78))();
    local_54 = (float)fVar6;
    fVar7 = (float10)_DAT_01ae4514;
    local_58 = (float)(((float10)10.0 / (float10)local_2c) / fVar7);
    local_5c = (float)(((float10)10.0 / fVar6) / fVar7);
    local_28 = (float)(((float10)local_28 / (float10)local_2c) / fVar7);
    local_24 = (float)(((float10)local_24 / fVar6) / fVar7);
    local_d0 = local_f8 + local_f0;
    local_cc = local_100 + local_ec;
    local_b4 = local_f4 + local_f0;
    local_94 = local_ec + local_fc;
    local_b0 = local_cc;
    local_98 = local_d0;
    local_7c = local_b4;
    local_78 = local_94;
    pfVar4 = (float *)FUN_00413370(&local_50,local_120);
    local_40 = *pfVar4;
    local_3c = pfVar4[1];
    local_38 = pfVar4[2];
    local_34 = pfVar4[3];
    local_e0 = (local_2c * 0.5 + local_40) / local_2c - local_28 * 0.5;
    local_dc = (local_54 * 0.5 + local_3c) / local_54 - local_24 * 0.5;
    fVar1 = local_e0 + local_58;
    fVar2 = local_dc + local_5c;
    local_bc = fVar1 * 0.625;
    local_b8 = fVar2 * 0.3515625;
    local_a0 = (fVar1 + local_28) * 0.625;
    local_9c = fVar2 * 0.3515625;
    local_84 = fVar1 * 0.625;
    local_80 = (fVar2 + local_24) * 0.3515625;
    local_68 = (fVar1 + local_28) * 0.625;
    local_64 = (fVar2 + local_24) * 0.3515625;
    FUN_0053fdf0(&local_d0);
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x18))(1);
    FUN_004134e0(local_f0,local_ec,0x42c80000,0x3f800000);
    if (0.0 < *(float *)(in_ECX + 0x240)) {
      uVar3 = FUN_0053f5f0(local_130);
      FUN_00413370(&local_50,uVar3);
      FUN_0041c120(_DAT_01ae4514);
      FUN_00413350(&local_50);
    }
    (**(code **)(**(int **)(in_ECX + 0x1b0 + *(int *)(in_ECX + 0x20c) * 4) + 0x34))(&local_40);
    (**(code **)(**(int **)(in_ECX + 0x1b0 + *(int *)(in_ECX + 0x20c) * 4) + 0x18))(1);
    FUN_00586220(param_1);
    iVar5 = 0;
    do {
      FUN_004134e0(0,0,0,0x3f800000);
      if (iVar5 == 0) {
        local_50 = (local_e0 / local_28) * 1280.0 * -1.0;
      }
      else if (iVar5 == 1) {
        local_4c = (((local_dc + local_24) - 1.0) * -720.0) / local_24;
      }
      else if (iVar5 == 2) {
        local_4c = (local_dc * -720.0) / local_24;
      }
      (**(code **)(**(int **)(in_ECX + 0x200 + iVar5 * 4) + 0x34))(&local_50);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
  }
  ExceptionList = local_1c;
  return;
}

