// rea decompile_all
// name: FUN_0062fa00
// address: 0x62fa00
// body: available
// range: 0x62fa00-0x62fa4a inclusive
// range: 0x62fa50-0x62fae5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_0062fa00(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int in_ECX;
  short *psVar7;
  undefined4 uVar8;
  int local_10;
  int local_c;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    return false;
  }
  iVar2 = FUN_0062f780();
  local_10 = 0;
  iVar3 = FUN_00429cd0();
  local_c = 0;
  if (0 < iVar2) {
    psVar7 = (short *)(iVar3 + 6);
    do {
      uVar8 = 0;
      iVar3 = local_c;
      FUN_0042a520(local_c,0);
      pcVar4 = (char *)FUN_0043baf0(iVar3,uVar8);
      iVar3 = FUN_00622b80((int)*psVar7);
      pcVar5 = pcVar4;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      iVar6 = strncmp(pcVar4 + (int)(pcVar5 + (-2 - (int)(pcVar4 + 1))),"_O",2);
      if (iVar6 == 0) {
        local_10 = local_10 + 1;
        if (iVar3 < 0) {
LAB_0062faaf:
          FUN_00622ba0((int)*psVar7,-1 - iVar3);
        }
      }
      else if (-1 < iVar3) goto LAB_0062faaf;
      local_c = local_c + 1;
      psVar7 = psVar7 + 0x28;
    } while (local_c < iVar2);
  }
  return local_10 != 0;
}

