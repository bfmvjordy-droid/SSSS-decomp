// rea decompile_all
// name: FUN_0059d140
// address: 0x59d140
// body: available
// range: 0x59d140-0x59d46f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0059d140(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined **ppuVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_3;
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0aed2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)(in_ECX + 0x160) = param_1;
  *(int *)(in_ECX + 0x164) = param_2;
  *(int *)(in_ECX + 0x168) = param_3;
  FUN_0059c420();
  ppuVar4 = &PTR_s_WIN_coL_0L_01ae52e8 + iVar2 * 6;
  param_2 = 6;
  do {
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0;
    if (iVar2 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = FUN_005468a0();
    }
    local_8 = 0xffffffff;
    FUN_00599490(param_1,uVar1,*ppuVar4,(&PTR_s_POS_win_co0L_01ae52e0)[param_3]);
    FUN_00508110(param_1);
    FUN_0059c9d0(&param_1);
    ppuVar4 = ppuVar4 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  FUN_0059c420();
  ppuVar4 = &PTR_s_WIN_coL_1L_01ae52c8 + param_3 * 3;
  param_2 = 3;
  do {
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 1;
    if (iVar2 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = FUN_005468a0();
    }
    local_8 = 0xffffffff;
    FUN_00599490(param_1,uVar1,*ppuVar4,(&PTR_s_POS_win_co1L_01ae52c0)[param_3]);
    FUN_00508110(param_1);
    FUN_0059c9d0(&param_1);
    ppuVar4 = ppuVar4 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  FUN_0059c420();
  ppuVar4 = &PTR_s_CSR_tLL_dec_01ae52b0 + param_3 * 2;
  param_2 = 2;
  do {
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (iVar2 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = FUN_005468a0();
    }
    local_8 = 0xffffffff;
    FUN_00599490(param_1,uVar1,*ppuVar4,(&PTR_s_POS_win_co0L_01ae52e0)[param_3]);
    FUN_00508110(param_1);
    FUN_0059c9d0(&param_1);
    ppuVar4 = ppuVar4 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  FUN_0059c470();
  param_1 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 3;
  if (param_1 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = FUN_00598f10();
  }
  iVar2 = param_3;
  local_8 = 0xffffffff;
  FUN_005994e0(param_2,uVar1,(&PTR_s_SYS_typeL_01ae52a0)[param_3],
               (&PTR_s_POS_sysL_type_01ae52a8)[param_3]);
  FUN_00508110(param_2);
  FUN_0059ca60(&param_2);
  FUN_0059a440(0);
  if (iVar2 == 1) {
    param_3 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (param_3 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005468a0();
    }
    *(undefined4 *)(in_ECX + 0x18c) = uVar3;
    local_8 = 0xffffffff;
    FUN_00599490(uVar3,uVar1,"FADE_co0R",PTR_s_POS_win_co0R_01ae52e4);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
    param_3 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 5;
    if (param_3 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005468a0();
    }
    *(undefined4 *)(in_ECX + 400) = uVar3;
    local_8 = 0xffffffff;
    FUN_00599490(uVar3,uVar1,"FADE_co1R",PTR_s_POS_win_co1R_01ae52c4);
    FUN_00508110(*(undefined4 *)(in_ECX + 400));
  }
  ExceptionList = local_10;
  return;
}

