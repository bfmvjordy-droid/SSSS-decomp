// rea decompile_all
// name: FUN_00550710
// address: 0x550710
// body: available
// range: 0x550710-0x550891 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00550710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  int local_50 [7];
  undefined4 local_34 [7];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f06c66;
  local_10 = ExceptionList;
  local_50[1] = in_ECX + 8;
  local_50[3] = in_ECX + 0x10;
  local_50[2] = in_ECX + 0xc;
  local_50[5] = in_ECX + 0x18;
  local_50[4] = in_ECX + 0x14;
  local_50[6] = in_ECX + 0x1c;
  local_34[0] = param_4;
  local_34[1] = param_6;
  local_34[2] = param_7;
  local_34[3] = param_8;
  local_34[4] = param_9;
  local_34[5] = param_10;
  local_34[6] = param_11;
  iVar4 = 0;
  ExceptionList = &local_10;
  local_18 = local_50[6];
  local_14 = in_ECX;
  do {
    piVar5 = (int *)0x0;
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0;
    if (iVar2 != 0) {
      piVar5 = (int *)FUN_005468a0();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar5 + 4))();
    (**(code **)(*piVar5 + 0x5c))(param_1,*(undefined4 *)((int)local_34 + iVar4));
    iVar2 = *piVar5;
    uVar3 = FUN_0053fc20();
    (**(code **)(iVar2 + 0x58))(param_1,uVar3);
    FUN_00508110(piVar5);
    puVar1 = (undefined4 *)((int)local_50 + iVar4);
    iVar4 = iVar4 + 4;
    *(int **)*puVar1 = piVar5;
  } while (iVar4 < 0x1c);
  iVar4 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 1;
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_00544590();
  }
  *(int **)(local_14 + 0x20) = piVar5;
  local_8 = 0xffffffff;
  (**(code **)(*piVar5 + 4))();
  (**(code **)(**(int **)(local_14 + 0x20) + 0x5c))(param_1,param_5);
  iVar4 = **(int **)(local_14 + 0x20);
  uVar3 = FUN_0053fc20();
  (**(code **)(iVar4 + 0x58))(param_1,uVar3);
  FUN_00508110(*(undefined4 *)(local_14 + 0x20));
  FUN_00509f90(1);
  ExceptionList = local_10;
  return;
}

