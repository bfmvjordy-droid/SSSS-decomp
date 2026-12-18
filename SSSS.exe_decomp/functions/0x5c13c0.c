// rea decompile_all
// name: FUN_005c13c0
// address: 0x5c13c0
// body: available
// range: 0x5c13c0-0x5c14d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c13c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(undefined4 *)(in_ECX + 0x1a8) = 0;
  *(undefined4 *)(in_ECX + 0x1ac) = 0;
  *(undefined4 *)(in_ECX + 0x1b0) = 0;
  *(undefined4 *)(in_ECX + 0x1b4) = 0;
  *(undefined4 *)(in_ECX + 0x164) = param_1;
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
  uVar5 = 1;
  uVar4 = 0xffffffff;
  uVar3 = 0xf;
  FUN_00547b90(0xf,0xffffffff,1);
  uVar3 = FUN_007dedb0(uVar3,uVar4);
  FUN_005bf720(uVar3,uVar5);
  FUN_00540c90(0,0x40a00000,0);
  uVar3 = FUN_0041c330(0xff,0xff,0xff,0xff);
  FUN_0053f7c0(uVar3);
  puVar2 = (undefined4 *)(in_ECX + 0x16c);
  iVar1 = 4;
  do {
    (**(code **)(*(int *)*puVar2 + 0x1c))(0);
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(*(int *)puVar2[4] + 0x1c))(0);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)(in_ECX + 0x1b8) = *param_3;
  *(undefined4 *)(in_ECX + 0x1bc) = param_3[1];
  *(undefined4 *)(in_ECX + 0x1c0) = param_3[2];
  FUN_005c0c70(param_2);
  return;
}

