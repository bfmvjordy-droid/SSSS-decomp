// rea decompile_all
// name: FUN_0046b140
// address: 0x46b140
// body: available
// range: 0x46b140-0x46b2a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046b140(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  LPSTR pCVar4;
  int iVar5;
  undefined4 uVar6;
  char *in_ECX;
  LPSTR unaff_EDI;
  undefined1 local_2e4 [16];
  undefined1 local_2d4 [184];
  WCHAR local_21c [260];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f2607b;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_21c + 0x10c);
  ExceptionList = &local_10;
  *unaff_EDI = '\0';
  local_14 = uVar2;
  if ((in_ECX != (char *)0x0) && (pcVar3 = strstr(in_ECX,".ini"), pcVar3 != (char *)0x0)) {
    pcVar3 = strstr(in_ECX,":\\");
    if (pcVar3 == (char *)0x0) {
      memset(local_21c,0,0x208);
      SHGetFolderPathW(0,0x1c,0,0,local_21c,uVar2);
      WideCharToMultiByte(0,0,local_21c,-1,unaff_EDI,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
      pCVar4 = unaff_EDI;
      do {
        cVar1 = *pCVar4;
        pCVar4 = pCVar4 + 1;
      } while (cVar1 != '\0');
      iVar5 = (int)pCVar4 - (int)(unaff_EDI + 1);
      if ((iVar5 != 0) && (unaff_EDI[iVar5 + -1] != '\\')) {
        (unaff_EDI + iVar5)[0] = '\\';
        (unaff_EDI + iVar5)[1] = '\0';
      }
    }
    FUN_00467c50(local_2e4);
    local_8 = 0;
    uVar6 = FUN_00468780(local_2d4);
    FUN_00468780(uVar6);
    pcVar3 = (char *)FUN_00467d70();
    if (0xf < *(uint *)(pcVar3 + 0x14)) {
      pcVar3 = *(char **)pcVar3;
    }
    strncpy(unaff_EDI,pcVar3,0x104);
    FUN_0040e6c0();
    unaff_EDI[0x103] = '\0';
    local_8 = 0xffffffff;
    FUN_00467820();
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_21c + 0x10c));
  return;
}

