// rea decompile_all
// name: FUN_0081f5d0
// address: 0x81f5d0
// body: available
// range: 0x81f5d0-0x81f701 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_0081f5d0(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  if (param_1 < -0x7789f7e7) {
    if (param_1 == -0x7789f7e8) {
      return "D3DERR_WRONGTEXTUREFORMAT";
    }
    if (param_1 == -0x7789fe84) {
      return "D3DERR_OUTOFVIDEOMEMORY";
    }
    if (param_1 == -0x7789fde4) {
      return "D3DERR_WASSTILLDRAWING";
    }
  }
  else if (param_1 < 0x8760870) {
    if (param_1 == 0x876086f) {
      return "D3DOK_NOAUTOGEN";
    }
    switch(param_1) {
    case -0x7789f7e7:
      return "D3DERR_UNSUPPORTEDCOLOROPERATION";
    case -0x7789f7e6:
      return "D3DERR_UNSUPPORTEDCOLORARG";
    case -0x7789f7e5:
      return "D3DERR_UNSUPPORTEDALPHAOPERATION";
    case -0x7789f7e4:
      return "D3DERR_UNSUPPORTEDALPHAARG";
    case -0x7789f7e3:
      return "D3DERR_TOOMANYOPERATIONS";
    case -0x7789f7e2:
      return "D3DERR_CONFLICTINGTEXTUREFILTER";
    case -0x7789f7e1:
      return "D3DERR_UNSUPPORTEDFACTORVALUE";
    case -0x7789f7df:
      return "D3DERR_CONFLICTINGRENDERSTATE";
    case -0x7789f7de:
      return "D3DERR_UNSUPPORTEDTEXTUREFILTER";
    case -0x7789f7da:
      return "D3DERR_CONFLICTINGTEXTUREPALETTE";
    case -0x7789f7d9:
      return "D3DERR_DRIVERINTERNALERROR";
    case -0x7789f79a:
      return "D3DERR_NOTFOUND";
    case -0x7789f799:
      return "D3DERR_MOREDATA";
    case -0x7789f798:
      return "D3DERR_DEVICELOST";
    case -0x7789f797:
      return "D3DERR_DEVICENOTRESET";
    case -0x7789f796:
      return "D3DERR_NOTAVAILABLE";
    case -0x7789f795:
      return "D3DERR_INVALIDDEVICE";
    case -0x7789f794:
      return "D3DERR_INVALIDCALL";
    case -0x7789f793:
      return "D3DERR_DRIVERINVALIDCALL";
    case -0x7789f790:
      return "D3DERR_DEVICEREMOVED";
    case -0x7789f78c:
      return "D3DERR_DEVICEHUNG";
    }
  }
  else {
    switch(param_1) {
    case 0x8760875:
      return "S_NOT_RESIDENT";
    case 0x8760876:
      return "S_RESIDENT_IN_SHARED_MEMORY";
    case 0x8760877:
      return "S_PRESENT_MODE_CHANGED";
    case 0x8760878:
      pcVar1 = "S_PRESENT_OCCLUDED";
    }
  }
  return pcVar1;
}

