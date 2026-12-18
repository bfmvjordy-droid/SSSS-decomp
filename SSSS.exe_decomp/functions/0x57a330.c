// rea decompile_all
// name: FUN_0057a330
// address: 0x57a330
// body: available
// range: 0x57a330-0x57b26c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0057a330(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f09316;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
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
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(param_1,"BG02_1_base");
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
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"BG02_1_grd00");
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
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(param_1,"POS_light00_oya");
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
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(param_1,"POS_light01_oya");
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
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))(param_1,"ACT_light01_R00");
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x54))(param_1,"POS_light01_oya");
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
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(param_1,"ACT_light01_R01");
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x54))(param_1,"POS_light01_oya");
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
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(param_1,"ACT_light01_R02");
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x54))(param_1,"POS_light01_oya");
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
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))(param_1,"ACT_light01_R03");
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x54))(param_1,"POS_light01_oya");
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
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x5c))(param_1,"ACT_light01_L00");
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x54))(param_1,"POS_light01_oya");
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
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x5c))(param_1,"ACT_light01_L01");
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x54))(param_1,"POS_light01_oya");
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
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x5c))(param_1,"ACT_light01_L02");
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x54))(param_1,"POS_light01_oya");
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
  (**(code **)(**(int **)(in_ECX + 400) + 0x5c))(param_1,"ACT_light01_L03");
  (**(code **)(**(int **)(in_ECX + 400) + 0x54))(param_1,"POS_light01_oya");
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
  (**(code **)(**(int **)(in_ECX + 0x194) + 0x5c))(param_1,"ACT_light01_R04");
  (**(code **)(**(int **)(in_ECX + 0x194) + 0x54))(param_1,"POS_light01_oya");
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
  (**(code **)(**(int **)(in_ECX + 0x198) + 0x5c))(param_1,"ACT_light01_R05");
  (**(code **)(**(int **)(in_ECX + 0x198) + 0x54))(param_1,"POS_light01_oya");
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
  (**(code **)(**(int **)(in_ECX + 0x19c) + 0x5c))(param_1,"ACT_light01_R06");
  (**(code **)(**(int **)(in_ECX + 0x19c) + 0x54))(param_1,"POS_light01_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x19c));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xf;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1a0) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x5c))(param_1,"ACT_light01_R07");
  (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x54))(param_1,"POS_light01_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a0));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x10;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1a4) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x5c))(param_1,"ACT_light01_L04");
  (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x54))(param_1,"POS_light01_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a4));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x11;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1a8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1a8) + 0x5c))(param_1,"ACT_light01_L05");
  (**(code **)(**(int **)(in_ECX + 0x1a8) + 0x54))(param_1,"POS_light01_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a8));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x12;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1ac) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x5c))(param_1,"ACT_light01_L06");
  (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x54))(param_1,"POS_light01_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1ac));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x13;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1b0) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1b0) + 0x5c))(param_1,"ACT_light01_L07");
  (**(code **)(**(int **)(in_ECX + 0x1b0) + 0x54))(param_1,"POS_light01_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1b0));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x14;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1b4) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1b4) + 0x5c))(param_1,"POS_bble00_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1b4));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x15;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1b8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1b8) + 0x5c))(param_1,"POS_bbl00_00");
  (**(code **)(**(int **)(in_ECX + 0x1b8) + 0x54))(param_1,"POS_bble00_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1b8));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x16;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1bc) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1bc) + 0x5c))(param_1,"POS_bbl00_01");
  (**(code **)(**(int **)(in_ECX + 0x1bc) + 0x54))(param_1,"POS_bble00_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1bc));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x17;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1c0) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1c0) + 0x5c))(param_1,"POS_bbl00_02");
  (**(code **)(**(int **)(in_ECX + 0x1c0) + 0x54))(param_1,"POS_bble00_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1c0));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x18;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1c4) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1c4) + 0x5c))(param_1,"POS_bbl00_03");
  (**(code **)(**(int **)(in_ECX + 0x1c4) + 0x54))(param_1,"POS_bble00_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1c4));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x19;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1c8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1c8) + 0x5c))(param_1,"POS_bbl00_04");
  (**(code **)(**(int **)(in_ECX + 0x1c8) + 0x54))(param_1,"POS_bble00_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1c8));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x1a;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1cc) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1cc) + 0x5c))(param_1,"POS_bbl00_05");
  (**(code **)(**(int **)(in_ECX + 0x1cc) + 0x54))(param_1,"POS_bble00_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1cc));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x1b;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1d0) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1d0) + 0x5c))(param_1,"POS_bbl00_06");
  (**(code **)(**(int **)(in_ECX + 0x1d0) + 0x54))(param_1,"POS_bble00_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1d0));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x1c;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1d4) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1d4) + 0x5c))(param_1,"POS_bbl00_07");
  (**(code **)(**(int **)(in_ECX + 0x1d4) + 0x54))(param_1,"POS_bble00_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1d4));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x1d;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1d8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x5c))(param_1,"POS_bble01_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1d8));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x1e;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1dc) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1dc) + 0x5c))(param_1,"POS_bbl01_00");
  (**(code **)(**(int **)(in_ECX + 0x1dc) + 0x54))(param_1,"POS_bble01_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1dc));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x1f;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1e0) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1e0) + 0x5c))(param_1,"POS_bbl01_01");
  (**(code **)(**(int **)(in_ECX + 0x1e0) + 0x54))(param_1,"POS_bble01_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e0));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x20;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1e4) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1e4) + 0x5c))(param_1,"POS_bbl01_02");
  (**(code **)(**(int **)(in_ECX + 0x1e4) + 0x54))(param_1,"POS_bble01_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e4));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x21;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1e8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1e8) + 0x5c))(param_1,"POS_bbl01_03");
  (**(code **)(**(int **)(in_ECX + 0x1e8) + 0x54))(param_1,"POS_bble01_oya");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e8));
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  ExceptionList = local_10;
  return;
}

