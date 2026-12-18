// rea decompile_all
// name: FUN_005bab80
// address: 0x5bab80
// body: available
// range: 0x5bab80-0x5bafaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005bab80(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined4 *local_44 [13];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0cbb5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_44[0xc] = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_44[0xc] == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *in_ECX = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(*(int *)*in_ECX + 0x5c))(*param_1,param_1[2]);
  iVar4 = *(int *)*in_ECX;
  uVar3 = FUN_0053fc20();
  (**(code **)(iVar4 + 0x58))(*param_1,uVar3);
  FUN_00508110(*in_ECX);
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (iVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  in_ECX[1] = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(*(int *)in_ECX[1] + 0x5c))(*param_1,param_1[3]);
  iVar4 = *(int *)in_ECX[1];
  uVar3 = FUN_0053fc20();
  (**(code **)(iVar4 + 0x58))(*param_1,uVar3);
  FUN_00508110(in_ECX[1]);
  local_44[6] = in_ECX + 5;
  local_44[7] = in_ECX + 6;
  local_44[8] = in_ECX + 7;
  local_44[9] = in_ECX + 8;
  local_44[10] = in_ECX + 9;
  local_44[0xb] = in_ECX + 10;
  local_44[0] = (undefined4 *)param_1[7];
  local_44[1] = (undefined4 *)param_1[8];
  local_44[2] = (undefined4 *)param_1[9];
  local_44[3] = (undefined4 *)param_1[10];
  local_44[4] = (undefined4 *)param_1[0xb];
  local_44[5] = (undefined4 *)param_1[0xf];
  param_1 = (undefined4 *)0x0;
  do {
    local_44[0xc] = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (local_44[0xc] == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*piVar2 + 0x5c))(*puVar1,*(undefined4 *)((int)local_44 + (int)param_1));
    local_44[0xc] = (undefined4 *)(*piVar2 + 0x58);
    uVar3 = FUN_0053fc20();
    (*(code *)*local_44[0xc])(*puVar1,uVar3);
    FUN_00508110(piVar2);
    iVar4 = (int)param_1 + 0x18;
    param_1 = (undefined4 *)((int)param_1 + 4);
    **(undefined4 **)((int)local_44 + iVar4) = piVar2;
  } while ((int)param_1 < 0x18);
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 3;
  if (iVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  in_ECX[2] = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(*(int *)in_ECX[2] + 0x5c))(*puVar1,puVar1[4]);
  iVar4 = *(int *)in_ECX[2];
  uVar3 = FUN_0053fc20();
  (**(code **)(iVar4 + 0x58))(*puVar1,uVar3);
  FUN_00508110(in_ECX[2]);
  iVar4 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 4;
  if (iVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00544590();
  }
  in_ECX[4] = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(*(int *)in_ECX[4] + 0x5c))(*puVar1,puVar1[6]);
  iVar4 = *(int *)in_ECX[4];
  uVar3 = FUN_0053fc20();
  (**(code **)(iVar4 + 0x58))(*puVar1,uVar3);
  FUN_00508110(in_ECX[4]);
  FUN_00542d50(2);
  FUN_00542de0(1);
  local_44[3] = in_ECX + 0xb;
  local_44[4] = in_ECX + 0xc;
  local_44[5] = in_ECX + 0xd;
  local_44[9] = (undefined4 *)puVar1[0xc];
  local_44[10] = (undefined4 *)puVar1[0xd];
  local_44[0xb] = (undefined4 *)puVar1[0xe];
  param_1 = (undefined4 *)0x0;
  do {
    local_44[0xc] = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 5;
    if (local_44[0xc] == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*piVar2 + 0x5c))(*puVar1,*(undefined4 *)((int)local_44 + (int)param_1 + 0x24));
    local_44[0xc] = (undefined4 *)(*piVar2 + 0x58);
    uVar3 = FUN_0053fc20();
    (*(code *)*local_44[0xc])(*puVar1,uVar3);
    FUN_00508110(piVar2);
    **(undefined4 **)((int)local_44 + (int)param_1 + 0xc) = piVar2;
    FUN_00509f90(1);
    param_1 = (undefined4 *)((int)param_1 + 4);
  } while ((int)param_1 < 0xc);
  iVar4 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 6;
  if (iVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00544590();
  }
  in_ECX[3] = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(*(int *)in_ECX[3] + 0x5c))(*puVar1,puVar1[5]);
  iVar4 = *(int *)in_ECX[3];
  uVar3 = FUN_0053fc20();
  (**(code **)(iVar4 + 0x58))(*puVar1,uVar3);
  FUN_00508110(in_ECX[3]);
  ExceptionList = local_10;
  return;
}

