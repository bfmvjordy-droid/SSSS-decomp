// rea decompile_all
// name: FUN_00463b40
// address: 0x463b40
// body: available
// range: 0x463b40-0x463c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00463b40(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
  
  if (*(int *)(param_1 + 0xa6c) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x14))(0x50,4);
  }
  *puVar2 = *unaff_EDI;
  puVar2[1] = unaff_EDI[1];
  puVar2[2] = unaff_EDI[2];
  puVar2[3] = unaff_EDI[3];
  puVar2[4] = unaff_EDI[7];
  puVar2[5] = unaff_EDI[8];
  puVar2[6] = unaff_EDI[9];
  puVar2[7] = unaff_EDI[10];
  puVar2[8] = unaff_EDI[0x15];
  puVar2[9] = unaff_EDI[0x16];
  puVar2[10] = unaff_EDI[0x17];
  puVar2[0xb] = unaff_EDI[0x18];
  puVar2[0xc] = unaff_EDI[0xe];
  puVar2[0xd] = unaff_EDI[0xf];
  puVar2[0xe] = unaff_EDI[0x10];
  puVar2[0xf] = unaff_EDI[0x11];
  puVar2[0x10] = *unaff_EDI;
  puVar2[0x11] = unaff_EDI[1];
  puVar2[0x12] = unaff_EDI[2];
  puVar2[2] = 0;
  puVar2[3] = 0xff0000ff;
  puVar2[6] = 0;
  puVar2[7] = 0xff0000ff;
  puVar2[10] = 0;
  puVar2[0xb] = 0xff0000ff;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0xff0000ff;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0xff0000ff;
  puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(6,4);
  puVar1[5] = puVar2;
  *puVar1 = 0x210006;
  puVar1[1] = 3;
  puVar1[2] = 4;
  puVar1[3] = 0;
  puVar1[4] = 0x10;
  return;
}

