// rea decompile_all
// name: FUN_0093ee70
// address: 0x93ee70
// body: available
// range: 0x93ee70-0x93f40a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0093ee70(int param_1,int param_2,int *param_3)

{
  undefined4 *_Dst;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  undefined1 local_24 [12];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c [2];
  
  if (DAT_0284d740 < 1) {
    FUN_0091eafb(0,"E10051202M:criMvPly_Create was called without Initialization.",0,0,0);
    return (undefined4 *)0x0;
  }
  if ((param_1 == 0) || (param_2 < 0)) {
    FUN_0091eafb(0,"E10051203M:Passed illegal memory or memory size to criMvPly_Create.",0,0,0);
    return (undefined4 *)0x0;
  }
  FUN_0091f26e(param_1,param_2,local_24);
  _Dst = (undefined4 *)FUN_0091f285(local_24,0x1340,4);
  if (_Dst == (undefined4 *)0x0) {
    FUN_0091eafb(0,"E10051204M:Can\'t allocate handle object memory.",0x1340,0,0);
    return (undefined4 *)0x0;
  }
  memset(_Dst,0,0x1340);
  _Dst[1] = 0;
  _Dst[0x447] = 0;
  _Dst[0x44c] = 0;
  if (param_3 == (int *)0x0) {
    _Dst[0x4c5] = 0;
  }
  else {
    _Dst[0x4c5] = 1;
    _Dst[0x4c6] = *param_3;
  }
  iVar1 = FUN_0091f285(local_24,0x48,4);
  _Dst[5] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E10051205M:Can\'t allocate cs handle memory.",0x48,0,0);
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_009280ef(iVar1,0x48);
  _Dst[6] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E10051206M:Can\'t create CriticalSection for CRI Movie.",0,0,0);
    return (undefined4 *)0x0;
  }
  _Dst[0x44a] = 0x2800;
  iVar1 = FUN_0091f285(local_24,0x2800,4);
  _Dst[1099] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E10051207M:Can\'t allocate internal heap memory.",0x2800,0,0);
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_00e6dbad(iVar1,_Dst[0x44a]);
  _Dst[0x449] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E10051208M:Can\'t create internal heap handle.",0,0,0);
    return (undefined4 *)0x0;
  }
  _Dst[0x448] = 0x2800;
  local_38 = 1;
  local_28 = (char *)0x0;
  local_34 = _Dst[0x448];
  local_30 = 0;
  local_2c = 0x40;
  uVar2 = FUN_00e7007b(&local_38);
  iVar1 = FUN_0091f285(local_24,uVar2,4);
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E10051209M:Cannot allocate memory for input SJ to analyze header chunk.",uVar2,0
                 ,0);
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_00e70099(&local_38,iVar1,uVar2);
  _Dst[0x43e] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E10051210M:Cannot create input SJ to analyze header chunk.",0,0,0);
    return (undefined4 *)0x0;
  }
  _Dst[0x43c] = 8;
  uVar2 = FUN_00e6f39b(8);
  iVar1 = FUN_0091f285(local_24,uVar2,4);
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E10051201M:Cannot allocate memory for for UsfDemux.",uVar2,0,0);
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_00e6f686(_Dst[0x43c],iVar1,uVar2);
  _Dst[0x43b] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E05063007M:Can\'t create UsfDemux Handle.",0,0,0);
    return (undefined4 *)0x0;
  }
  local_18 = 1;
  local_14 = 0;
  local_10 = 0x40;
  uVar2 = FUN_00e6fce9(&local_18);
  iVar1 = FUN_0091f285(local_24,uVar2,4);
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E05063008M:Cannot allocate memory for output SJ to analyze header.",uVar2,0,0);
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_00e6fd79(&local_18,iVar1,uVar2);
  _Dst[0x43f] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E05063059M:Can\'t create output SJ to analyze header.",0,0,0);
    return (undefined4 *)0x0;
  }
  _Dst[0x43d] = 0;
  local_18 = 1;
  local_14 = 0;
  local_10 = 0x10;
  uVar2 = FUN_00e6fce9(&local_18);
  iVar1 = FUN_0091f285(local_24,uVar2,4);
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E11112531M:Cannot allocate memory for input SJ to play from memory.",uVar2,0,0);
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_00e6fd79(&local_18,iVar1,uVar2);
  _Dst[0x443] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E11112532M:Can\'t create input SJ to play from memory.",0,0,0);
    return (undefined4 *)0x0;
  }
  if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
    _Dst[0x45f] = _Dst[0x4c6];
    _Dst[0x44e] = _Dst[0x4c6];
    _Dst[0x460] = 0x2800;
    _Dst[0x44f] = 0x2800;
    local_34 = *param_3;
    local_38 = 1;
    local_28 = "CriMvPly: FixedReadBuf";
    local_30 = 0x2800;
    local_2c = 0x40;
    uVar2 = FUN_00e7007b(&local_38);
    iVar1 = FUN_0091f285(local_24,uVar2,4);
    if (iVar1 == 0) {
      FUN_0093df10(_Dst);
      FUN_0091eafb(0,"E13080802M:Cannot allocate memory for Fixed input buffer.",uVar2,0,0);
      return (undefined4 *)0x0;
    }
    iVar1 = FUN_00e70099(&local_38,iVar1,uVar2);
    _Dst[0x440] = iVar1;
    if (iVar1 == 0) {
      FUN_0093df10(_Dst);
      FUN_0091eafb(0,"E13080803M:Cannot create Fixed input SJ.",0,0,0);
      return (undefined4 *)0x0;
    }
    FUN_00e70437(iVar1,0,0xffffffff,local_c);
    _Dst[0x461] = local_c[0];
    FUN_00e70451(_Dst[0x440],0,local_c);
  }
  _Dst[0x439] = 0;
  _Dst[0x369] = 0x48;
  iVar1 = FUN_0091f285(local_24,0x48,4);
  _Dst[0x36a] = iVar1;
  if (iVar1 == 0) {
    FUN_0093df10(_Dst);
    FUN_0091eafb(0,"E13110702M:Cannot allocate memory for DelegateParameters.",_Dst[0x369],0,0);
    return (undefined4 *)0x0;
  }
  FUN_00938de0();
  FUN_00939020();
  *_Dst = 1;
  _Dst[0x456] = 0;
  _Dst[0x457] = 2;
  FUN_0091f284(local_24);
  return _Dst;
}

