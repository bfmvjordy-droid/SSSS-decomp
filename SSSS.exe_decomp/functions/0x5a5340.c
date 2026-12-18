// rea decompile_all
// name: FUN_005a5340
// address: 0x5a5340
// body: available
// range: 0x5a5340-0x5a55be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a5340(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  undefined1 local_8 [4];
  
  in_ECX[0x6f] = 0;
  in_ECX[0x70] = 0;
  in_ECX[0x71] = 0;
  in_ECX[0x72] = 0;
  FUN_00607c90();
  iVar1 = FUN_00601ad0();
  if (iVar1 == 10) {
    in_ECX[0x9b] = 1;
  }
  else if (iVar1 == 0xb) {
    in_ECX[0x9b] = 2;
  }
  else if (iVar1 == 0xc) {
    in_ECX[0x9b] = 3;
  }
  else {
    in_ECX[0x9b] = 0;
  }
  (**(code **)(*in_ECX + 0x1c))(0);
  (**(code **)(*(int *)in_ECX[0x5f] + 0x1c))(0);
  FUN_0059e590(param_1,param_2);
  (**(code **)(*(int *)in_ECX[0x60] + 0x1c))(0);
  piVar2 = in_ECX + 0x61;
  iVar1 = 4;
  do {
    FUN_0059e7e0(param_1,param_2);
    (**(code **)(*(int *)*piVar2 + 0x1c))(0);
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0059ea30(param_1,param_2);
  (**(code **)(*(int *)in_ECX[0x65] + 0x1c))(0);
  FUN_0059ec80(param_1,param_2);
  (**(code **)(*(int *)in_ECX[0x66] + 0x1c))(0);
  FUN_0059f0b0(param_1,param_2);
  (**(code **)(*(int *)in_ECX[0x67] + 0x1c))(0);
  FUN_0059f4e0(param_1,param_2);
  (**(code **)(*(int *)in_ECX[0x68] + 0x1c))(0);
  FUN_0059f960(param_1,param_2);
  (**(code **)(*(int *)in_ECX[0x69] + 0x1c))(0);
  FUN_0059fe80(param_1,param_2);
  (**(code **)(*(int *)in_ECX[0x6a] + 0x1c))(0);
  piVar2 = in_ECX + 0x6b;
  iVar1 = 4;
  do {
    FUN_0041c330(0xff,0xff,0xff,0xff);
    (**(code **)(*(int *)*piVar2 + 0x1c))(0);
    FUN_005a1f80(0);
    FUN_005a0100(&DAT_01178865,local_8);
    FUN_00540c90(param_1,param_2,0);
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_005a4ab0(in_ECX[0x7b]);
  in_ECX[0x7a] = 1;
  iVar1 = FUN_007e1f90();
  if (iVar1 != 0) {
    FUN_007e3510(0,0x26,0,0,0,0,0);
  }
  return;
}

