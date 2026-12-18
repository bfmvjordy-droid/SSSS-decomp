// rea decompile_all
// name: FUN_009e9af0
// address: 0x9e9af0
// body: available
// range: 0x9e9af0-0x9e9c4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e9af0(void)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int local_44;
  LARGE_INTEGER local_30;
  LARGE_INTEGER local_28;
  int local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  double local_10;
  
  uVar5 = CONCAT44(DAT_022a7ddc,DAT_022a7dd8);
  if (DAT_022a7dd8 == 0 && DAT_022a7ddc == 0) {
    local_44 = 100;
    local_10 = 0.0;
    do {
      lVar3 = FUN_009e9ac0();
      QueryPerformanceCounter(&local_28);
      iVar1 = 50000;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      lVar4 = FUN_009e9ac0();
      QueryPerformanceCounter(&local_30);
      QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_022a7dd8);
      local_20 = local_30.s.LowPart - local_28.s.LowPart;
      uVar2 = (local_30.s.HighPart - local_28.s.HighPart) -
              (uint)(local_30.s.LowPart < local_28.s.LowPart);
      uStack_1c = uVar2 & 0x7fffffff;
      uStack_14 = uVar2 & 0x80000000;
      local_44 = local_44 + -1;
      local_18 = 0;
      local_10 = (-(double)(longlong)
                           ((ulonglong)
                            (((int)((ulonglong)lVar4 >> 0x20) - (int)((ulonglong)lVar3 >> 0x20)) -
                             (uint)((uint)lVar4 < (uint)lVar3) & 0x80000000) << 0x20) +
                 (double)(lVar4 - lVar3 & 0x7fffffffffffffff)) /
                 (-(double)(longlong)((ulonglong)uStack_14 << 0x20) +
                 (double)(CONCAT44(uVar2,local_20) & 0x7fffffffffffffff)) + local_10;
    } while (local_44 != 0);
    local_10 = (double)((ulonglong)(DAT_022a7ddc & 0x80000000) << 0x20);
    uVar5 = FUN_00e6bc26();
  }
  DAT_022a7ddc = (uint)((ulonglong)uVar5 >> 0x20);
  DAT_022a7dd8 = (int)uVar5;
  return;
}

