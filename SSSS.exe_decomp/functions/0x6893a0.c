// rea decompile_all
// name: FUN_006893a0
// address: 0x6893a0
// body: available
// range: 0x6893a0-0x6894b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_006893a0(void *param_1,uint param_2)

{
  uint _Size;
  int iVar1;
  int iVar2;
  void *_Dst;
  int in_ECX;
  size_t _Size_00;
  
  iVar1 = FUN_00689200();
  if (iVar1 == 0) {
    iVar1 = FUN_00689220();
    if ((iVar1 != 0) && (*(int *)(in_ECX + 8) == 0)) {
      iVar1 = recv(*(SOCKET *)(in_ECX + 0xc),
                   (char *)(*(int *)(in_ECX + 0x20) + *(int *)(in_ECX + 0x24)),
                   *(int *)(in_ECX + 0x28) - *(int *)(in_ECX + 0x24),0);
      if (iVar1 != 0) {
        iVar2 = WSAGetLastError();
        if (iVar2 != 0x2746) {
          if (0 < iVar1) {
            *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + iVar1;
          }
          if (3 < *(uint *)(in_ECX + 0x24)) {
            _Size = **(uint **)(in_ECX + 0x20);
            if (_Size + 4 <= *(uint *)(in_ECX + 0x24)) {
              if (_Size <= param_2) {
                memcpy(param_1,*(uint **)(in_ECX + 0x20) + 1,_Size);
                _Size_00 = (*(int *)(in_ECX + 0x24) - _Size) - 4;
                if (_Size_00 != 0) {
                  _Dst = (void *)FUN_00401350(0,0xffffffff,0,_Size_00,0x10);
                  memcpy(_Dst,(void *)(*(int *)(in_ECX + 0x20) + 4 + _Size),_Size_00);
                  memcpy(*(void **)(in_ECX + 0x20),_Dst,_Size_00);
                  FUN_00401370(_Dst);
                }
                *(size_t *)(in_ECX + 0x24) = _Size_00;
                return _Size;
              }
              *(undefined4 *)(in_ECX + 4) = 1;
            }
          }
          return 0;
        }
      }
      *(undefined4 *)(in_ECX + 4) = 1;
      return 0;
    }
  }
  *(undefined4 *)(in_ECX + 4) = 1;
  return 0;
}

