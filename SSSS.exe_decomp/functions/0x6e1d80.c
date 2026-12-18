// rea decompile_all
// name: FUN_006e1d80
// address: 0x6e1d80
// body: available
// range: 0x6e1d80-0x6e1eac inclusive
// range: 0x6e1eb0-0x6e1f63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e1d80(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_00607c90();
  uVar4 = 0;
  uVar3 = 0;
  FUN_00528170(0,0);
  FUN_0079e960(uVar3,uVar4);
  FUN_00745290();
  FUN_00745120();
  FUN_0056bcd0();
  FUN_00559300(0);
  FUN_005593d0(0);
  FUN_0051d630(0x18,1);
  FUN_0051d630(0x29,1);
  iVar1 = FUN_00528170();
  if (iVar1 != 0) {
    uVar3 = FUN_005353d0();
    uVar4 = FUN_00535460();
    FUN_00536a50(uVar4);
    FUN_005353c0(uVar3);
    FUN_006538a0(uVar3);
  }
  iVar1 = 0;
  do {
    FUN_00518cc0(iVar1);
    FUN_0053b000();
    FUN_00780190();
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x40490fdb;
    }
    FUN_0078b130(1,&DAT_011acd80 + iVar1 * 0x10,uVar3);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  *(undefined4 *)(in_ECX + 0x33e0) = 0;
  iVar2 = 0;
  *(undefined4 *)(in_ECX + 0x33dc) = 0;
  FUN_0056bcd0();
  FUN_0055b750();
  FUN_0055d440();
  *(undefined4 *)(in_ECX + 0x3462) = 0;
  iVar1 = FUN_00602fc0();
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00518cc0(iVar2);
      if ((iVar1 != 0) && (iVar1 = FUN_0053b000(), iVar1 != 0)) {
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0x40490fdb;
        }
        FUN_0078b130(1,&DAT_011acd80 + iVar2 * 0x10,uVar3);
      }
      iVar2 = iVar2 + 1;
      iVar1 = FUN_00602fc0();
    } while (iVar2 < iVar1);
  }
  FUN_00518cc0(1);
  FUN_0053b000();
  FUN_0078d740();
  iVar1 = FUN_00518cc0(0);
  if ((iVar1 != 0) && (iVar1 = FUN_0053b000(), iVar1 != 0)) {
    FUN_00602560();
  }
  FUN_006069a0(5,1,0,0xffffffff,0);
  *(undefined4 *)(in_ECX + 0x33d0) = 0;
  FUN_006dccd0(10);
  FUN_006dadb0(0);
  return;
}

