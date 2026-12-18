// rea decompile_all
// name: FUN_006804a0
// address: 0x6804a0
// body: available
// range: 0x6804a0-0x6805b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006804a0(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  *in_ECX = XG::Game::Corn::CTransDataBuffer::vftable;
  iVar2 = FUN_00680000();
  if (iVar2 == 0) {
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[7] = 0;
    in_ECX[8] = 0;
    FUN_00680280();
  }
  else {
    in_ECX[1] = *(undefined4 *)(param_1 + 4);
    in_ECX[2] = *(undefined4 *)(param_1 + 8);
    in_ECX[3] = *(undefined4 *)(param_1 + 0xc);
    in_ECX[4] = *(undefined4 *)(param_1 + 0x10);
    uVar3 = FUN_00404440(in_ECX[1],0,0xffffffff,0);
    in_ECX[5] = uVar3;
    lVar1 = (ulonglong)(uint)(in_ECX[2] * 3) * 4;
    iVar2 = FUN_00404440(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,0,0xffffffff,0)
    ;
    in_ECX[6] = iVar2;
    in_ECX[8] = iVar2 + in_ECX[2] * 8;
    in_ECX[7] = iVar2 + in_ECX[2] * 4;
    if (in_ECX[3] != 0) {
      memcpy((void *)in_ECX[5],*(void **)(param_1 + 0x14),in_ECX[3]);
    }
    if (in_ECX[4] != 0) {
      memcpy((void *)in_ECX[6],*(void **)(param_1 + 0x18),in_ECX[4] * 4);
      memcpy((void *)in_ECX[7],*(void **)(param_1 + 0x1c),in_ECX[4] * 4);
      memcpy((void *)in_ECX[8],*(void **)(param_1 + 0x20),in_ECX[4] * 4);
      return;
    }
  }
  return;
}

