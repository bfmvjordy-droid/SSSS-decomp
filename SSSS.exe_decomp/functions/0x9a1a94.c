// rea decompile_all
// name: FUN_009a1a94
// address: 0x9a1a94
// body: available
// range: 0x9a1a94-0x9a1b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 FUN_009a1a94(int param_1,int param_2,short param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_EDI;
  bool bVar4;
  uint local_c;
  int local_8;
  
  local_c = unaff_EDI[5];
  uVar3 = (uint)(ushort)(param_3 - 1);
  local_8 = 0;
  _param_3 = 0;
  if (0 < param_1) {
    do {
      uVar1 = FUN_00e6e27f(*unaff_EDI,_param_3,1);
      uVar1 = (uVar1 & 0xffff) + uVar3 & -uVar3 - 1;
      bVar4 = CARRY4(local_c,uVar1);
      local_c = local_c + uVar1;
      local_8 = local_8 + (uint)bVar4;
      _param_3 = _param_3 + 1;
    } while (_param_3 < param_1);
  }
  _param_3 = 0;
  if (0 < param_2) {
    do {
      iVar2 = FUN_00e6e319(unaff_EDI[1],_param_3,1);
      uVar1 = iVar2 + uVar3 & -uVar3 - 1;
      bVar4 = CARRY4(local_c,uVar1);
      local_c = local_c + uVar1;
      local_8 = local_8 + (uint)bVar4;
      _param_3 = _param_3 + 1;
    } while (_param_3 < param_2);
  }
  return CONCAT44(local_8,local_c);
}

