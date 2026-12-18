// rea decompile_all
// name: FUN_009d9580
// address: 0x9d9580
// body: available
// range: 0x9d9580-0x9d9662 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d9580(void *param_1,size_t param_2)

{
  size_t *psVar1;
  size_t sVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  void *_Dst;
  size_t *in_ECX;
  size_t _Size;
  int local_4;
  
  if (0 < (int)param_2) {
    local_4 = (in_ECX[5] - 1) * 4;
    psVar1 = in_ECX + 4;
    while( true ) {
      sVar2 = *in_ECX;
      _Size = sVar2 - in_ECX[1];
      if (_Size == 0) {
        pvVar3 = TlsGetValue(DAT_022a13a8);
        uVar4 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(sVar2);
        if (in_ECX[5] == (in_ECX[6] & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,psVar1,4);
        }
        *(undefined4 *)(*psVar1 + in_ECX[5] * 4) = uVar4;
        in_ECX[5] = in_ECX[5] + 1;
        local_4 = local_4 + 4;
        _Size = *in_ECX;
        in_ECX[1] = 0;
      }
      _Dst = (void *)(*(int *)(local_4 + *psVar1) + in_ECX[1]);
      if ((int)param_2 <= (int)_Size) break;
      memcpy(_Dst,param_1,_Size);
      param_2 = param_2 - _Size;
      param_1 = (void *)((int)param_1 + _Size);
      in_ECX[1] = *in_ECX;
      if ((int)param_2 < 1) {
        return;
      }
    }
    memcpy(_Dst,param_1,param_2);
    in_ECX[1] = in_ECX[1] + param_2;
  }
  return;
}

