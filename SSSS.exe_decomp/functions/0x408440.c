// rea decompile_all
// name: FUN_00408440
// address: 0x408440
// body: available
// range: 0x408440-0x40869a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00408440(void)

{
  ATOM AVar1;
  HMODULE pHVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  HWND pHVar6;
  int *in_ECX;
  DWORD dwStyle;
  WNDCLASSEXW local_4c;
  tagRECT tStack_1c;
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)&local_4c;
  pHVar2 = GetModuleHandleW((LPCWSTR)0x0);
  in_ECX[0x114] = (int)pHVar2;
  if (pHVar2 != (HMODULE)0x0) {
    uVar3 = FUN_0044a0c0("$Windows/AppIconID");
    memset(&local_4c.style,0,0x2c);
    local_4c.hInstance = (HINSTANCE)in_ECX[0x114];
    local_4c.cbSize = 0x30;
    local_4c.lpfnWndProc = FUN_00408800;
    local_4c.cbClsExtra = 0;
    local_4c.cbWndExtra = 0;
    if (-1 < (int)uVar3) {
      local_4c.hIcon = LoadIconW(local_4c.hInstance,(LPCWSTR)(uVar3 & 0xffff));
    }
    local_4c.hIconSm = (HICON)0x0;
    local_4c.hCursor = LoadImageW((HINSTANCE)0x0,(LPCWSTR)0x7f00,2,0,0,0x8040);
    local_4c.hbrBackground = GetStockObject(4);
    local_4c.lpszClassName = (LPCWSTR)((int)in_ECX + 0x45e);
    local_4c.lpszMenuName = (LPCWSTR)0x0;
    AVar1 = RegisterClassExW(&local_4c);
    *(ATOM *)(in_ECX + 0x117) = AVar1;
    if (AVar1 != 0) {
      iVar4 = FUN_0044a0c0("$Windows/Hook/HWnd");
      if (iVar4 != 0) {
        in_ECX[0x1a9] = 1;
        iVar4 = FUN_0044a0c0("$Windows/Hook/HWnd");
        in_ECX[0x115] = iVar4;
        __security_check_cookie(local_c ^ (uint)&local_4c);
        return;
      }
      dwStyle = 0xca0000;
      iVar4 = FUN_0044a0c0("$Windows/Resizable");
      if (iVar4 != 0) {
        dwStyle = 0xcf0000;
      }
      iVar4 = (**(code **)(*in_ECX + 0x50))();
      iVar4 = *(int *)(iVar4 + 4);
      piVar5 = (int *)(**(code **)(*in_ECX + 0x50))();
      SetRect(&tStack_1c,0,0,*piVar5,iVar4);
      AdjustWindowRect(&tStack_1c,dwStyle,0);
      pHVar6 = CreateWindowExW(0x10,(LPCWSTR)((int)in_ECX + 0x45e),(LPCWSTR)((int)in_ECX + 0x55e),
                               dwStyle,-0x80000000,-0x80000000,tStack_1c.right - tStack_1c.left,
                               tStack_1c.bottom - tStack_1c.top,(HWND)0x0,(HMENU)0x0,
                               (HINSTANCE)in_ECX[0x114],(LPVOID)0x0);
      in_ECX[0x115] = (int)pHVar6;
      if (pHVar6 != (HWND)0x0) {
        FUN_00405ae0();
        iVar4 = FUN_0044a0c0("$Windows/CommandLineMode");
        if (iVar4 == 0) {
          iVar4 = FUN_0044a0c0("$GE/Display/Fullscreen");
          if (iVar4 != 0) {
            SetWindowLongW((HWND)in_ECX[0x115],-0x10,-0x7ff80000);
            __security_check_cookie(local_c ^ (uint)&local_4c);
            return;
          }
          pHVar6 = (HWND)in_ECX[0x115];
          iVar4 = 5;
        }
        else {
          pHVar6 = (HWND)in_ECX[0x115];
          iVar4 = 0;
        }
        ShowWindow(pHVar6,iVar4);
        __security_check_cookie(local_c ^ (uint)&local_4c);
        return;
      }
    }
  }
  __security_check_cookie(local_c ^ (uint)&local_4c);
  return;
}

