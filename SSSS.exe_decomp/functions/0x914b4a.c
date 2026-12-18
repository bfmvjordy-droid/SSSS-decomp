// rea decompile_all
// name: FUN_00914b4a
// address: 0x914b4a
// body: available
// range: 0x914b4a-0x914c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00914b4a(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *_Dst;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  _Dst = (undefined4 *)(param_2 + 0xfU & 0xfffffff0);
  puVar3 = _Dst + 0x1d;
  memset(_Dst,0,0x74);
  _Dst[3] = _Dst + 4;
  *_Dst = &PTR_FUN_01851e24;
  _Dst[1] = 0xd;
  _Dst[2] = 5;
  _Dst[9] = *param_1;
  _Dst[10] = param_1[1];
  memset(&local_24,0,0x1c);
  local_24 = *param_1;
  local_20 = param_1[1];
  iVar1 = FUN_00917582(&local_24);
  local_28 = FUN_00e6bc26();
  _Dst[0x1c] = local_28;
  if (local_28 != 0) {
    puVar4 = _Dst + 0xb;
    do {
      uVar2 = FUN_00917588(&local_24,puVar3,iVar1);
      puVar3 = (undefined4 *)((int)puVar3 + iVar1);
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  FUN_00914a50(_Dst);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

