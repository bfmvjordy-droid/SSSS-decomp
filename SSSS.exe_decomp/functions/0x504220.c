// rea decompile_all
// name: FUN_00504220
// address: 0x504220
// body: available
// range: 0x504220-0x50430a inclusive
// range: 0x504319-0x5043c5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x50430a with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0x50439f with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00504220(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 ,char param_6)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  char *_Source;
  int iVar4;
  undefined2 *puVar5;
  wchar_t local_62c;
  undefined1 local_62a [1021];
  undefined2 uStack_22d;
  undefined1 auStack_22b [509];
  undefined1 local_2e;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f04b58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  setlocale(2,"jpn");
  FUN_00504110(param_2,param_3,param_4);
  _vsnprintf((char *)((int)&uStack_22d + 1),0x1fe,param_5,&param_6);
  local_2e = 0;
  puVar5 = &uStack_22d;
  do {
    pcVar3 = (char *)((int)puVar5 + 1);
    puVar5 = (undefined2 *)((int)puVar5 + 1);
  } while (*pcVar3 != '\0');
  *puVar5 = 10;
  FUN_005040d0((int)&uStack_22d + 1);
  if (param_1 == 0) {
    local_62c = L'\0';
    memset(local_62a,0,0x3fe);
    pcVar3 = (char *)((int)&uStack_22d + 1);
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    mbstowcs(&local_62c,(char *)((int)&uStack_22d + 1),(int)pcVar3 - (int)auStack_22b);
    MessageBoxW((HWND)0x0,&local_62c,L"ASSERT",0x10);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  FUN_0040ef70((int)&uStack_22d + 1);
  local_8 = 0;
  FUN_0040c290(&DAT_0115a21c);
  local_62c = L'\0';
  memset(local_62a,0,0x3fe);
  _Source = (char *)FUN_0040e6b0();
  pcVar3 = _Source;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  mbstowcs(&local_62c,_Source,(int)pcVar3 - (int)(_Source + 1));
  iVar4 = MessageBoxW((HWND)0x0,&local_62c,L"WARNING",0x34);
  if (iVar4 == 7) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  setlocale(2,"");
  FUN_0040e6c0();
  ExceptionList = local_10;
  return;
}

