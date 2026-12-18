// rea decompile_all
// name: FUN_0093f410
// address: 0x93f410
// body: available
// range: 0x93f410-0x93f7dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0093f410(int param_1,undefined4 *param_2)

{
  undefined4 *_Dst;
  int iVar1;
  undefined4 local_c [2];
  
  if (DAT_0284d740 < 1) {
    FUN_0091eafb(0,"E09031803M:criMvPly_Create was called without Initialization.",0,0,0);
    return (undefined4 *)0x0;
  }
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  _Dst = (undefined4 *)FUN_00e6da91(param_1,0x1340,"CriMvPly: HnObj",4);
  if (_Dst == (undefined4 *)0x0) {
    FUN_0091eafb(0,"E05063001M:Can\'t allocate handle object memory.",0x1340,0,0);
    return (undefined4 *)0x0;
  }
  memset(_Dst,0,0x1340);
  _Dst[1] = 0;
  _Dst[0x447] = param_1;
  _Dst[0x44c] = param_1;
  if (param_2 == (undefined4 *)0x0) {
    _Dst[0x4c5] = 0;
    _Dst[0x4c6] = 0;
  }
  else {
    _Dst[0x4c5] = 1;
    _Dst[0x4c6] = *param_2;
  }
  iVar1 = FUN_00e6da91(param_1,0x48,"CriMvPly: CriCsWork",4);
  _Dst[5] = iVar1;
  if (iVar1 == 0) {
    FUN_00e6db7d(param_1,_Dst);
    FUN_0091eafb(0,"E08102001M:Can\'t allocate cs handle memory.",0x48,0,0);
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_009280ef(iVar1,0x48);
  _Dst[6] = iVar1;
  if (iVar1 == 0) {
    FUN_00e6db7d(param_1,_Dst[5]);
    FUN_00e6db7d(param_1,_Dst);
    FUN_0091eafb(0,"E05081501M:Can\'t create CriticalSection for CRI Movie.",0,0,0);
    return (undefined4 *)0x0;
  }
  _Dst[0x44a] = 0x2800;
  iVar1 = FUN_00e6da91(param_1,0x2800,"CriMvPly: LocalHeapBuf",4);
  _Dst[1099] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E05063002M:Can\'t allocate internal heap memory.",0x2800,0,0);
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_00e6dbad(iVar1,_Dst[0x44a]);
  _Dst[0x449] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E05063005M:Can\'t create internal heap handle.",0,0,0);
    return (undefined4 *)0x0;
  }
  _Dst[0x448] = 0x2800;
  iVar1 = FUN_00e707bd(param_1,0x2800,0,0x40,"CriMvPly: HeadAnalyInput");
  _Dst[0x43e] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E05063006M:Can\'t create input SJ for header analyze input.",0,0,0);
    return (undefined4 *)0x0;
  }
  _Dst[0x43c] = 8;
  iVar1 = FUN_00e6f7bc(param_1,8);
  _Dst[0x43b] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E05063057M:Can\'t create UsfDemux Handle.",0,0,0);
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_00e70974(param_1,0,0x40);
  _Dst[0x43f] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E05063058M:Can\'t create output SJ for analyze header output.",0,0,0);
    return (undefined4 *)0x0;
  }
  _Dst[0x43d] = 0;
  iVar1 = FUN_00e70974(param_1,1,0x10);
  _Dst[0x443] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E05070601M:Can\'t create SJ for memory playback.",0,0,0);
    return (undefined4 *)0x0;
  }
  _Dst[0x439] = 0;
  if ((_Dst[0x4c5] == 1) && (iVar1 = _Dst[0x4c6], iVar1 != 0)) {
    _Dst[0x45f] = iVar1;
    _Dst[0x460] = 0x2800;
    _Dst[0x44e] = iVar1;
    _Dst[0x44f] = 0x2800;
    iVar1 = FUN_00e707bd(param_1,iVar1,0x2800,0x40,"CriMvPly: FixedReadBuf");
    _Dst[0x440] = iVar1;
    if (iVar1 == 0) {
      FUN_0093df10(_Dst);
      FUN_0091eafb(0,"E13080701M:Can\'t create SJ for fixed read buffer.",0,0,0);
      return (undefined4 *)0x0;
    }
    FUN_00e70437(iVar1,0,0xffffffff,local_c);
    _Dst[0x461] = local_c[0];
    FUN_00e70451(_Dst[0x440],0,local_c);
  }
  _Dst[0x369] = 0x48;
  iVar1 = FUN_00e6da91(param_1,0x48,"CriMvPly: DlgParams",4);
  _Dst[0x36a] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E13110701M:Can\'t allocate Delegate Parameters for handle.",_Dst[0x369],0,0);
    return (undefined4 *)0x0;
  }
  FUN_00938de0();
  FUN_00939020();
  _Dst[0x456] = 0;
  *_Dst = 1;
  _Dst[0x457] = 2;
  return _Dst;
}

