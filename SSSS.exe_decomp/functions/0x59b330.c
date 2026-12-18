// rea decompile_all
// name: FUN_0059b330
// address: 0x59b330
// body: available
// range: 0x59b330-0x59b5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0059b330(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  char *pcVar4;
  char local_110 [128];
  char local_90 [128];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0ad29;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  iVar3 = param_4 + 9;
  *(int *)(in_ECX + 0x168) = param_3;
  *(int *)(in_ECX + 0x16c) = param_4;
  if (param_3 == 2) {
    sprintf(local_110,PTR_s_PLT_co_key_d_01ae51c4,param_4);
    pcVar4 = PTR_s_POS_pltC_co_key_d_01ae51c0;
    iVar1 = *(int *)(in_ECX + 0x16c);
  }
  else {
    sprintf(local_110,(&PTR_s_PLT_coL__d_01ae519c)[param_3 * 5],iVar3);
    pcVar4 = (&PTR_s_POS_pltL_co_d_01ae5198)[param_3 * 5];
    iVar1 = iVar3;
  }
  sprintf(local_90,pcVar4,iVar1);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005468a0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x170) = uVar2;
  FUN_00599490(uVar2,param_1,local_110,local_90);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  if (param_3 == 2) {
    sprintf(local_110,PTR_s_CSR_co_key_d_dec_01ae51c8,*(undefined4 *)(in_ECX + 0x16c));
    pcVar4 = PTR_s_POS_pltC_co_key_d_01ae51c0;
    iVar1 = *(int *)(in_ECX + 0x16c);
  }
  else {
    sprintf(local_110,(&PTR_s_CSR_coL_d_dec_01ae51a0)[param_3 * 5],iVar3);
    pcVar4 = (&PTR_s_POS_pltL_co_d_01ae5198)[param_3 * 5];
    iVar1 = iVar3;
  }
  sprintf(local_90,pcVar4,iVar1);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005468a0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x174) = uVar2;
  FUN_00599490(uVar2,param_1,local_110,local_90);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  if (param_3 == 2) {
    sprintf(local_110,PTR_s_SYS_co_key_d_01ae51d0,*(undefined4 *)(in_ECX + 0x16c));
    iVar3 = *(int *)(in_ECX + 0x16c);
    pcVar4 = PTR_s_POS_sys_key_d_01ae51cc;
  }
  else {
    sprintf(local_110,(&PTR_s_SYS_coL__d_01ae51a8)[param_3 * 5],iVar3);
    pcVar4 = (&PTR_s_POS_sysL__d_01ae51a4)[param_3 * 5];
  }
  sprintf(local_90,pcVar4,iVar3);
  iVar3 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 2;
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00598f10();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x178) = uVar2;
  FUN_005994e0(uVar2,param_1,local_110,local_90);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  FUN_0059a610(0,0);
  ExceptionList = local_10;
  return;
}

