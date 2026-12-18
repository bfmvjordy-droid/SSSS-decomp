// rea decompile_all
// name: FUN_0062e0b0
// address: 0x62e0b0
// body: available
// range: 0x62e0b0-0x62e288 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0062e0b0(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f10d0c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00625280();
  local_8 = 0;
  FUN_006252a0();
  FUN_00625340();
  FUN_00625360();
  local_8 = CONCAT31(local_8._1_3_,3);
  _eh_vector_constructor_iterator_
            (in_ECX + 0x38,0x10,2,(_func_void_void_ptr *)&LAB_0063a0d0,
             (_func_void_void_ptr *)&LAB_0063ae20);
  FUN_00625380();
  FUN_00625260();
  FUN_006253a0();
  FUN_006253c0();
  FUN_006253e0();
  FUN_00625440();
  *in_ECX = 0;
  FUN_006288c0();
  FUN_00628900();
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  FUN_00628970();
  FUN_006289c0();
  in_ECX[0x41] = 0x42700000;
  in_ECX[0x15] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x44] = 0x42700000;
  in_ECX[0x42] = 0;
  in_ECX[0x47] = 0x42700000;
  in_ECX[0x45] = 0xffffffff;
  in_ECX[0x46] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x4b] = 0xffffffff;
  in_ECX[0x4a] = 0x42700000;
  in_ECX[0x4c] = 0;
  in_ECX[0x59] = 0;
  puVar2 = PTR_DAT_01ed9538;
  in_ECX[0x68] = *(undefined4 *)PTR_DAT_01ed9538;
  in_ECX[0x69] = *(undefined4 *)(puVar2 + 4);
  in_ECX[0x6a] = *(undefined4 *)(puVar2 + 8);
  uVar1 = *(undefined4 *)(puVar2 + 0xc);
  in_ECX[0x6c] = 0x41200000;
  in_ECX[0x6b] = uVar1;
  in_ECX[0x6d] = 0x3f800000;
  puVar2 = PTR_DAT_01ed7834;
  in_ECX[0x74] = *(undefined4 *)PTR_DAT_01ed7834;
  in_ECX[0x75] = *(undefined4 *)(puVar2 + 4);
  in_ECX[0x76] = *(undefined4 *)(puVar2 + 8);
  in_ECX[0x77] = *(undefined4 *)(puVar2 + 0xc);
  in_ECX[0x78] = 0;
  FUN_004134e0(0,0,0,0);
  ExceptionList = local_10;
  return;
}

