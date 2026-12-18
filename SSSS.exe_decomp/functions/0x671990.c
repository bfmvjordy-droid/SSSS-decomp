// rea decompile_all
// name: FUN_00671990
// address: 0x671990
// body: available
// range: 0x671990-0x671b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00671990(int param_1)

{
  size_t _Size;
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar2 = FUN_006713d0();
  if (iVar2 == 0) {
    FUN_00671650();
  }
  else {
    iVar2 = FUN_006713d0();
    if (((iVar2 == 0) || (*(int *)(in_ECX + 4) != *(int *)(param_1 + 4))) ||
       (*(int *)(in_ECX + 8) != *(int *)(param_1 + 8))) {
      FUN_00671650();
      *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
      uVar3 = FUN_00404440(*(undefined4 *)(in_ECX + 4),0,0xffffffff,0);
      *(undefined4 *)(in_ECX + 0x14) = uVar3;
      lVar1 = (ulonglong)(uint)(*(int *)(in_ECX + 8) * 3) * 4;
      iVar2 = FUN_00404440(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,0,0xffffffff,
                           0);
      *(int *)(in_ECX + 0x18) = iVar2;
      *(int *)(in_ECX + 0x20) = iVar2 + *(int *)(in_ECX + 8) * 8;
      *(int *)(in_ECX + 0x1c) = iVar2 + *(int *)(in_ECX + 8) * 4;
      if (*(size_t *)(in_ECX + 0xc) != 0) {
        memcpy(*(void **)(in_ECX + 0x14),*(void **)(param_1 + 0x14),*(size_t *)(in_ECX + 0xc));
      }
      if (*(int *)(in_ECX + 0x10) != 0) {
        memcpy(*(void **)(in_ECX + 0x18),*(void **)(param_1 + 0x18),*(int *)(in_ECX + 0x10) * 4);
        memcpy(*(void **)(in_ECX + 0x1c),*(void **)(param_1 + 0x1c),*(int *)(in_ECX + 0x10) * 4);
        memcpy(*(void **)(in_ECX + 0x20),*(void **)(param_1 + 0x20),*(int *)(in_ECX + 0x10) * 4);
        return;
      }
    }
    else {
      _Size = *(size_t *)(param_1 + 0xc);
      *(size_t *)(in_ECX + 0xc) = _Size;
      *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
      if (_Size != 0) {
        memcpy(*(void **)(in_ECX + 0x14),*(void **)(param_1 + 0x14),_Size);
      }
      if (*(int *)(in_ECX + 0x10) != 0) {
        memcpy(*(void **)(in_ECX + 0x18),*(void **)(param_1 + 0x18),*(int *)(in_ECX + 0x10) * 4);
        memcpy(*(void **)(in_ECX + 0x1c),*(void **)(param_1 + 0x1c),*(int *)(in_ECX + 0x10) * 4);
        memcpy(*(void **)(in_ECX + 0x20),*(void **)(param_1 + 0x20),*(int *)(in_ECX + 0x10) * 4);
        return;
      }
    }
  }
  return;
}

