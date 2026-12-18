// rea decompile_all
// name: FUN_00917313
// address: 0x917313
// body: available
// range: 0x917313-0x91741b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00917313(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,uint param_8,int param_9,
                 int param_10)

{
  void *_Dst;
  uint uVar1;
  uint uVar2;
  size_t _Size;
  uint uVar3;
  uint local_8;
  
  local_8 = 0;
  if (param_8 != 0) {
    do {
      uVar1 = (uint)*(ushort *)(param_1 + 0x6002) - (uint)*(ushort *)(param_1 + 0x6000);
      uVar2 = param_7 - local_8;
      uVar3 = param_8 - local_8;
      if (uVar1 <= param_8 - local_8) {
        uVar3 = uVar1;
      }
      if ((int)uVar2 < 1) {
        _Size = uVar3 << 2;
        memset((void *)(param_1 + (uint)*(ushort *)(param_1 + 0x6000) * 4),0,_Size);
      }
      else {
        if (uVar2 <= uVar3) {
          uVar3 = uVar2;
        }
        _Size = uVar3 << 2;
        memcpy((void *)(param_1 + (uint)*(ushort *)(param_1 + 0x6000) * 4),
               (void *)(param_9 + local_8 * 4),_Size);
      }
      _Dst = (void *)(param_10 + local_8 * 4);
      memcpy(_Dst,(void *)(param_1 + 0x4000 + (uint)*(ushort *)(param_1 + 0x6000) * 4),_Size);
      memcpy(_Dst,(void *)(param_1 + 0x4000 + (uint)*(ushort *)(param_1 + 0x6000) * 4),_Size);
      *(short *)(param_1 + 0x6000) = *(short *)(param_1 + 0x6000) + (short)uVar3;
      local_8 = local_8 + uVar3;
      if (*(ushort *)(param_1 + 0x6002) <= *(ushort *)(param_1 + 0x6000)) {
        FUN_00916e05(param_1,param_2,param_3,param_4,param_5,param_6);
      }
    } while (local_8 < param_8);
  }
  return;
}

