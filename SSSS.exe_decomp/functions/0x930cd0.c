// rea decompile_all
// name: FUN_00930cd0
// address: 0x930cd0
// body: available
// range: 0x930cd0-0x930e65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00930cd0(void *param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t _Size;
  uint uVar6;
  undefined4 local_3c [8];
  undefined1 local_1c [12];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar1 = (int)param_1;
  local_8 = 0;
  local_c = 1;
  if ((((*(int *)((int)param_1 + 0x444) == 0) || (*(int *)((int)param_1 + 0x518) == -1)) ||
      (iVar2 = FUN_0093c520(*(undefined4 *)((int)param_1 + 8)), iVar2 == 0)) ||
     ((iVar2 == 1 || (iVar2 == 2)))) {
    return 0;
  }
  uVar3 = 0;
  local_3c[0] = 0;
  local_3c[1] = 0;
  local_3c[2] = 0;
  local_3c[3] = 0;
  local_3c[4] = 0;
  local_3c[5] = 0;
  local_3c[6] = 0;
  local_3c[7] = 0;
  if (param_2 != 0) {
    iVar2 = *(int *)(iVar1 + 0x500);
    do {
      uVar4 = uVar3;
      if (((*(int *)(iVar1 + 0x4fc) != iVar2) && (3 < uVar3)) &&
         (uVar4 = uVar3 + 1, param_2 <= uVar3 + 1)) {
        uVar4 = uVar3;
      }
      local_3c[uVar3] = *(undefined4 *)(param_3 + uVar4 * 4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  uVar3 = 0;
  param_1 = *(void **)(param_3 + 0x10);
  local_10 = FUN_0093ac60(*(undefined4 *)(iVar1 + 8),0);
  if (*(int *)(iVar1 + 0x508) != -1) {
    local_c = FUN_0093ac60(*(undefined4 *)(iVar1 + 8),1);
  }
  uVar4 = FUN_00930c50(iVar1);
  if (uVar4 == 0) {
    return 0;
  }
  uVar6 = param_4;
  if (uVar4 < param_4) {
    uVar6 = uVar4;
  }
  if (local_10 == 0) {
    local_8 = FUN_0093abe0(*(undefined4 *)(iVar1 + 8),0,*(undefined4 *)(iVar1 + 0x4fc),local_3c,
                           uVar6,local_1c);
  }
  else {
    do {
      if ((void *)local_3c[uVar3] != (void *)0x0) {
        memset((void *)local_3c[uVar3],0,uVar6 * 2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 8);
  }
  if (*(int *)(iVar1 + 0x508) == -1) {
    if (*(int *)(iVar1 + 0x4fc) == *(int *)(iVar1 + 0x500)) {
      return local_8;
    }
    _Size = uVar6 * 2;
  }
  else {
    if (local_c == 0) {
      uVar5 = FUN_0093abe0(*(undefined4 *)(iVar1 + 8),1,1,&param_1,uVar6,local_1c);
      return uVar5;
    }
    _Size = uVar6 * 4;
  }
  memset(param_1,0,_Size);
  return local_8;
}

