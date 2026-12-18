// rea decompile_all
// name: FUN_0072a190
// address: 0x72a190
// body: available
// range: 0x72a190-0x72a2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0072a190(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  HWND hWnd;
  tagPOINT *lpPoint;
  RECT local_1c;
  tagPOINT local_c;
  
  piVar1 = (int *)FUN_00404d30();
  (**(code **)(*piVar1 + 0x48))();
  FUN_00404a00();
  piVar2 = (int *)FUN_00404d30();
  iVar3 = (**(code **)(*piVar2 + 0xa0))();
  if (iVar3 == 0) {
    ClipCursor((RECT *)0x0);
  }
  else {
    local_c.x = FUN_0040e4f0();
    local_c.x = local_c.x / 2;
    local_c.y = FUN_0040e500();
    local_c.y = local_c.y / 2;
    lpPoint = &local_c;
    hWnd = (HWND)(**(code **)(*piVar1 + 0x9c))();
    ClientToScreen(hWnd,lpPoint);
    local_1c.top = local_c.y;
    local_1c.bottom = local_c.y;
    local_1c.left = local_c.x;
    local_1c.right = local_c.x;
    ClipCursor(&local_1c);
    (**(code **)(*piVar1 + 0x8c))(0);
  }
  FUN_00503f00();
  FUN_00729a10();
  FUN_007a78d0();
  piVar1 = (int *)FUN_005ef120(0);
  piVar2 = (int *)FUN_005ef120(1);
  FUN_00412980();
  FUN_00443840();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x5c))();
    FUN_007da600();
    FUN_007d9c50();
    FUN_0071f7b0();
    SteamAPI_RunCallbacks();
  }
  if (piVar2 != (int *)0x0) {
    FUN_007a3bf0();
    (**(code **)(*piVar2 + 0x5c))();
    FUN_007a34f0();
  }
  return;
}

