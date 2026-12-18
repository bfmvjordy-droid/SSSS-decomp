// rea decompile_all
// name: FUN_008e60bc
// address: 0x8e60bc
// body: available
// range: 0x8e60bc-0x8e61a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e60bc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00917576();
  FUN_008e5c4e(1,uVar1);
  uVar1 = FUN_0091757c();
  FUN_008e5c4e(2,uVar1);
  uVar1 = FUN_0091279d();
  FUN_008e5c4e(3,uVar1);
  uVar1 = FUN_009127a3();
  FUN_008e5c4e(6,uVar1);
  uVar1 = FUN_009161ec();
  FUN_008e5c4e(4,uVar1);
  uVar1 = FUN_00915720();
  FUN_008e5c4e(9,uVar1);
  uVar1 = FUN_00914d65();
  FUN_008e5c4e(7,uVar1);
  uVar1 = FUN_00914d6b();
  FUN_008e5c4e(8,uVar1);
  uVar1 = FUN_00914c14();
  FUN_008e5c4e(10,uVar1);
  uVar1 = FUN_00910e99();
  FUN_008e5c4e(0xc,uVar1);
  uVar1 = FUN_009149c5();
  FUN_008e5c4e(0xd,uVar1);
  uVar1 = FUN_00910b9f();
  FUN_008e5c4e(0x13,uVar1);
  uVar1 = FUN_009145a1();
  FUN_008e5c4e(0x14,uVar1);
  uVar1 = FUN_009132b7();
  FUN_008e5c4e(0x17,uVar1);
  uVar1 = FUN_009127a9();
  FUN_008e5c4e(0x1a,uVar1);
  uVar1 = FUN_0091052c();
  FUN_008e5c4e(0xb,uVar1);
  uVar1 = FUN_0091264d();
  FUN_008e5c4e(0x1c,uVar1);
  return;
}

