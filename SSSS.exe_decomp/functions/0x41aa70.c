// rea decompile_all
// name: FUN_0041aa70
// address: 0x41aa70
// body: available
// range: 0x41aa70-0x41ad6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0041aa70(int param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  float *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  float unaff_EDI;
  float10 fVar5;
  int local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_58;
  int local_54;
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
  
  local_54 = param_1 + 0xa64;
  if (local_54 != 0) {
    local_a0 = *param_2;
    fStack_9c = param_2[1];
    fStack_98 = param_2[2];
    fStack_94 = param_2[3];
    FUN_0041c000(&local_a0);
    if ((fStack_9c == 0.0) && (fStack_98 == 0.0)) {
      fStack_8c = 1.0;
      fStack_88 = 0.0;
    }
    else {
      fStack_8c = fStack_98;
      fStack_88 = -fStack_9c;
    }
    local_90 = 0.0;
    fStack_84 = 0.0;
    FUN_0041c000(&local_90);
    FUN_0041bf80(&local_a0,&local_90);
    FUN_0041c000(&local_80);
    fStack_9c = in_EAX[1];
    local_a0 = *in_EAX;
    fStack_98 = in_EAX[2];
    fStack_94 = in_EAX[3];
    local_30 = param_3 * local_90;
    fStack_2c = param_3 * fStack_8c;
    fStack_28 = param_3 * fStack_88;
    fStack_24 = param_3 * fStack_84;
    local_50 = param_3 * local_80;
    fStack_4c = param_3 * fStack_7c;
    fStack_48 = param_3 * fStack_78;
    fStack_44 = param_3 * fStack_74;
    if (param_3 != 0.0) {
      FUN_0041a6f0(&local_a0,&local_30);
    }
    local_70 = *in_EAX;
    fStack_6c = in_EAX[1];
    fStack_68 = in_EAX[2];
    fStack_64 = in_EAX[3];
    local_20 = *param_2 + local_70;
    fStack_1c = param_2[1] + fStack_6c;
    fStack_18 = param_2[2] + fStack_68;
    fStack_14 = param_2[3] + fStack_64;
    local_40 = param_4 * local_90;
    fStack_3c = param_4 * fStack_8c;
    fStack_38 = param_4 * fStack_88;
    fStack_34 = param_4 * fStack_84;
    local_90 = param_4 * local_80;
    fStack_8c = param_4 * fStack_7c;
    fStack_88 = param_4 * fStack_78;
    fStack_84 = param_4 * fStack_74;
    if (param_4 != 0.0) {
      FUN_0041a6f0(&local_20,&local_40);
    }
    if (*(int *)(param_1 + 0xa6c) == 0) {
      local_a4 = 0;
    }
    else {
      local_a4 = (**(code **)(**(int **)(param_1 + 0xa6c) + 0x14))(0x100,0x10);
    }
    iVar3 = 8;
    pfVar4 = (float *)(local_a4 + 0x18);
    do {
      fVar5 = (float10)_CIsin();
      local_58 = (float)fVar5;
      fVar5 = (float10)_CIcos();
      fVar1 = (float)fVar5;
      local_80 = local_a0 + local_58 * local_30 + fVar1 * local_50;
      fStack_7c = fStack_9c + local_58 * fStack_2c + fVar1 * fStack_4c;
      fStack_78 = fStack_98 + local_58 * fStack_28 + fVar1 * fStack_48;
      fStack_74 = fStack_94 + local_58 * fStack_24 + fVar1 * fStack_44;
      pfVar4[-6] = local_80;
      pfVar4[-3] = unaff_EDI;
      pfVar4[-5] = fStack_7c;
      local_70 = local_20 + local_58 * local_40 + fVar1 * local_90;
      fStack_6c = fStack_1c + local_58 * fStack_3c + fVar1 * fStack_8c;
      fStack_68 = fStack_18 + local_58 * fStack_38 + fVar1 * fStack_88;
      fStack_64 = fStack_14 + local_58 * fStack_34 + fVar1 * fStack_84;
      pfVar4[-4] = fStack_78;
      pfVar4[1] = unaff_EDI;
      iVar3 = iVar3 + -1;
      pfVar4[-2] = local_70;
      pfVar4[-1] = fStack_6c;
      *pfVar4 = fStack_68;
      pfVar4 = pfVar4 + 8;
    } while (iVar3 != 0);
    puVar2 = (undefined4 *)(**(code **)(**(int **)(local_54 + 8) + 0x10))(6,4);
    *puVar2 = 0x210006;
    puVar2[1] = 2;
    puVar2[2] = 8;
    puVar2[3] = 0;
    puVar2[4] = 0x10;
    puVar2[5] = fVar1;
  }
  return;
}

