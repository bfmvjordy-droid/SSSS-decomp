// rea decompile_all
// name: FUN_004b3120
// address: 0x4b3120
// body: available
// range: 0x4b3120-0x4b3207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004b3120(LPVOID param_1,uint *param_2)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  int *in_ECX;
  _OVERLAPPED local_20;
  undefined4 local_c;
  DWORD local_8;
  
  local_c = 0;
  local_8 = 0;
  iVar1 = (**(code **)(*in_ECX + 0x1c))();
  if (((iVar1 == 0) && ((HANDLE)in_ECX[8] != (HANDLE)0xffffffff)) && (param_1 != (LPVOID)0x0)) {
    local_20.u.s.Offset = in_ECX[6];
    local_8 = in_ECX[5] - local_20.u.s.Offset;
    if (param_2 != (uint *)0x0) {
      if (*param_2 < local_8) {
        local_8 = *param_2;
      }
    }
    if (local_8 != 0) {
      local_20.Internal = 0;
      local_20.InternalHigh = 0;
      local_20.u.s.OffsetHigh = 0;
      local_20.hEvent = (HANDLE)0x0;
      BVar2 = ReadFile((HANDLE)in_ECX[8],param_1,local_8,&local_8,&local_20);
      if (BVar2 < 0) {
        DVar3 = GetLastError();
        if ((DVar3 == 0x15) || (DVar3 == 0x3ee)) {
          in_ECX[6] = in_ECX[6] + local_8;
          in_ECX[4] = -0x67;
          local_c = 0;
        }
        else {
          in_ECX[6] = in_ECX[6] + local_8;
          in_ECX[4] = -1;
          local_c = 0;
        }
      }
      else {
        in_ECX[6] = in_ECX[6] + local_8;
        local_c = 1;
      }
    }
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = local_8;
  }
  return local_c;
}

