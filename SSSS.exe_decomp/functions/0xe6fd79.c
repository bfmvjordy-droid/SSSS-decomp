// rea decompile_all
// name: FUN_00e6fd79
// address: 0xe6fd79
// body: available
// range: 0xe6fd79-0xe6fe5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e6fd79(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *_Dst;
  undefined4 uVar1;
  int iVar2;
  undefined1 local_18 [12];
  uint local_c;
  int local_8;
  
  FUN_0091f26e(param_2,param_3,local_18);
  _Dst = (undefined4 *)FUN_0091f285(local_18,0x28,8);
  memset(_Dst,0,0x28);
  *_Dst = &PTR_FUN_01ed6dfc;
  _Dst[1] = "CriSjUni";
  if (*param_1 == 1) {
    uVar1 = FUN_0091f285(local_18,0x48,1);
    iVar2 = FUN_0091ee36(uVar1,0x48);
    _Dst[2] = iVar2;
    if (iVar2 == 0) {
      FUN_0091ebbb(0,"E09021213:Failed in criCs_Create().");
      return (undefined4 *)0x0;
    }
  }
  else {
    _Dst[2] = 0;
  }
  _Dst[3] = param_1[1];
  _Dst[4] = 0;
  _Dst[5] = 0;
  _Dst[6] = 0;
  _Dst[7] = 0;
  uVar1 = FUN_0091f285(local_18,param_1[2] << 4,8);
  _Dst[8] = uVar1;
  _Dst[9] = 0;
  local_c = 0;
  if (param_1[2] != 0) {
    local_8 = 0;
    do {
      FUN_00e6fd29();
      local_c = local_c + 1;
      local_8 = local_8 + 0x10;
    } while (local_c < (uint)param_1[2]);
  }
  FUN_0091f284(local_18);
  return _Dst;
}

