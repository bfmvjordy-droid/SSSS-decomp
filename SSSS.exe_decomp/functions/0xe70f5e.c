// rea decompile_all
// name: FUN_00e70f5e
// address: 0xe70f5e
// body: available
// range: 0xe70f5e-0xe71046 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00e70f5e(int *param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint _NumOfElements;
  void *_Dst;
  uint uVar2;
  char *pcVar3;
  
  if (*param_1 == 0) {
    pcVar3 = "E08070301:No Heap";
  }
  else if (param_2 < 4) {
    if (param_1[param_2 * 2 + 0xe] == -1) {
      piVar1 = param_1 + param_2 * 2 + 0xf;
      if (*piVar1 != 0) {
        FUN_0091ebbb(0,"E08012803:Internal Error");
        return 0;
      }
      _NumOfElements = FUN_00e6e1f5(param_1);
      _Dst = (void *)FUN_00e6df2f(*param_1,_NumOfElements << 2,"UtfRtvIdxTbl",4,param_1[4]);
      *piVar1 = (int)_Dst;
      if (_Dst == (void *)0x0) {
        FUN_0091ec08(0,"E06100300",0xfffffffd);
        return 0;
      }
      memset(_Dst,0,_NumOfElements << 2);
      param_1[param_2 * 2 + 0xe] = param_3;
      uVar2 = 0;
      if (_NumOfElements != 0) {
        do {
          *(uint *)(*piVar1 + uVar2 * 4) = uVar2;
          uVar2 = uVar2 + 1;
        } while (uVar2 < _NumOfElements);
      }
      DAT_02480b14 = param_1;
      DAT_02480b18 = param_3;
      qsort((void *)*piVar1,_NumOfElements,4,FUN_00e70dba);
      return 1;
    }
    pcVar3 = "E08012802:Not Empty Index Table";
  }
  else {
    pcVar3 = "E08012801:Invalid table no";
  }
  FUN_0091ebbb(0,pcVar3);
  return 0;
}

