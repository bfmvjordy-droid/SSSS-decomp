// rea decompile_all
// name: FUN_004f6320
// address: 0x4f6320
// body: available
// range: 0x4f6320-0x4f640f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f6320(int *param_1)

{
  undefined1 *puVar1;
  int in_ECX;
  undefined4 local_28;
  undefined1 auStack_24 [12];
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  undefined4 *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f27638;
  local_c = ExceptionList;
  puVar1 = (undefined1 *)(DAT_01ed6da0 ^ (uint)(auStack_24 + -0xc));
  ExceptionList = &local_c;
  local_28 = (undefined4 *)0x10;
  (**(code **)(*param_1 + 4))
            ("AuthenticatedDecryptionFilterFlags",&.I::RTTI_Type_Descriptor,&local_28,puVar1);
  puStack_8 = puVar1;
  local_28 = (undefined4 *)FUN_004f7e80(auStack_24,&puStack_8);
  puStack_10 = (undefined4 *)0x0;
  (**(code **)(*(int *)(in_ECX + 0x48) + 0x28))(auStack_24 + -0xc,0xffffffff);
  uStack_18 = 0xffffffff;
  if (local_28 != (undefined4 *)0x0) {
    (**(code **)*local_28)(1);
  }
  (**(code **)(*(int *)(in_ECX + 0xa8) + 0x28))(param_1,0xffffffff);
  *puStack_14 = *(undefined4 *)(in_ECX + 0x60);
  *puStack_10 = 1;
  *local_c = *(undefined4 *)(in_ECX + 0x68);
  ExceptionList = local_28;
  return;
}

