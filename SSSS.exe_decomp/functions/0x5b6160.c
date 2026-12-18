// rea decompile_all
// name: FUN_005b6160
// address: 0x5b6160
// body: available
// range: 0x5b6160-0x5b62ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b6160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined4 *local_3c [4];
  undefined4 *local_2c;
  undefined4 local_28 [4];
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0c5e6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_14 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *in_ECX = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(*(int *)*in_ECX + 0x5c))(param_1,param_3);
  iVar4 = *(int *)*in_ECX;
  uVar3 = FUN_0053fc20();
  (**(code **)(iVar4 + 0x58))(param_1,uVar3);
  FUN_00508110(*in_ECX);
  local_3c[0] = in_ECX + 1;
  local_3c[1] = in_ECX + 2;
  local_3c[2] = in_ECX + 3;
  local_3c[3] = in_ECX + 4;
  local_2c = in_ECX + 5;
  local_28[0] = param_4;
  local_28[1] = param_5;
  local_28[2] = param_6;
  local_28[3] = param_7;
  local_18 = param_8;
  param_2 = 0;
  do {
    iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 1;
    if (iVar4 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*piVar2 + 0x5c))(param_1,*(undefined4 *)((int)local_28 + param_2));
    iVar4 = *piVar2;
    uVar3 = FUN_0053fc20();
    (**(code **)(iVar4 + 0x58))(param_1,uVar3);
    FUN_00508110(piVar2);
    puVar1 = (undefined4 *)((int)local_3c + param_2);
    param_2 = param_2 + 4;
    *(int **)*puVar1 = piVar2;
  } while (param_2 < 0x14);
  ExceptionList = local_10;
  return;
}

