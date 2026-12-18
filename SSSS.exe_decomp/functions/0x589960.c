// rea decompile_all
// name: FUN_00589960
// address: 0x589960
// body: available
// range: 0x589960-0x589bd8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00589960(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00607c90();
  switch(*(undefined4 *)(in_ECX + 0x2e0)) {
  case 0:
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    break;
  case 1:
    (**(code **)(**(int **)(in_ECX + 0x288) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x28c) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x2d8) + 0x1c))(1);
    break;
  case 2:
    (**(code **)(**(int **)(in_ECX + 0x21c) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x220) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x224) + 0x1c))(1);
    break;
  case 3:
    (**(code **)(**(int **)(in_ECX + 0x1d0) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x1d4) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x1c))(1);
    break;
  case 4:
    (**(code **)(**(int **)(in_ECX + 0x24c) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x250) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x284) + 0x1c))(1);
    break;
  default:
    goto switchD_00589979_default;
  }
  FUN_00540c90(0x42c80000,0x42d20000,0);
switchD_00589979_default:
  puVar2 = (undefined4 *)(in_ECX + 0x180);
  iVar1 = 0x10;
  do {
    (**(code **)(*(int *)*puVar2 + 0x1c))(0);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)(in_ECX + 0x1dc);
  iVar1 = 8;
  do {
    (**(code **)(*(int *)*puVar2 + 0x1c))(0);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)(in_ECX + 0x254);
  iVar1 = 6;
  do {
    (**(code **)(*(int *)*puVar2 + 0x1c))(0);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)(in_ECX + 0x290);
  iVar1 = 8;
  do {
    (**(code **)(*(int *)*puVar2 + 0x1c))(0);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)(in_ECX + 0x1c8);
  iVar1 = 2;
  do {
    (**(code **)(*(int *)puVar2[-2] + 0x1c))(0);
    (**(code **)(*(int *)*puVar2 + 0x1c))(0);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)(in_ECX + 0x20c);
  iVar1 = 4;
  do {
    (**(code **)(*(int *)puVar2[-4] + 0x1c))(0);
    (**(code **)(*(int *)*puVar2 + 0x1c))(0);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)(in_ECX + 0x278);
  iVar1 = 3;
  do {
    (**(code **)(*(int *)puVar2[-3] + 0x1c))(0);
    (**(code **)(*(int *)*puVar2 + 0x1c))(0);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)(in_ECX + 0x2c4);
  iVar1 = 5;
  do {
    (**(code **)(*(int *)puVar2[-5] + 0x1c))(0);
    (**(code **)(*(int *)*puVar2 + 0x1c))(0);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(**(int **)(in_ECX + 0x2dc) + 0x1c))(0);
  return;
}

