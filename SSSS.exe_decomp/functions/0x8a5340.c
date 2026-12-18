// rea decompile_all
// name: FUN_008a5340
// address: 0x8a5340
// body: available
// range: 0x8a5340-0x8a53c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008a5340(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int *in_ECX;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  
  iVar1 = FUN_008a5300();
  if ((iVar1 == 0) && (iVar1 = FUN_008a5140(), iVar1 == 0)) {
    pbVar4 = (byte *)((param_2 >> 3) + param_1);
    iVar2 = 0x80 >> ((byte)param_2 & 7);
    *in_ECX = param_3;
    pbVar6 = (byte *)in_ECX[2];
    iVar5 = 0x80;
    for (; param_3 != 0; param_3 = param_3 + -1) {
      bVar3 = *pbVar6 & ~(byte)iVar5;
      if ((*pbVar4 & (byte)iVar2) != 0) {
        bVar3 = bVar3 | (byte)iVar5;
      }
      iVar2 = iVar2 >> 1;
      *pbVar6 = bVar3;
      if (iVar2 == 0) {
        pbVar4 = pbVar4 + 1;
        iVar2 = 0x80;
      }
      iVar5 = iVar5 >> 1;
      if (iVar5 == 0) {
        pbVar6 = pbVar6 + 1;
        iVar5 = 0x80;
      }
    }
  }
  return iVar1;
}

