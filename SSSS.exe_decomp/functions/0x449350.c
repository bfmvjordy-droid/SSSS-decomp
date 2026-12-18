// rea decompile_all
// name: FUN_00449350
// address: 0x449350
// body: available
// range: 0x449350-0x449485 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00449350(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  piVar4 = DAT_026b5f48;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00f23500;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar1 = DAT_026b5f48 + 2;
  if (DAT_026b5f48[8] == 0) {
    *piVar1 = 0;
    local_14 = 0;
  }
  else {
    local_14 = *DAT_026b5f48;
    *piVar1 = local_14;
    local_14 = local_14 + 4;
  }
  if (local_14 != 0) {
    do {
      iVar3 = FUN_00412980(uVar2);
      iVar3 = **(int **)(iVar3 + 8);
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xa14));
      if (*(int *)(iVar3 + 0xa04) == *(int *)(iVar3 + 0xa00)) {
        FUN_004044a0(*(int *)(iVar3 + 0xa00) * 2);
      }
      *(int *)(*(int *)(iVar3 + 0x9fc) + *(int *)(iVar3 + 0xa0c) * 4) = local_14;
      if (*(int *)(iVar3 + 0xa10) == 0) {
        *(uint *)(iVar3 + 0xa0c) = (*(int *)(iVar3 + 0xa0c) + 1U) % *(uint *)(iVar3 + 0xa00);
      }
      else {
        *(uint *)(iVar3 + 0xa0c) = *(int *)(iVar3 + 0xa00) - 1U & *(int *)(iVar3 + 0xa0c) + 1U;
      }
      *(int *)(iVar3 + 0xa04) = *(int *)(iVar3 + 0xa04) + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xa14));
      local_14 = 0;
      if (*piVar1 != 0) {
        local_14 = *(int *)(*piVar1 + 0x2c);
        *piVar1 = local_14;
        if (local_14 != 0) {
          local_14 = local_14 + 4;
        }
      }
    } while (local_14 != 0);
    piVar4 = DAT_026b5f48;
  }
  piVar4[8] = 0;
  piVar4[0xc] = 0;
  piVar4[0xd] = 0;
  piVar4[10] = -1;
  piVar4[0xb] = 0;
  memset((void *)piVar4[5],0,piVar4[7]);
  memset((void *)piVar4[6],0,piVar4[7]);
  uVar2 = 0;
  if (piVar4[7] != 0) {
    do {
      *(uint *)(piVar4[4] + uVar2 * 4) = uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)piVar4[7]);
  }
  *piVar4 = 0;
  piVar4[1] = 0;
  piVar4[2] = 0;
  ExceptionList = local_10;
  return;
}

