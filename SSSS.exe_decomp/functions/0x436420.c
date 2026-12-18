// rea decompile_all
// name: FUN_00436420
// address: 0x436420
// body: available
// range: 0x436420-0x436571 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00436420(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  void *_Dst;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint _Size;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  if (in_EAX < 2) {
    in_EAX = 1;
  }
  iVar1 = in_EAX * param_2 * 0x70;
  iVar5 = ((in_EAX + 1) * param_2 + 1) * 0x10;
  if (*(short **)(param_1 + 0xc) == (short *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = ((**(short **)(param_1 + 0xc) * 4 + 0x2bU & 0xfffffff0) + 6) * 0x10;
  }
  local_c = (undefined4 *)0x2;
  if (*(int *)(param_1 + 0x14) == 0) {
    local_c = (undefined4 *)0x1;
  }
  _Size = (int)local_c * iVar5 + iVar3 + iVar1;
  if (_Size < 0x10) {
    uVar4 = 0x10;
  }
  else {
    uVar4 = _Size;
  }
  if (DAT_026b5e20 == 0) {
    _Dst = (void *)FUN_00401290();
  }
  else {
    _Dst = (void *)(*DAT_026b62ec)(uVar4,0x10,0,0xffffffff,0);
  }
  *(void **)(param_1 + 0x18) = _Dst;
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,_Size);
    local_8 = *(int *)(param_1 + 0x18);
    if (local_c != (undefined4 *)0x0) {
      local_10 = (int)local_c;
      local_c = (undefined4 *)(param_1 + 0x1c);
      do {
        uVar2 = FUN_00437150();
        local_8 = local_8 + iVar5;
        *local_c = uVar2;
        local_c = local_c + 1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    *(int *)(param_1 + 0x24) = local_8;
    local_8 = local_8 + iVar1;
    if (*(int *)(param_1 + 0xc) != 0) {
      if (local_8 == 0) {
        iVar1 = FUN_00497cc0();
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_00497b00(iVar1);
        }
      }
      else {
        uVar2 = FUN_00497b00(local_8);
      }
      *(undefined4 *)(param_1 + 0x28) = uVar2;
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
  }
  return;
}

