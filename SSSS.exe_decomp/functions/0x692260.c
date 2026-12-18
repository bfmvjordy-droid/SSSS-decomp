// rea decompile_all
// name: FUN_00692260
// address: 0x692260
// body: available
// range: 0x692260-0x692760 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00692260(void)

{
  FUN_00691a20(0,0x3f800000);
  FUN_00691a50(0,0x3f800000);
  FUN_00691a80(0,0);
  FUN_00691ab0(0,0,0x3f800000,0x3f800000);
  FUN_00691af0(0,0,0,0);
  FUN_00691b30(0,0,0,0);
  FUN_00691b70(0,0,0,0,0);
  FUN_00691bb0(0,0);
  FUN_00691be0(0,0,0,0,0);
  FUN_00691c20(0,0x45cb2000,0x3f800000);
  FUN_00691c50(0,0x45cb2000,0x3f800000);
  FUN_00691980(0,7,0x40000000,0x3f4ccccd);
  FUN_00691c80(0,0x3f800000);
  FUN_00691cb0(0,0x3f800000);
  FUN_00691ce0(0,0);
  FUN_00691d10(0,0,0x3f800000,0x3f800000);
  FUN_00691d50(0,0,0,0);
  FUN_00691d90(0,0,0,0);
  FUN_00691dd0(0,0,0,0,0);
  FUN_00691e10(0,0);
  FUN_00691e40(0,0,0,0,0);
  FUN_00691e80(0,0x45cb2000,0x3f800000);
  FUN_00691eb0(0,0x45cb2000,0x3f800000);
  FUN_00691ee0(0,0x3f800000);
  FUN_00691f10(0,0x3f800000);
  FUN_00691f40(0,0);
  FUN_00691f70(0,0,0x3f800000,0x3f800000);
  FUN_00691fb0(0,0,0,0);
  FUN_00691ff0(0,0,0,0);
  FUN_00692030(0,0,0,0,0);
  FUN_00692070(0,0);
  FUN_006920a0(0,0,0,0,0);
  FUN_006920e0(0,0x45cb2000,0x3f800000);
  FUN_00692110(0,0x45cb2000,0x3f800000);
  FUN_006919c0(0,7,0x40000000,0x3f4ccccd);
  FUN_0068ed90(0);
  FUN_00690dc0(0,0x3a83126f,0x3f800000);
  FUN_0068ee20(0);
  FUN_0068eed0(1,0);
  FUN_0068ef10(0,0);
  FUN_0068ef60(0xbf800000,0x3dcccccd,0xffffffff,0xffffffff,0x3f800000);
  FUN_0068efd0(0,0,0);
  FUN_0068f030(0x3e19999a,0xbc23d70a,0);
  FUN_0068f090(0,0,0);
  FUN_0068f0c0(0,0x3f800000);
  FUN_0068f160(0,0x3e3851ec);
  FUN_0068f220(0,0x3f800000);
  FUN_00690e80(0);
  FUN_0068f270(0);
  FUN_0068f2b0(0);
  FUN_0068f300(0,0x3f800000);
  FUN_0068f360(0);
  FUN_00690f40(0,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3e800000,0x3f7fbe77,
               0x3f800000,0x3f800000,0x3f800000);
  FUN_00691030(0,0x41700000,0x3f000000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  FUN_006910d0(0,0,0);
  FUN_0068f440(0,0,0,0,0,0);
  return;
}

