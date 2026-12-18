// rea decompile_all
// name: FUN_0047de70
// address: 0x47de70
// body: available
// range: 0x47de70-0x47dea6 inclusive
// range: 0x47deb0-0x47df69 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0047de70(HANDLE param_1,int param_2)

{
  HANDLE hFile;
  int in_ECX;
  int iVar1;
  DWORD local_24;
  DWORD local_20;
  DWORD local_1c;
  DWORD local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  uint *local_8;
  
  hFile = param_1;
  local_10 = *(int *)(&DAT_019f5504 + *(int *)(in_ECX + 0x1c) * 0x24);
  iVar1 = 0;
  if (0 < local_10) {
    local_8 = (uint *)(in_ECX + 0xc);
    local_14 = in_ECX;
    do {
      WriteFile(hFile,"MatDifR" +
                      (*(int *)(&DAT_019f7590 + *(int *)(local_14 + 0x1c) * 4) + iVar1) * 0x34,0x20,
                &local_18,(LPOVERLAPPED)0x0);
      local_c = 0;
      WriteFile(hFile,&local_c,2,&local_1c,(LPOVERLAPPED)0x0);
      local_c = 0;
      WriteFile(hFile,&local_c,2,&local_20,(LPOVERLAPPED)0x0);
      param_1 = (HANDLE)*local_8;
      if (param_2 != 0) {
        param_1 = (HANDLE)(((uint)param_1 & 0xff0000 | (uint)param_1 >> 0x10) >> 8 |
                          ((int)param_1 << 0x10 | (uint)param_1 & 0xff00) << 8);
      }
      WriteFile(hFile,&param_1,4,&local_24,(LPOVERLAPPED)0x0);
      local_8 = local_8 + 1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_10);
  }
  return local_10;
}

