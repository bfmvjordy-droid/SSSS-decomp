// rea decompile_all
// name: FUN_008dc9e1
// address: 0x8dc9e1
// body: available
// range: 0x8dc9e1-0x8dcbf9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008dc9e1(void)

{
  DWORD _Seed;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  LARGE_INTEGER local_28;
  LARGE_INTEGER local_20;
  LARGE_INTEGER local_18;
  undefined8 local_10;
  int local_8;
  
  QueryPerformanceFrequency(&local_28);
  _Seed = GetTickCount();
  srand(_Seed);
  QueryPerformanceCounter(&local_20);
  local_8 = rand();
  dVar7 = (double)local_8;
  local_8 = rand();
  local_10 = (double)local_8;
  local_8 = rand();
  local_8 = local_8 + 1;
  dVar7 = dVar7 / (double)local_8;
  local_8 = rand();
  local_8 = local_8 + 1;
  pow(local_10 / (double)local_8,dVar7);
  local_8 = rand();
  dVar7 = (double)local_8;
  local_8 = rand();
  local_8 = local_8 + 1;
  log10(dVar7 / (double)local_8);
  local_8 = rand();
  dVar7 = (double)local_8;
  local_8 = rand();
  local_8 = local_8 + 1;
  sqrt(dVar7 / (double)local_8);
  QueryPerformanceCounter(&local_18);
  uVar5 = __allmul(local_18.s.LowPart - local_20.s.LowPart,
                   (local_18.s.HighPart - local_20.s.HighPart) -
                   (uint)(local_18.s.LowPart < local_20.s.LowPart),1000000,0);
  local_10 = (double)__alldiv(uVar5,local_28.s.LowPart,local_28.s.HighPart);
  FUN_0091f002();
  QueryPerformanceCounter(&local_20);
  local_8 = 0;
  uVar5 = __alldiv(local_10,10,0);
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  while( true ) {
    iVar1 = rand();
    local_10 = (double)CONCAT44(iVar1,(undefined4)local_10);
    iVar2 = rand();
    local_10 = (double)CONCAT44(iVar2,(undefined4)local_10);
    iVar3 = rand();
    local_10 = (double)CONCAT44(iVar3 + 1,(undefined4)local_10);
    dVar7 = (double)iVar1 / (double)(iVar3 + 1);
    iVar1 = rand();
    local_10 = (double)CONCAT44(iVar1 + 1,(undefined4)local_10);
    pow((double)iVar2 / (double)(iVar1 + 1),dVar7);
    iVar1 = rand();
    local_10 = (double)CONCAT44(iVar1,(undefined4)local_10);
    iVar2 = rand();
    local_10 = (double)CONCAT44(iVar2 + 1,(undefined4)local_10);
    log10((double)iVar1 / (double)(iVar2 + 1));
    iVar1 = rand();
    local_10 = (double)CONCAT44(iVar1,(undefined4)local_10);
    iVar2 = rand();
    local_10._4_4_ = iVar2 + 1;
    sqrt((double)iVar1 / (double)(iVar2 + 1));
    QueryPerformanceCounter(&local_18);
    uVar6 = __allmul(local_18.s.LowPart - local_20.s.LowPart,
                     (local_18.s.HighPart - local_20.s.HighPart) -
                     (uint)(local_18.s.LowPart < local_20.s.LowPart),1000000,0);
    uVar6 = __alldiv(uVar6,local_28.s.LowPart,local_28.s.HighPart);
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar1 < iVar4) {
      return;
    }
    if ((iVar1 <= iVar4) && ((uint)uVar6 < (uint)uVar5)) break;
    local_8 = local_8 + 1;
    local_20.s.LowPart = local_18.s.LowPart;
    local_20.s.HighPart = local_18.s.HighPart;
    if (0x7f < local_8) {
      return;
    }
  }
  return;
}

