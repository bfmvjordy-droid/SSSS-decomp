// rea decompile_all
// name: FUN_0081f050
// address: 0x81f050
// body: available
// range: 0x81f050-0x81f263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_0081f050(uint param_1)

{
  if (param_1 < 0x3154454e) {
    if (param_1 == 0x3154454d) {
      return "D3DFMT_MULTI2_ARGB8";
    }
    switch(param_1) {
    case 0:
      return "GPUFMT_UNKNOWN";
    case 0x14:
      return "D3DFMT_R8G8B8";
    case 0x15:
      return "GPUFMT_A8R8G8B8";
    case 0x16:
      return "D3DFMT_X8R8G8B8";
    case 0x17:
      return "D3DFMT_R5G6B5";
    case 0x18:
      return "D3DFMT_X1R5G5B5";
    case 0x19:
      return "D3DFMT_A1R5G5B5";
    case 0x1a:
      return "D3DFMT_A4R4G4B4";
    case 0x1b:
      return "D3DFMT_R3G3B2";
    case 0x1c:
      return "GPUFMT_A8";
    case 0x1d:
      return "D3DFMT_A8R3G3B2";
    case 0x1e:
      return "D3DFMT_X4R4G4B4";
    case 0x1f:
      return "GPUFMT_A2B10G10R10";
    case 0x20:
      return "D3DFMT_A8B8G8R8";
    case 0x21:
      return "D3DFMT_X8B8G8R8";
    case 0x22:
      return "D3DFMT_G16R16";
    case 0x23:
      return "D3DFMT_A2R10G10B10";
    case 0x24:
      return "D3DFMT_A16B16G16R16";
    case 0x28:
      return "D3DFMT_A8P8";
    case 0x29:
      return "D3DFMT_P8";
    case 0x32:
      return "D3DFMT_L8";
    case 0x33:
      return "D3DFMT_A8L8";
    case 0x34:
      return "D3DFMT_A4L4";
    case 0x3c:
      return "D3DFMT_V8U8";
    case 0x3d:
      return "D3DFMT_L6V5U5";
    case 0x3e:
      return "D3DFMT_X8L8V8U8";
    case 0x3f:
      return "D3DFMT_Q8W8V8U8";
    case 0x40:
      return "D3DFMT_V16U16";
    case 0x43:
      return "D3DFMT_A2W10V10U10";
    case 0x46:
      return "D3DFMT_D16_LOCKABLE";
    case 0x47:
      return "D3DFMT_D32";
    case 0x49:
      return "D3DFMT_D15S1";
    case 0x4b:
      return "GPUFMT_D24S8";
    case 0x4d:
      return "D3DFMT_D24X8";
    case 0x4f:
      return "D3DFMT_D24X4S4";
    case 0x50:
      return "GPUFMT_D16";
    case 0x51:
      return "D3DFMT_L16";
    case 100:
      return "D3DFMT_VERTEXDATA";
    case 0x65:
      return "D3DFMT_INDEX16";
    case 0x66:
      return "D3DFMT_INDEX32";
    case 0x6e:
      return "D3DFMT_Q16W16V16U16";
    case 0x6f:
      return "D3DFMT_R16F";
    case 0x70:
      return "D3DFMT_G16R16F";
    case 0x71:
      return "GPUFMT_A16B16G16R16F";
    case 0x72:
      return "GPUFMT_R32F";
    case 0x73:
      return "D3DFMT_G32R32F";
    case 0x74:
      return "GPUFMT_A32B32G32R32F";
    case 0x75:
      return "D3DFMT_CxV8U8";
    }
  }
  else if (param_1 < 0x34545845) {
    if (param_1 == 0x34545844) {
      return "D3DFMT_DXT4";
    }
    if (param_1 < 0x3259555a) {
      if (param_1 == 0x32595559) {
        return "D3DFMT_YUY2";
      }
      if (param_1 == 0x31545844) {
        return "D3DFMT_DXT1";
      }
      if (param_1 == 0x32545844) {
        return "D3DFMT_DXT2";
      }
    }
    else if (param_1 == 0x33545844) {
      return "D3DFMT_DXT3";
    }
  }
  else {
    if (param_1 == 0x35545844) {
      return "D3DFMT_DXT5";
    }
    if (param_1 == 0x59565955) {
      return "D3DFMT_UYVY";
    }
    if (param_1 == 0x80000015) {
      return "GPUFMT_A8R8G8B8_SRGB";
    }
  }
  sprintf(&DAT_01ff14e8,"0x%08x",param_1);
  return &DAT_01ff14e8;
}

