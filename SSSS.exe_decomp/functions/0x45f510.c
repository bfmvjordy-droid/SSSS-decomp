// rea decompile_all
// name: FUN_0045f510
// address: 0x45f510
// body: available
// range: 0x45f510-0x45f73c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0045f510(undefined4 *param_1)

{
  uint uVar1;
  int *in_ECX;
  int iVar2;
  
  in_ECX[0x6a] = 1;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &DAT_019f7df8;
  }
  FUN_004604f0();
  FUN_004606b0();
  FUN_00460850();
  FUN_00460990(param_1[4]);
  FUN_00460b70();
  FUN_004b1a70();
  FUN_00442ab0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  if ((uint)in_ECX[0x2b] < (uint)in_ECX[0x2a]) {
    in_ECX[0x2b] = in_ECX[0x2b] + 1;
    FUN_004217b0();
  }
  uVar1 = 0;
  if (in_ECX[0x2d] != 0) {
    do {
      *(undefined4 *)(in_ECX[0x2c] + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)in_ECX[0x2d]);
  }
  in_ECX[0x44] = 0x3f800000;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0x3f800000;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0x3f800000;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0x3f800000;
  (**(code **)(*in_ECX + 0x3c))(&DAT_019f7e10);
  (**(code **)(*in_ECX + 0x40))(&DAT_019f7e20);
  (**(code **)(*in_ECX + 0x44))(0x3f800000);
  (**(code **)(*in_ECX + 0x50))(0);
  (**(code **)(*in_ECX + 0x54))(0);
  iVar2 = 0;
  do {
    (**(code **)(*in_ECX + 0x4c))(0xffffffff,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return 0;
}

