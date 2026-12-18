// rea decompile_all
// name: FUN_0057d110
// address: 0x57d110
// body: available
// range: 0x57d110-0x57d2a9 inclusive
// range: 0x57d2b0-0x57d363 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0057d110(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint uVar5;
  char *local_90 [4];
  char *local_80;
  char *local_7c;
  char *local_78;
  char *local_74;
  char *local_70;
  char *local_6c;
  char *local_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f09603;
  local_10 = ExceptionList;
  local_90[0] = "ACT_chap00";
  local_90[1] = "ACT_chap00_plt";
  local_90[2] = "ACT_chap00_txt";
  local_90[3] = "PLT_chap00";
  local_80 = "TXT_chap00";
  local_7c = "EF_chap00_sel";
  local_78 = "EF_chap00_dec";
  local_74 = "TXT_clear_00";
  local_70 = "ACT_chap01";
  local_6c = "ACT_chap01_plt";
  local_68 = "ACT_chap01_txt";
  local_64 = "PLT_chap01";
  local_60 = "TXT_chap01";
  local_5c = "EF_chap01_sel";
  local_58 = "EF_chap01_dec";
  local_54 = "TXT_clear_01";
  local_50 = "ACT_chap03";
  local_4c = "ACT_chap03_plt";
  local_48 = "ACT_chap03_txt";
  local_44 = "PLT_chap03";
  local_40 = "TXT_chap03";
  local_3c = "EF_chap03_sel";
  local_38 = "EF_chap03_dec";
  local_34 = "TXT_clear_03";
  local_30 = "ACT_chap02";
  local_2c = "ACT_chap02_plt";
  local_28 = "ACT_chap02_txt";
  local_24 = "PLT_chap02";
  local_20 = "TXT_chap02";
  local_1c = "EF_chap02_sel";
  local_18 = "EF_chap02_dec";
  local_14 = "TXT_clear_02";
  ExceptionList = local_90 + 0x20;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  uVar5 = 0;
  puVar4 = (undefined4 *)(in_ECX + 0x168);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(param_1,local_90[uVar5 + *(int *)(in_ECX + 0x164) * 8]);
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 8);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  uVar5 = 1;
  do {
    iVar1 = *(int *)(in_ECX + 0x164);
    if (uVar5 == 3) {
      (**(code **)(**(int **)(in_ECX + 0x174) + 0x54))(param_1,local_90[iVar1 * 8 + 1]);
      uVar3 = *(undefined4 *)(in_ECX + 0x174);
    }
    else if (uVar5 == 4) {
      (**(code **)(**(int **)(in_ECX + 0x178) + 0x54))(param_1,local_90[iVar1 * 8 + 2]);
      uVar3 = *(undefined4 *)(in_ECX + 0x178);
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x168 + uVar5 * 4) + 0x54))(param_1,local_90[iVar1 * 8]);
      uVar3 = *(undefined4 *)(in_ECX + 0x168 + uVar5 * 4);
    }
    FUN_00508110(uVar3);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 8);
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  ExceptionList = local_10;
  return;
}

