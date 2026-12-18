// rea decompile_all
// name: ___tmainCRTStartup
// address: 0xe6c2fa
// body: available
// range: 0xe6c2fa-0xe6c482 inclusive
// range: 0xe6c4b3-0xe6c4d2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___tmainCRTStartup
   
   Library: Visual Studio 2010 Release */

int ___tmainCRTStartup(void)

{
  byte bVar1;
  void *Exchange;
  void *pvVar2;
  BOOL BVar3;
  int iVar4;
  byte *pbVar5;
  _STARTUPINFOW local_70;
  int local_28;
  byte *local_24;
  uint local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_01ac1308;
  uStack_c = 0xe6c306;
  local_20 = 0;
  GetStartupInfoW(&local_70);
  if (DAT_0284d7f4 == 0) {
    HeapSetInformation((HANDLE)0x0,HeapEnableTerminationOnCorruption,(PVOID)0x0,0);
  }
  Exchange = StackBase;
  local_8 = (undefined *)0x0;
  local_28 = 0;
  do {
    pvVar2 = (void *)InterlockedCompareExchange((LONG *)&DAT_0284d7ec,(LONG)Exchange,0);
    if (pvVar2 == (void *)0x0) {
LAB_00e6c365:
      if (DAT_0284d7e8 == 1) {
        _amsg_exit(0x1f);
      }
      else if (DAT_0284d7e8 == 0) {
        DAT_0284d7e8 = 1;
        iVar4 = initterm_e(&DAT_01156798,&DAT_011567a8);
        if (iVar4 != 0) {
          return 0xff;
        }
      }
      else {
        DAT_02480760 = 1;
      }
      if (DAT_0284d7e8 == 1) {
        initterm(&DAT_0112b820,&DAT_01156794);
        DAT_0284d7e8 = 2;
      }
      if (local_28 == 0) {
        InterlockedExchange((LONG *)&DAT_0284d7ec,0);
      }
      if ((DAT_0284d7f8 != (code *)0x0) &&
         (BVar3 = __IsNonwritableInCurrentImage((PBYTE)&DAT_0284d7f8), BVar3 != 0)) {
        (*DAT_0284d7f8)(0,2,0);
      }
      pbVar5 = *(byte **)_acmdln_exref;
      while( true ) {
        bVar1 = *pbVar5;
        local_24 = pbVar5;
        if ((bVar1 < 0x21) && ((bVar1 == 0 || (local_20 == 0)))) break;
        if (bVar1 == 0x22) {
          local_20 = (uint)(local_20 == 0);
        }
        iVar4 = _ismbblead((uint)bVar1);
        if (iVar4 != 0) {
          pbVar5 = pbVar5 + 1;
        }
        pbVar5 = pbVar5 + 1;
      }
      for (; (*local_24 != 0 && (*local_24 < 0x21)); local_24 = local_24 + 1) {
      }
      if (((byte)local_70.dwFlags & 1) == 0) {
        local_70.wShowWindow = 10;
      }
      DAT_0248075c = FUN_006178a0(0x400000,0,local_24,local_70.wShowWindow);
      if (DAT_02480750 == 0) {
                    /* WARNING: Subroutine does not return */
        exit(DAT_0248075c);
      }
      if (DAT_02480760 == 0) {
        _cexit();
      }
      return DAT_0248075c;
    }
    if (pvVar2 == Exchange) {
      local_28 = 1;
      goto LAB_00e6c365;
    }
    Sleep(1000);
  } while( true );
}

