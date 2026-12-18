// rea decompile_all
// name: FUN_0060c8e0
// address: 0x60c8e0
// body: available
// range: 0x60c8e0-0x60cce0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0060c8e0(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 & 0xffff;
  switch(*param_1 >> 0x10) {
  case 0:
    FUN_0060ab00(param_1 + 1);
    FUN_0060c140();
    FUN_0060c130();
    return uVar1 + 1;
  case 1:
    FUN_0060ab50(param_1 + 1);
    FUN_0060ab70();
    FUN_0060c1f0();
    return uVar1 + 1;
  case 2:
    FUN_0060abc0(param_1 + 1);
    FUN_0060c200();
    return uVar1 + 1;
  case 3:
    FUN_0060ac00(param_1 + 1);
    FUN_0060ac20();
    return uVar1 + 1;
  case 4:
    FUN_0060ac90(param_1 + 1);
    FUN_0060c230();
    return uVar1 + 1;
  case 5:
    FUN_0060c2a0(param_1 + 1);
    FUN_0060acb0();
    return uVar1 + 1;
  case 6:
    FUN_0060ad00(param_1 + 1);
    FUN_0060c2c0();
    return uVar1 + 1;
  case 7:
    FUN_0060ad40(param_1 + 1);
    FUN_0060c2e0();
    return uVar1 + 1;
  case 8:
    FUN_0060ad90(param_1 + 1);
    FUN_0060c300();
    return uVar1 + 1;
  case 9:
    FUN_0060add0(param_1 + 1);
    FUN_0060adf0();
    return uVar1 + 1;
  case 10:
    FUN_0060ae30(param_1 + 1);
    FUN_0060ae50();
    return uVar1 + 1;
  case 0xb:
    FUN_0060ae60(param_1 + 1);
    FUN_0060c330();
    return uVar1 + 1;
  case 0xc:
    FUN_0060af50(param_1 + 1);
    FUN_0060c3f0();
    return uVar1 + 1;
  case 0xd:
    FUN_0060afa0(param_1 + 1);
    FUN_0060afc0();
    return uVar1 + 1;
  case 0xe:
    FUN_0060aff0(param_1 + 1);
    FUN_0060c4a0();
    FUN_0060c490();
    return uVar1 + 1;
  case 0xf:
    FUN_0060b030(param_1 + 1);
    FUN_0060b050();
    FUN_0060c510();
    return uVar1 + 1;
  case 0x10:
    FUN_0060b0b0(param_1 + 1);
    FUN_0060c530();
    FUN_0060c520();
    return uVar1 + 1;
  case 0x11:
    FUN_0060b0f0(param_1 + 1);
    FUN_0060b110();
    FUN_0060c560();
    return uVar1 + 1;
  case 0x12:
    FUN_0060b160(param_1 + 1);
    FUN_0060b180();
    return uVar1 + 1;
  case 0x13:
    FUN_0060b1c0(param_1 + 1);
    FUN_0060b1e0();
    return uVar1 + 1;
  case 0x14:
    FUN_0060b220(param_1 + 1);
    FUN_0060b240();
    return uVar1 + 1;
  case 0x15:
    FUN_0060b2a0(param_1 + 1);
    FUN_0060b2c0();
    return uVar1 + 1;
  case 0x16:
    FUN_0060b2e0(param_1 + 1);
    FUN_0060c590();
    return uVar1 + 1;
  case 0x17:
    FUN_0060b320(param_1 + 1);
    FUN_0060b340();
    return uVar1 + 1;
  case 0x18:
    FUN_0060b370(param_1 + 1);
    FUN_0060b390();
    return uVar1 + 1;
  case 0x19:
    FUN_0060b3d0(param_1 + 1);
    FUN_0060c5b0();
    return uVar1 + 1;
  case 0x1a:
    FUN_0060b400(param_1 + 1);
    FUN_0060b420();
    return uVar1 + 1;
  case 0x1b:
    FUN_0060b460(param_1 + 1);
    FUN_0060b480();
  }
  return uVar1 + 1;
}

