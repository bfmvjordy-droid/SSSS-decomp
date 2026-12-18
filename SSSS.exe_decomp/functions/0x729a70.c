// rea decompile_all
// name: FUN_00729a70
// address: 0x729a70
// body: available
// range: 0x729a70-0x729bd6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00729a70(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = param_1;
  FUN_0044a430("$Windows/SystemProfile",0);
  FUN_0044a430("$Job/PerfAnalysis",0);
  FUN_0044a370("$Windows/TitleName","Saint Seiya: Soldiers\' Soul");
  FUN_0044a370("$Windows/ClassName","GameModel");
  FUN_0044a430("$Windows/Resizable",0);
  FUN_0044a370("$Windows/ProfilePath",
               "BANDAI NAMCO Entertainment\\Saint Seiya Soldiers\' Soul\\config.ini");
  FUN_0044a370("DISPLAY/FullScreen",&DAT_011baf7c);
  FUN_0044a370("GRAPHICS/LightShaft",&DAT_011baf94);
  FUN_0044a370("GRAPHICS/EDGE",&DAT_011bafac);
  FUN_0044a370("GRAPHICS/Particle",&DAT_011bafc0);
  FUN_0044a370("GRAPHICS/FXAA",&DAT_011bafd8);
  FUN_0044a430("GRAPHICS/Shadow",2);
  FUN_0044a5d0("DISPLAY/UpdateRate",0x42700000);
  *(undefined4 *)(in_ECX + 8) = 0x42700000;
  FUN_0044a430("$GE/Display/Width",9999);
  FUN_0044a430("$GE/Display/Height",9999);
  FUN_0044a5d0("$GE/Display/UpdateRate",*(undefined4 *)(in_ECX + 8));
  FUN_0044a430("$Afx/FrameRate",0);
  FUN_0044a430("$GE/Engine/CommandSize",0x200000);
  FUN_0044a430("$GE/Engine/VideoMainMemory",0x800000);
  FUN_0044a430("$Windows/AppIconID",0x68);
  return 0;
}

