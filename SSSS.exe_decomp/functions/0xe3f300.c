// rea decompile_all
// name: FUN_00e3f300
// address: 0xe3f300
// body: available
// range: 0xe3f300-0xe3f31c inclusive
// range: 0xe3f320-0xe3f502 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e3f300(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  iVar3 = 0;
  *in_ECX = hkPackfileWriter::vftable;
  if (0 < (int)in_ECX[0x16]) {
    do {
      uVar1 = *(undefined4 *)(in_ECX[0x15] + iVar3 * 4);
      pvVar2 = TlsGetValue(DAT_022a13a8);
      FUN_009aa7b0(*(undefined4 *)((int)pvVar2 + 0x2c),uVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[0x16]);
  }
  in_ECX[0x36] = 0;
  if ((in_ECX[0x37] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x35],(in_ECX[0x37] & 0x3fffffff) * 2);
  }
  in_ECX[0x35] = 0;
  in_ECX[0x37] = 0x80000000;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  in_ECX[0x2b] = 0;
  if ((in_ECX[0x2c] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x2a],in_ECX[0x2c] * 8);
  }
  in_ECX[0x2a] = 0;
  in_ECX[0x2c] = 0x80000000;
  FUN_009dd5f0();
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  in_ECX[0x1d] = 0;
  if ((in_ECX[0x1e] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x1c],in_ECX[0x1e] * 8);
  }
  in_ECX[0x1c] = 0;
  in_ECX[0x1e] = 0x80000000;
  FUN_009dd5f0();
  in_ECX[0x16] = 0;
  if ((in_ECX[0x17] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x15],in_ECX[0x17] * 4);
  }
  in_ECX[0x15] = 0;
  in_ECX[0x17] = 0x80000000;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  FUN_009dd5f0();
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  in_ECX[3] = 0;
  if ((in_ECX[4] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[2],(in_ECX[4] & 0x3fffffff) * 0x18);
  }
  in_ECX[2] = 0;
  in_ECX[4] = 0x80000000;
  *in_ECX = hkBaseObject::vftable;
  return;
}

