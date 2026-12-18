// rea decompile_all
// name: FUN_00c142a0
// address: 0xc142a0
// body: available
// range: 0xc142a0-0xc14395 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_00c142a0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "hkcdShapeType::SPHERE";
  case 1:
    return "hkcdShapeType::CYLINDER";
  case 2:
    return "hkcdShapeType::TRIANGLE";
  case 3:
    return "hkcdShapeType::BOX";
  case 4:
    return "hkcdShapeType::CAPSULE";
  case 5:
    return "hkcdShapeType::CONVEX_VERTICES";
  case 6:
    return "hkcdShapeType::TRI_SAMPLED_HEIGHT_FIELD_COLLECTION";
  case 7:
    return "hkcdShapeType::TRI_SAMPLED_HEIGHT_FIELD_BV_TREE";
  case 8:
    return "hkcdShapeType::LIST";
  case 9:
    return "hkcdShapeType::MOPP";
  case 10:
    return "hkcdShapeType::CONVEX_TRANSLATE";
  case 0xb:
    return "hkcdShapeType::CONVEX_TRANSFORM";
  case 0xc:
    return "hkcdShapeType::SAMPLED_HEIGHT_FIELD";
  case 0xd:
    return "hkcdShapeType::EXTENDED_MESH";
  case 0xe:
    return "hkcdShapeType::TRANSFORM";
  case 0xf:
    return "hkcdShapeType::COMPRESSED_MESH";
  case 0x10:
    return "hkcdShapeType::STATIC_COMPOUND";
  case 0x11:
    return "hkcdShapeType::BV_COMPRESSED_MESH";
  case 0x12:
    return "hkcdShapeType::COLLECTION";
  case 0x13:
    return "hkcdShapeType::USER0";
  case 0x14:
    return "hkcdShapeType::USER1";
  case 0x15:
    return "hkcdShapeType::USER2";
  case 0x16:
    return "hkcdShapeType::BV_TREE";
  case 0x17:
    return "hkcdShapeType::CONVEX";
  case 0x18:
    return "hkcdShapeType::CONVEX_PIECE";
  case 0x19:
    return "hkcdShapeType::MULTI_SPHERE";
  case 0x1a:
    return "hkcdShapeType::CONVEX_LIST";
  case 0x1b:
    return "hkcdShapeType::TRIANGLE_COLLECTION";
  case 0x1c:
    return "hkcdShapeType::HEIGHT_FIELD";
  case 0x1d:
    return "hkcdShapeType::SPHERE_REP";
  case 0x1e:
    return "hkcdShapeType::BV";
  case 0x1f:
    return "hkcdShapeType::PLANE";
  case 0x20:
    return "hkcdShapeType::PHANTOM_CALLBACK";
  case 0x21:
    return "hkcdShapeType::MULTI_RAY";
  case 0x22:
    return "hkcdShapeType::INVALID";
  case 0x23:
    return "hkcdShapeType::MAX_PPU_SHAPE_TYPE";
  case 0xffffffff:
    return "hkcdShapeType::ALL_SHAPE_TYPES";
  default:
    return (char *)0x0;
  }
}

