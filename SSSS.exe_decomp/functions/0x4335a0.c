// rea decompile_all
// name: FUN_004335a0
// address: 0x4335a0
// body: available
// range: 0x4335a0-0x4336e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004335a0(byte param_1)

{
  longlong lVar1;
  undefined4 *in_EAX;
  uint uVar2;
  undefined4 uVar3;
  
  in_EAX[6] = 0xfe;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(in_EAX + 0xb),0);
  uVar2 = 1 << (param_1 & 0x1f);
  in_EAX[4] = uVar2;
  lVar1 = (ulonglong)uVar2 * 0x10;
  uVar2 = (uint)lVar1 | -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0);
  if (uVar2 < 0x10) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = uVar2 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar3 = FUN_00401290();
  }
  else {
    uVar3 = (*DAT_026b62ec)(uVar2,0x10,0,0xffffffff,0);
  }
  *in_EAX = uVar3;
  uVar2 = (uint)((ulonglong)(uint)in_EAX[4] * 4) |
          -(uint)((int)((ulonglong)(uint)in_EAX[4] * 4 >> 0x20) != 0);
  if (uVar2 < 0x10) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = uVar2 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar3 = FUN_00401290();
  }
  else {
    uVar3 = (*DAT_026b62ec)(uVar2,0x10,0,0xffffffff,0);
  }
  in_EAX[1] = uVar3;
  if ((uint)in_EAX[4] < 0x10) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = in_EAX[4] + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar3 = FUN_00401290();
  }
  else {
    uVar3 = (*DAT_026b62ec)(uVar2,0x10,0,0xffffffff,0);
  }
  in_EAX[2] = uVar3;
  if ((uint)in_EAX[4] < 0x10) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = in_EAX[4] + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar3 = FUN_00401290();
    in_EAX[3] = uVar3;
    FUN_00433aa0();
    return;
  }
  uVar3 = (*DAT_026b62ec)(uVar2,0x10,0,0xffffffff,0);
  in_EAX[3] = uVar3;
  FUN_00433aa0();
  return;
}

