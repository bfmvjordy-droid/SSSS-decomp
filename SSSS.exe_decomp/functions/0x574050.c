// rea decompile_all
// name: FUN_00574050
// address: 0x574050
// body: available
// range: 0x574050-0x574089 inclusive
// range: 0x574090-0x574413 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00574050(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined **ppuVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f08b98;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(uint *)(in_ECX + 0x1a4) = param_2;
  param_2 = 0;
  puVar4 = (undefined4 *)(in_ECX + 0x168);
  do {
    iVar1 = param_2 + *(int *)(in_ECX + 0x1a4) * 2;
    ppuVar5 = &PTR_s_PLT_01L_01ae2088 + iVar1 * 8;
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    puVar4[-1] = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)puVar4[-1] + 0x5c))(param_1,*ppuVar5);
    FUN_00508110(puVar4[-1]);
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 1;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(param_1,(&PTR_s_PLT_01_1_01ae208c)[iVar1 * 8]);
    (**(code **)(*(int *)*puVar4 + 0x54))(param_1,*ppuVar5);
    FUN_00508110(*puVar4);
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    puVar4[1] = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)puVar4[1] + 0x5c))(param_1,(&PTR_s_POS_bbaL_01ae2090)[iVar1 * 8]);
    (**(code **)(*(int *)puVar4[1] + 0x54))(param_1,*ppuVar5);
    FUN_00508110(puVar4[1]);
    iVar2 = FUN_004046a0(0x180,0,0xffffffff,0);
    local_8 = 3;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00571d70();
    }
    puVar4[2] = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    FUN_00571dc0(param_1,(&PTR_s_POS_bbaL_01ae2090)[iVar1 * 8],(&PTR_s_SYS_bbaL_01ae2094)[iVar1 * 8]
                );
    FUN_00508110(puVar4[2]);
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    puVar4[3] = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)puVar4[3] + 0x5c))(param_1,(&PTR_s_POS_btn00L_01ae2098)[iVar1 * 8]);
    (**(code **)(*(int *)puVar4[3] + 0x54))(param_1,*ppuVar5);
    FUN_00508110(puVar4[3]);
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 5;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    puVar4[4] = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)puVar4[4] + 0x5c))(param_1,(&PTR_s_BTN_bba0L_01ae209c)[iVar1 * 8]);
    (**(code **)(*(int *)puVar4[4] + 0x54))(param_1,(&PTR_s_POS_btn00L_01ae2098)[iVar1 * 8]);
    FUN_00508110(puVar4[4]);
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 6;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    puVar4[5] = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)puVar4[5] + 0x5c))(param_1,(&PTR_s_POS_btn00R_01ae20a0)[iVar1 * 8]);
    (**(code **)(*(int *)puVar4[5] + 0x54))(param_1,*ppuVar5);
    FUN_00508110(puVar4[5]);
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 7;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    puVar4[6] = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)puVar4[6] + 0x5c))(param_1,(&PTR_s_BTN_bba0R_01ae20a4)[iVar1 * 8]);
    (**(code **)(*(int *)puVar4[6] + 0x54))(param_1,(&PTR_s_POS_btn00R_01ae20a0)[iVar1 * 8]);
    FUN_00508110(puVar4[6]);
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 8;
  } while (param_2 < 2);
  FUN_005f72e0(0);
  FUN_005f72e0(2);
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  ExceptionList = local_10;
  return;
}

