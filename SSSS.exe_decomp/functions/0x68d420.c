// rea decompile_all
// name: FUN_0068d420
// address: 0x68d420
// body: available
// range: 0x68d420-0x68d4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0068d420(uint param_1)

{
  uint *puVar1;
  undefined4 *in_ECX;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f134ce;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = XG::Netlite::RoomInfo::vftable;
  FUN_0068c8f0();
  in_ECX[4] = 0xffffffff;
  in_ECX[5] = 0xffffffff;
  local_8 = 0;
  in_ECX[2] = param_1;
  *(undefined1 *)(in_ECX + 6) = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  uVar2 = -(uint)((int)((ulonglong)param_1 * 0x40 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x40)
  ;
  in_ECX[0x10] = 0;
  puVar1 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar2) | uVar2 + 4,0,0xffffffff,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    _eh_vector_constructor_iterator_
              (puVar1,0x40,param_1,(_func_void_void_ptr *)&LAB_0068d410,FUN_0068d0f0);
  }
  in_ECX[0x11] = puVar1;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  ExceptionList = local_10;
  return;
}

