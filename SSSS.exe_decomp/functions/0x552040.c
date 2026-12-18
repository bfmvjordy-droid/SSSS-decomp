// rea decompile_all
// name: FUN_00552040
// address: 0x552040
// body: available
// range: 0x552040-0x5521c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00552040(undefined4 param_1,int *param_2,undefined2 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x1c) + 0x1c))(0);
  if ((param_2 != (int *)0x0) && (param_3 != (undefined2 *)0x0)) {
    iVar1 = FUN_005503b0();
    if (iVar1 != 0) {
      FUN_00541ae0((float)*(int *)(param_3 + 8));
      (**(code **)(**(int **)(in_ECX + 8) + 0x1c))(1);
      (**(code **)(**(int **)(in_ECX + 0xc) + 0x1c))(*param_2 == 1);
      *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_3 + 0x1a);
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x1c))(1);
      FUN_00541ae0((float)*(int *)(param_3 + 0x1a));
      uVar2 = FUN_005503a0();
      FUN_0054fd70(uVar2);
      iVar1 = **(int **)(in_ECX + 0x18);
      iVar3 = FUN_0054fba0();
      (**(code **)(iVar1 + 0x1c))(iVar3 != 0);
      uVar2 = FUN_007dedb0(*(undefined4 *)(param_3 + 2),0xffffffff);
      FUN_00552030(uVar2);
      iVar1 = FUN_00551ce0(*param_3);
      *(uint *)(in_ECX + 0x2c) = (uint)(-1 < iVar1);
      goto LAB_00552190;
    }
  }
  FUN_00541ae0(0x431a0000);
  (**(code **)(**(int **)(in_ECX + 8) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x1c))(0);
  *(undefined4 *)(in_ECX + 0x34) = 0x7fffffff;
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x1c))(0);
  FUN_0054fd70(0);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(0);
  uVar2 = FUN_007dedb0(0x1b,0xffffffff);
  FUN_00552030(uVar2);
  *(undefined4 *)(in_ECX + 0x2c) = 0;
LAB_00552190:
  uVar2 = FUN_0054fbf0(param_6,*(undefined4 *)(in_ECX + 0x34));
  *(undefined4 *)(in_ECX + 0x30) = uVar2;
  FUN_00550940();
  iVar1 = FUN_00550400();
  *(uint *)(in_ECX + 0x28) = (uint)(iVar1 != 0);
  return;
}

