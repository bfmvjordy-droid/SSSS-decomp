// rea decompile_all
// name: FUN_00431c30
// address: 0x431c30
// body: available
// range: 0x431c30-0x431f80 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00431c30(int param_1,LPCSTR param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  ushort uVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  DWORD local_48;
  DWORD local_44;
  DWORD local_40;
  DWORD local_3c;
  int local_38;
  int local_34;
  int local_30;
  DWORD local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_30 = param_1;
  hFile = CreateFileA(param_2,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    GetLastError();
    hFile = (HANDLE)0x0;
  }
  WriteFile(hFile,&DAT_01a7ee24,4,&local_2c,(LPOVERLAPPED)0x0);
  local_24 = 0xfffe;
  if (param_3 != 0) {
    local_24 = 0xfeff;
  }
  WriteFile(hFile,&local_24,2,&local_2c,(LPOVERLAPPED)0x0);
  local_24 = 0x10;
  if (param_3 != 0) {
    local_24 = 0x1000;
  }
  WriteFile(hFile,&local_24,2,&local_2c,(LPOVERLAPPED)0x0);
  local_24 = 0;
  WriteFile(hFile,&local_24,2,&local_2c,(LPOVERLAPPED)0x0);
  local_24 = 0;
  WriteFile(hFile,&local_24,2,&local_2c,(LPOVERLAPPED)0x0);
  local_24 = 0x10;
  if (param_3 != 0) {
    local_24 = 0x10000000;
  }
  WriteFile(hFile,&local_24,4,&local_2c,(LPOVERLAPPED)0x0);
  uVar3 = *(ushort *)(local_30 + 0xc);
  if (param_3 != 0) {
    uVar3 = uVar3 >> 8 | uVar3 << 8;
  }
  local_24 = (uint)uVar3;
  WriteFile(hFile,&local_24,2,&local_2c,(LPOVERLAPPED)0x0);
  local_24 = 0;
  WriteFile(hFile,&local_24,2,&local_2c,(LPOVERLAPPED)0x0);
  local_28 = *(int *)(local_30 + 0xc) * 4 + 4;
  local_24 = 0;
  if (*(int *)(local_30 + 0xc) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(*(int *)(local_30 + 4) + local_24 * 4) + 4);
      local_20 = *(undefined4 *)(iVar4 + 0x54);
      local_1c = *(undefined4 *)(iVar4 + 0x58);
      local_18 = *(undefined4 *)(iVar4 + 0x5c);
      local_14 = *(undefined4 *)(iVar4 + 0x60);
      local_10 = *(undefined4 *)(iVar4 + 100);
      local_c = *(undefined4 *)(iVar4 + 0x68);
      FUN_004746e0(&local_34,&local_38);
      iVar4 = FUN_0042e7e0();
      uVar2 = local_28;
      if (param_3 != 0) {
        local_28 = (local_28 & 0xff0000 | local_28 >> 0x10) >> 8 |
                   (local_28 & 0xff00 | local_28 << 0x10) << 8;
      }
      WriteFile(hFile,&local_28,4,&local_2c,(LPOVERLAPPED)0x0);
      local_28 = uVar2 + 0x44 + (local_34 + iVar4 + local_38) * 0x28;
      local_24 = local_24 + 1;
    } while (local_24 < *(uint *)(local_30 + 0xc));
  }
  local_24 = 0;
  if (*(int *)(local_30 + 0xc) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(*(int *)(local_30 + 4) + local_24 * 4) + 4);
      local_20 = *(undefined4 *)(iVar4 + 0x54);
      local_1c = *(undefined4 *)(iVar4 + 0x58);
      local_18 = *(undefined4 *)(iVar4 + 0x5c);
      local_14 = *(undefined4 *)(iVar4 + 0x60);
      local_10 = *(undefined4 *)(iVar4 + 100);
      local_c = *(undefined4 *)(iVar4 + 0x68);
      FUN_004746e0(&local_34,&local_38);
      local_2c = iVar4 + 0x6c;
      iVar5 = FUN_0042e7e0();
      local_28 = iVar5 + local_38 + local_34 & 0xffff;
      WriteFile(hFile,(LPCVOID)(iVar4 + 0xc),0x20,&local_48,(LPOVERLAPPED)0x0);
      WriteFile(hFile,(LPCVOID)(iVar4 + 0x2c),0x20,&local_3c,(LPOVERLAPPED)0x0);
      uVar2 = local_28 & 0xffff;
      if (param_3 != 0) {
        uVar2 = (uint)(ushort)((ushort)local_28 >> 8 | (ushort)local_28 << 8);
      }
      local_28 = uVar2;
      WriteFile(hFile,&local_28,2,&local_44,(LPOVERLAPPED)0x0);
      local_28 = 0;
      WriteFile(hFile,&local_28,2,&local_40,(LPOVERLAPPED)0x0);
      for (piVar1 = *(int **)(iVar4 + 8); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
        (**(code **)(*piVar1 + 0xc))(hFile,param_3);
      }
      FUN_0042e8e0(local_2c,param_3);
      local_24 = local_24 + 1;
    } while (local_24 < *(uint *)(local_30 + 0xc));
  }
  CloseHandle(hFile);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

