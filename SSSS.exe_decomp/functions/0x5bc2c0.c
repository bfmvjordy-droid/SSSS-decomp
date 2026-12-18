// rea decompile_all
// name: FUN_005bc2c0
// address: 0x5bc2c0
// body: available
// range: 0x5bc2c0-0x5bc49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005bc2c0(int *param_1)

{
  uint3 uVar2;
  int iVar1;
  int in_ECX;
  int iVar3;
  undefined4 uVar4;
  
  *(int *)(in_ECX + 0x5c) = *param_1;
  if (*param_1 == 0) {
    FUN_005ba800(0);
    return;
  }
  FUN_005ba800(1);
  FUN_005ba8c0(0);
  if (*param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(1);
    FUN_00541ae0(0x431a0000);
    (**(code **)(**(int **)(in_ECX + 0x1c) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x24) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x1c))(0);
    uVar4 = *(undefined4 *)(in_ECX + 0x60);
    iVar1 = *(int *)(in_ECX + 0x5c);
    iVar3 = -1;
  }
  else {
    iVar1 = param_1[5];
    *(int *)(in_ECX + 0x60) = iVar1;
    uVar2 = (uint3)((uint)iVar1 >> 8);
    if ((*param_1 == 2) || (param_1[6] == 0)) {
      iVar1 = (uint)uVar2 << 8;
    }
    else {
      iVar1 = CONCAT31(uVar2,1);
    }
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x1c))(iVar1);
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x1c) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x24) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x1c))(0);
    switch(param_1[2]) {
    case 0:
      (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(1);
      FUN_00541ae0((float)param_1[3]);
      break;
    case 1:
      (**(code **)(**(int **)(in_ECX + 0x1c) + 0x1c))(1);
      FUN_00541ae0((float)param_1[3]);
      break;
    case 2:
      (**(code **)(**(int **)(in_ECX + 0x20) + 0x1c))(1);
      FUN_00541ae0((float)param_1[3]);
      break;
    case 3:
      (**(code **)(**(int **)(in_ECX + 0x24) + 0x1c))(1);
    }
    if (0 < param_1[7]) {
      (**(code **)(**(int **)(in_ECX + 0x28) + 0x1c))(1);
      FUN_00541ae0((float)param_1[7]);
    }
    uVar4 = *(undefined4 *)(in_ECX + 0x60);
    iVar1 = *param_1;
    iVar3 = param_1[4];
  }
  FUN_005bb060(iVar3,iVar1,uVar4);
  FUN_00552030(param_1[1]);
  FUN_005bb000(in_ECX + 0x40,*param_1,param_1[5]);
  iVar1 = FUN_00550400();
  *(uint *)(in_ECX + 0x3c) = (uint)(iVar1 != 0);
  return;
}

