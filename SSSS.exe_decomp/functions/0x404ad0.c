// rea decompile_all
// name: FUN_00404ad0
// address: 0x404ad0
// body: available
// range: 0x404ad0-0x404bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00404ad0(void)

{
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  LARGE_INTEGER local_20;
  LARGE_INTEGER local_18 [2];
  
  QueryPerformanceFrequency(&local_20);
  if (*in_ECX == 0) {
    QueryPerformanceCounter(local_18);
    uVar2 = in_ECX[6];
    uVar1 = in_ECX[6];
    in_ECX[6] = local_18[0].s.LowPart;
    uVar2 = (local_18[0].s.HighPart - in_ECX[7]) - (uint)(local_18[0].s.LowPart < uVar2);
    in_ECX[7] = local_18[0].s.HighPart;
    in_ECX[9] = (int)(float)((-(float10)(longlong)((ulonglong)(uVar2 & 0x80000000) << 0x20) +
                             (float10)(CONCAT44(uVar2,local_18[0].s.LowPart - uVar1) &
                                      0x7fffffffffffffff)) /
                            (-(float10)(longlong)
                                       ((ulonglong)(local_20.s.HighPart & 0x80000000) << 0x20) +
                            (float10)(CONCAT44(local_20.s.HighPart,local_20.s.LowPart) &
                                     0x7fffffffffffffff)));
  }
  else {
    local_18[0].s.LowPart = in_ECX[4];
    local_18[0].s.HighPart = in_ECX[5];
  }
  uVar2 = (local_18[0].s.HighPart - in_ECX[3]) - (uint)(local_18[0].s.LowPart < (uint)in_ECX[2]);
  in_ECX[8] = (int)(float)((-(float10)(longlong)((ulonglong)(uVar2 & 0x80000000) << 0x20) +
                           (float10)(CONCAT44(uVar2,local_18[0].s.LowPart - in_ECX[2]) &
                                    0x7fffffffffffffff)) /
                          (-(float10)(longlong)
                                     ((ulonglong)(local_20.s.HighPart & 0x80000000) << 0x20) +
                          (float10)(CONCAT44(local_20.s.HighPart,local_20.s.LowPart) &
                                   0x7fffffffffffffff)));
  return;
}

