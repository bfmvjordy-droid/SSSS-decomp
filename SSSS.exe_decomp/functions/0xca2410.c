// rea decompile_all
// name: FUN_00ca2410
// address: 0xca2410
// body: available
// range: 0xca2410-0xca24b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca2410(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkpSimpleContactConstraintData::vftable;
  in_ECX[4] = 0;
  in_ECX[3] = in_ECX + 6;
  in_ECX[5] = 0x80000008;
  in_ECX[9] = param_1;
  iVar1 = FUN_00ca16f0(1,(uint)*(byte *)(param_2 + 0xcd),(uint)*(byte *)(param_3 + 0xcd),
                       (int)(0x3400 / (ulonglong)
                                      (longlong)
                                      (int)(((uint)*(byte *)(param_3 + 0xcd) +
                                            (uint)*(byte *)(param_2 + 0xcd)) * 4 + 0x34)));
  in_ECX[10] = iVar1;
  *(undefined4 *)(iVar1 + 0x10) = 0x30000;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x16) = 0;
  *(undefined2 *)(iVar1 + 0x1a) = 0;
  *(undefined2 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  in_ECX[0xb] = (uint)*(ushort *)(in_ECX[10] + 2);
  return;
}

