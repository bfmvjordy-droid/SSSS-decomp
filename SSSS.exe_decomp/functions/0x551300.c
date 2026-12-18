// rea decompile_all
// name: FUN_00551300
// address: 0x551300
// body: available
// range: 0x551300-0x55150a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00551300(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  char local_15c [64];
  char local_11c [64];
  char local_dc [64];
  char local_9c [64];
  char local_5c [64];
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f06d66;
  local_10 = ExceptionList;
  iVar4 = 0;
  ExceptionList = &local_10;
  local_18 = in_ECX;
  local_14 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_14 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x164) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(param_1,"ACT_chrsel");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  local_1c = in_ECX + 0x168;
  do {
    local_14 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 1;
    if (local_14 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    sprintf(local_5c,"POS_chrsel_name_%d",iVar4);
    (**(code **)(*piVar2 + 0x5c))(param_1,local_5c);
    local_14 = (undefined4 *)(*piVar2 + 0x58);
    uVar3 = FUN_0053fc20();
    (*(code *)*local_14)(param_1,uVar3);
    FUN_00508110(piVar2);
    sprintf(local_15c,"CPLT_chrsel_face_%d",iVar4);
    sprintf(local_dc,"CPLT_chrsel_nickname_%d",iVar4);
    sprintf(local_9c,"CPLT_chrsel_name_%d",iVar4);
    sprintf(local_11c,"CPLT_chrsel_csr_%d",iVar4);
    iVar1 = local_1c;
    FUN_00550440(param_1,piVar2,piVar2,local_15c,local_dc,local_9c,local_11c,0,0,0,0);
    iVar4 = iVar4 + 1;
    local_1c = iVar1 + 0x20;
  } while (iVar4 < 6);
  FUN_005b6160(param_1,*(undefined4 *)(local_18 + 0x164),"POS_chrsel_scr","SCR_chrsel_arw_up",
               "SCR_chrsel_arw_dw","SCR_chrsel_ef_up","SCR_chrsel_ef_dw","SCR_chrsel_icn");
  FUN_0054fbc0(0x48);
  *(undefined4 *)(local_18 + 0x160) = param_2;
  ExceptionList = local_10;
  return;
}

