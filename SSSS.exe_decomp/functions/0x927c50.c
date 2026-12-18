// rea decompile_all
// name: FUN_00927c50
// address: 0x927c50
// body: available
// range: 0x927c50-0x927cf8 inclusive
// range: 0x927d00-0x927de6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00927c50(int param_1,int param_2,int param_3,void *param_4,uint param_5,uint *param_6)

{
  uint _Size;
  uint uVar1;
  int iVar2;
  int iVar3;
  int *local_c;
  int *local_8;
  
  if (DAT_01ffd248 < 1) {
    return 5;
  }
  if ((param_4 == (void *)0x0) || (param_6 == (uint *)0x0)) {
    return 1;
  }
  if ((param_2 < 1) || (7 < param_3 - 1U)) {
    return 2;
  }
  _Size = ((param_1 * param_2 + 0x20a) * param_3 + param_1 * 6) * 4 + 100;
  if (param_5 < _Size) {
    return 7;
  }
  memset(param_4,0,_Size);
  uVar1 = (int)param_4 + 7U & 0xfffffff8;
  *param_6 = 0;
  iVar3 = uVar1 + 0x58;
  iVar2 = 0;
  if (0 < param_3) {
    do {
      *(int *)(uVar1 + iVar2 * 4) = iVar3;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x200;
    } while (iVar2 < param_3);
  }
  local_c = (int *)0x0;
  if (0 < param_3) {
    local_8 = (int *)(uVar1 + 0x20);
    do {
      iVar2 = FUN_009291d0(iVar3,0x628);
      *local_8 = iVar2;
      if (iVar2 == 0) {
        FUN_00927580(uVar1);
        return 7;
      }
      local_8 = local_8 + 1;
      local_c = (int *)((int)local_c + 1);
      iVar3 = iVar3 + 0x628;
    } while ((int)local_c < param_3);
  }
  *(int *)(uVar1 + 0x50) = iVar3;
  iVar3 = iVar3 + param_1 * 0x18;
  if (0 < param_1) {
    local_c = (int *)(*(int *)(uVar1 + 0x50) + 0xc);
    local_8 = (int *)param_1;
    do {
      *local_c = iVar3;
      local_c = local_c + 6;
      iVar3 = iVar3 + param_2 * param_3 * 4;
      local_8 = (int *)((int)local_8 + -1);
    } while (local_8 != (int *)0x0);
  }
  if (_Size < (uint)(iVar3 - (int)param_4)) {
    return 8;
  }
  *(int *)(uVar1 + 0x40) = param_2;
  *(int *)(uVar1 + 0x44) = param_3;
  *(int *)(uVar1 + 0x48) = param_1;
  FUN_009275d0(uVar1);
  *param_6 = uVar1;
  return 0;
}

