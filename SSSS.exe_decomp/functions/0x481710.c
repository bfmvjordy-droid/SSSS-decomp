// rea decompile_all
// name: FUN_00481710
// address: 0x481710
// body: available
// range: 0x481710-0x4817f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00481710(HANDLE param_1,uint param_2)

{
  HANDLE hFile;
  uint uVar1;
  int in_ECX;
  DWORD local_24;
  DWORD local_20;
  DWORD local_1c;
  DWORD local_18;
  int local_14;
  int local_10;
  char *local_c;
  uint *local_8;
  
  uVar1 = param_2;
  hFile = param_1;
  local_14 = *(int *)(&DAT_019f51c8 + *(int *)(in_ECX + 0x1c) * 0x24);
  if (0 < local_14) {
    local_8 = (uint *)(in_ECX + 0xc);
    local_c = "MatSpcR";
    local_10 = local_14;
    do {
      WriteFile(hFile,local_c,0x20,&local_18,(LPOVERLAPPED)0x0);
      param_1 = (HANDLE)0x0;
      WriteFile(hFile,&param_1,2,&local_1c,(LPOVERLAPPED)0x0);
      param_1 = (HANDLE)0x0;
      WriteFile(hFile,&param_1,2,&local_20,(LPOVERLAPPED)0x0);
      param_2 = *local_8;
      if (uVar1 != 0) {
        param_2 = (param_2 & 0xff0000 | param_2 >> 0x10) >> 8 |
                  (param_2 << 0x10 | param_2 & 0xff00) << 8;
      }
      WriteFile(hFile,&param_2,4,&local_24,(LPOVERLAPPED)0x0);
      local_8 = local_8 + 1;
      local_c = local_c + 0x34;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return local_14;
}

