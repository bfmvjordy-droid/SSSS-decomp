// rea decompile_all
// name: FUN_00589560
// address: 0x589560
// body: available
// range: 0x589560-0x58993f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00589560(int param_1)

{
  float *pfVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  float local_50;
  float local_4c;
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
  
  FUN_00607c90();
  switch(*(undefined4 *)(in_ECX + 0x2e0)) {
  case 0:
    pfVar1 = (float *)FUN_00540b60(local_130);
    local_20 = *pfVar1;
    local_1c = pfVar1[1];
    local_18 = pfVar1[2];
    local_14 = pfVar1[3];
    pfVar1 = (float *)FUN_0053f9a0(local_110);
    local_30 = *pfVar1;
    local_2c = pfVar1[1];
    local_28 = pfVar1[2];
    local_24 = pfVar1[3];
    pfVar1 = (float *)FUN_0053f5f0(local_90);
    local_3c = pfVar1[1];
    local_34 = pfVar1[3];
    puVar3 = (&PTR_s_IMG_A_01ae4360)[param_1];
    uVar2 = *(undefined4 *)(in_ECX + 0x160);
    break;
  case 1:
    pfVar1 = (float *)FUN_00540b60(local_f0);
    local_20 = *pfVar1;
    local_1c = pfVar1[1];
    local_18 = pfVar1[2];
    local_14 = pfVar1[3];
    pfVar1 = (float *)FUN_0053f9a0(local_b0);
    local_2c = pfVar1[1];
    local_30 = *pfVar1;
    local_28 = pfVar1[2];
    local_24 = pfVar1[3];
    pfVar1 = (float *)FUN_0053f5f0(local_60);
    local_40 = *pfVar1;
    local_3c = pfVar1[1];
    local_38 = pfVar1[2];
    local_34 = pfVar1[3];
    (**(code **)(**(int **)(in_ECX + 0x2dc) + 0x5c))
              (*(undefined4 *)(in_ECX + 0x170),(&PTR_s_IMG_A_01ae44c0)[param_1]);
    goto switchD_00589594_default;
  case 2:
    pfVar1 = (float *)FUN_00540b60(local_d0);
    local_20 = *pfVar1;
    local_1c = pfVar1[1];
    local_18 = pfVar1[2];
    local_14 = pfVar1[3];
    pfVar1 = (float *)FUN_0053f9a0(local_70);
    local_30 = *pfVar1;
    local_2c = pfVar1[1];
    local_28 = pfVar1[2];
    local_24 = pfVar1[3];
    pfVar1 = (float *)FUN_0053f5f0(local_80);
    local_3c = pfVar1[1];
    local_34 = pfVar1[3];
    puVar3 = (&PTR_s_IMG_A_01ae4434)[param_1];
    uVar2 = *(undefined4 *)(in_ECX + 0x168);
    break;
  case 3:
    pfVar1 = (float *)FUN_00540b60(local_a0);
    local_20 = *pfVar1;
    local_1c = pfVar1[1];
    local_18 = pfVar1[2];
    local_14 = pfVar1[3];
    pfVar1 = (float *)FUN_0053f9a0(local_c0);
    local_2c = pfVar1[1];
    local_30 = *pfVar1;
    local_28 = pfVar1[2];
    local_24 = pfVar1[3];
    pfVar1 = (float *)FUN_0053f5f0(local_e0);
    local_40 = *pfVar1;
    local_3c = pfVar1[1];
    local_38 = pfVar1[2];
    local_34 = pfVar1[3];
    (**(code **)(**(int **)(in_ECX + 0x2dc) + 0x5c))
              (*(undefined4 *)(in_ECX + 0x164),(&PTR_s_IMG_A_01ae43d0)[param_1]);
    goto switchD_00589594_default;
  case 4:
    pfVar1 = (float *)FUN_00540b60(local_100);
    local_20 = *pfVar1;
    local_1c = pfVar1[1];
    local_18 = pfVar1[2];
    local_14 = pfVar1[3];
    pfVar1 = (float *)FUN_0053f9a0(local_120);
    local_30 = *pfVar1;
    local_2c = pfVar1[1];
    local_28 = pfVar1[2];
    local_24 = pfVar1[3];
    pfVar1 = (float *)FUN_0053f5f0(local_140);
    local_3c = pfVar1[1];
    local_34 = pfVar1[3];
    puVar3 = (&PTR_s_IMG_A_01ae4470)[param_1];
    uVar2 = *(undefined4 *)(in_ECX + 0x16c);
    break;
  default:
    goto switchD_00589594_default;
  }
  local_40 = *pfVar1;
  local_38 = pfVar1[2];
  (**(code **)(**(int **)(in_ECX + 0x2dc) + 0x5c))(uVar2,puVar3);
switchD_00589594_default:
  (**(code **)(**(int **)(in_ECX + 0x2dc) + 0x1c))(1);
  FUN_00508100();
  FUN_00540c50(0);
  (**(code **)(**(int **)(in_ECX + 0x2dc) + 0x4c))(local_30,local_2c);
  local_20 = (local_40 - local_20) * local_30 + local_20;
  local_1c = (local_3c - local_1c) * local_2c + local_1c;
  FUN_0053f5f0(&local_50);
  FUN_00413350(&local_50);
  local_20 = (local_50 * local_30) / _DAT_01ae4514 + local_20;
  local_1c = (local_4c * local_2c) / _DAT_01ae4514 + local_1c;
  local_18 = 0.0;
  (**(code **)(**(int **)(in_ECX + 0x2dc) + 0x34))(&local_20);
  return;
}

