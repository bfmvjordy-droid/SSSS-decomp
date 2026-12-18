// rea decompile_all
// name: FUN_00556520
// address: 0x556520
// body: available
// range: 0x556520-0x556de8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00556520(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0744d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x1a0) = param_2;
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x164) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))
            (param_1,(&PTR_s_ALL_cosmoL_01ad7cd0)[*(int *)(in_ECX + 0x1a0) * 7]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x168) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))
            (param_1,(&PTR_s_IMG_csm00L_01ad7cd4)[*(int *)(in_ECX + 0x1a0) * 7]);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x54))
            (param_1,(&PTR_s_ALL_cosmoL_01ad7cd0)[*(int *)(in_ECX + 0x1a0) * 7]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x16c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))
            (param_1,(&PTR_s_EF_csmmax00L_01ad7cd8)[*(int *)(in_ECX + 0x1a0) * 7]);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x54))
            (param_1,(&PTR_s_ALL_cosmoL_01ad7cd0)[*(int *)(in_ECX + 0x1a0) * 7]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x170) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))
            (param_1,(&PTR_s_POS_csm01L_01ad7cdc)[*(int *)(in_ECX + 0x1a0) * 7]);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x54))
            (param_1,(&PTR_s_ALL_cosmoL_01ad7cd0)[*(int *)(in_ECX + 0x1a0) * 7]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 4;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x174) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))
            (param_1,(&PTR_s_IMG_csm01L_01ad7ce0)[*(int *)(in_ECX + 0x1a0) * 7]);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x54))
            (param_1,(&PTR_s_POS_csm01L_01ad7cdc)[*(int *)(in_ECX + 0x1a0) * 7]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 5;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x178) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))
            (param_1,(&PTR_s_EF_csmlow01L_01ad7ce4)[*(int *)(in_ECX + 0x1a0) * 7]);
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x54))
            (param_1,(&PTR_s_POS_csm01L_01ad7cdc)[*(int *)(in_ECX + 0x1a0) * 7]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 6;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x17c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))
            (param_1,(&PTR_s_EF_csmneed01L_01ad7ce8)[*(int *)(in_ECX + 0x1a0) * 7]);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x54))
            (param_1,(&PTR_s_POS_csm01L_01ad7cdc)[*(int *)(in_ECX + 0x1a0) * 7]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 7;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x180) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))
            (param_1,(&PTR_s_ALL_ssL_01ad7d08)[*(int *)(in_ECX + 0x1a0) * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 8;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x184) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x5c))
            (param_1,(&PTR_s_POS_ss00L_01ad7d0c)[*(int *)(in_ECX + 0x1a0) * 8]);
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x54))
            (param_1,(&PTR_s_ALL_ssL_01ad7d08)[*(int *)(in_ECX + 0x1a0) * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x184));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 9;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x188) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x5c))
            (param_1,(&PTR_s_PLT_ss00L_01ad7d10)[*(int *)(in_ECX + 0x1a0) * 8]);
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x54))
            (param_1,(&PTR_s_POS_ss00L_01ad7d0c)[*(int *)(in_ECX + 0x1a0) * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x188));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 10;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x18c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x5c))
            (param_1,(&PTR_s_EF_ss00L_01ad7d14)[*(int *)(in_ECX + 0x1a0) * 8]);
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x54))
            (param_1,(&PTR_s_POS_ss00L_01ad7d0c)[*(int *)(in_ECX + 0x1a0) * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xb;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 400) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 400) + 0x5c))
            (param_1,(&PTR_s_POS_ss_efL_01ad7d18)[*(int *)(in_ECX + 0x1a0) * 8]);
  (**(code **)(**(int **)(in_ECX + 400) + 0x54))
            (param_1,(&PTR_s_ALL_ssL_01ad7d08)[*(int *)(in_ECX + 0x1a0) * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 400));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x194) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x194) + 0x5c))
            (param_1,(&PTR_s_EF_ss_start00L_01ad7d1c)[*(int *)(in_ECX + 0x1a0) * 8]);
  (**(code **)(**(int **)(in_ECX + 0x194) + 0x54))
            (param_1,(&PTR_s_POS_ss_efL_01ad7d18)[*(int *)(in_ECX + 0x1a0) * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x194));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xd;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x198) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x198) + 0x5c))
            (param_1,(&PTR_s_EF_ss_loopL_01ad7d20)[*(int *)(in_ECX + 0x1a0) * 8]);
  (**(code **)(**(int **)(in_ECX + 0x198) + 0x54))
            (param_1,(&PTR_s_POS_ss_efL_01ad7d18)[*(int *)(in_ECX + 0x1a0) * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x198));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xe;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x19c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x19c) + 0x5c))
            (param_1,(&PTR_s_EF_ss_endL_01ad7d24)[*(int *)(in_ECX + 0x1a0) * 8]);
  (**(code **)(**(int **)(in_ECX + 0x19c) + 0x54))
            (param_1,(&PTR_s_POS_ss_efL_01ad7d18)[*(int *)(in_ECX + 0x1a0) * 8]);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x19c));
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  ExceptionList = local_10;
  return;
}

