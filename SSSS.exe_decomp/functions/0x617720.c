// rea decompile_all
// name: FUN_00617720
// address: 0x617720
// body: available
// range: 0x617720-0x61773c inclusive
// range: 0x617740-0x617860 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00617720(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  DWORD DVar4;
  HANDLE hHandle;
  uint uVar5;
  CHAR local_104 [256];
  
  uVar5 = 1;
  if (1 < param_1) {
    do {
      iVar1 = strncmp(*(char **)(param_2 + uVar5 * 4),"/reset",6);
      if ((iVar1 == 0) && (uVar5 + 1 < param_1)) {
        DVar4 = atoi(*(char **)(param_2 + 4 + uVar5 * 4));
        hHandle = OpenProcess(0x100000,0,DVar4);
        if ((hHandle == (HANDLE)0x0) || (DVar4 = WaitForSingleObject(hHandle,10000), DVar4 != 0x102)
           ) {
          GetModuleFileNameA((HMODULE)0x0,local_104,0x100);
          ShellExecuteA((HWND)0x0,(LPCSTR)0x0,local_104,(LPCSTR)0x0,(LPCSTR)0x0,1);
          return 0;
        }
        return 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_1);
  }
  FUN_0071f7b0();
  FUN_0071f7e0();
  piVar2 = (int *)FUN_00404d30();
  iVar1 = FUN_004046a0(8,0,0xffffffff,0);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_004046a0(0xc,0,0xffffffff,0);
    if (iVar1 == 0) {
      uVar3 = FUN_006175d0(0);
    }
    else {
      uVar3 = FUN_006176f0();
      uVar3 = FUN_006175d0(uVar3);
    }
  }
  iVar1 = (**(code **)(*piVar2 + 4))(param_1,param_2,uVar3);
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 0x30))(iVar1);
  }
  FUN_00617580();
  (**(code **)(*piVar2 + 8))();
  return 0;
}

