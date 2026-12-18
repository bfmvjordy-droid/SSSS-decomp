// rea decompile_all
// name: FUN_006cf630
// address: 0x6cf630
// body: available
// range: 0x6cf630-0x6cf755 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cf630(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *in_ECX;
  
  pcVar1 = *(code **)(*in_ECX + 0xb0);
  in_ECX[0xaf4] = 0;
  cVar2 = (*pcVar1)();
  if ((cVar2 == '\0') && ((in_ECX[0x7f] == 0 || (iVar3 = FUN_005bc930(), iVar3 != 0)))) {
    FUN_00404d30();
    uVar4 = FUN_006caa20();
    uVar5 = FUN_006caa30();
    FUN_00568540();
    switch(in_ECX[0xab]) {
    case 0:
      FUN_006cece0();
      FUN_005ed1c0(3);
      return;
    case 1:
      FUN_006ca830();
      FUN_005ed1c0(3);
      return;
    case 2:
      FUN_006cdd50(uVar4,uVar5);
      FUN_005ed1c0(3);
      return;
    case 3:
      FUN_006ce0d0();
      FUN_005ed1c0(3);
      return;
    case 4:
      FUN_006cca70();
      FUN_005ed1c0(3);
      return;
    case 5:
      FUN_006ca8b0();
      FUN_005ed1c0(3);
      return;
    case 6:
      FUN_006cee50(uVar4,uVar5);
      FUN_005ed1c0(3);
      return;
    case 7:
      FUN_006cef10(uVar4,uVar5);
      FUN_005ed1c0(3);
      return;
    case 8:
      FUN_006cf0b0();
    }
    FUN_005ed1c0(3);
  }
  return;
}

