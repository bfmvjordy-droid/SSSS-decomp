// rea decompile_all
// name: FUN_005a66d0
// address: 0x5a66d0
// body: available
// range: 0x5a66d0-0x5a6980 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a66d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  *(undefined4 *)(in_ECX + 0x298) = 0;
  *(undefined4 *)(in_ECX + 0x29c) = 0;
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
  FUN_00508100();
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
  FUN_00508100();
  FUN_00540c90(0,0x40a00000,0);
  puVar4 = (undefined4 *)(in_ECX + 0x174);
  iVar2 = 2;
  do {
    (**(code **)(*(int *)*puVar4 + 0x1c))(1);
    FUN_00541ae0(0);
    puVar4 = puVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x17c);
  iVar2 = 2;
  do {
    (**(code **)(*(int *)*puVar4 + 0x1c))(0);
    puVar4 = puVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x1c))(1);
  FUN_00541ae0(0);
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x1c))(1);
  FUN_00508100();
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(**(int **)(in_ECX + 400) + 0x1c))(1);
  FUN_00542d50(1);
  uVar5 = 1;
  iVar6 = iVar2;
  iVar7 = iVar2;
  uVar1 = FUN_007dedb0(0,0xffffffff);
  FUN_00544e70(uVar1,iVar2,uVar5,iVar6,iVar7);
  piVar3 = &DAT_01ae59b4;
  puVar4 = (undefined4 *)(in_ECX + 0x194);
  local_8 = 0;
  do {
    (**(code **)(*(int *)*puVar4 + 0x1c))(1);
    FUN_00508100();
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(*(int *)puVar4[9] + 0x1c))(1);
    (**(code **)(*(int *)puVar4[0x12] + 0x1c))(1);
    FUN_00508100();
    FUN_00540c90(0,0x40a00000,0);
    FUN_00542d50(2);
    (**(code **)(*(int *)puVar4[0x1b] + 0x1c))(1);
    FUN_00543b60(0);
    (**(code **)(*(int *)puVar4[0x24] + 0x1c))(piVar3[-3] != 0);
    (**(code **)(*(int *)puVar4[0x2d] + 0x1c))(local_8 == *(int *)(in_ECX + 0x29c));
    (**(code **)(*(int *)puVar4[0x36] + 0x1c))(*piVar3 == 0);
    local_8 = local_8 + 1;
    piVar3 = piVar3 + 3;
    puVar4 = puVar4 + 1;
  } while ((int)piVar3 < 0x1ae5a20);
  (**(code **)(**(int **)(in_ECX + 0x290) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0x294) + 0x1c))(0);
  iVar2 = FUN_007e1f90();
  if (iVar2 != 0) {
    FUN_007e3510(0,0x26,0,0,0,0,0);
  }
  return;
}

