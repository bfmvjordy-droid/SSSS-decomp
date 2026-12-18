// rea decompile_all
// name: FUN_00884ea0
// address: 0x884ea0
// body: available
// range: 0x884ea0-0x884fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00884ea0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_ECX;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f1d296;
  local_10 = ExceptionList;
  uVar4 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *in_ECX = PPFX::IGPUEffect::vftable;
  local_8 = 1;
  if ((in_ECX[4] != 0) && (piVar1 = *(int **)(in_ECX[4] + 8), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x170))(piVar1,0,uVar4);
    (**(code **)(*piVar1 + 0x1ac))(piVar1,0);
  }
  puVar2 = (undefined4 *)in_ECX[0x13];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(0);
      FUN_007e9450(puVar2);
    }
    in_ECX[0x13] = 0;
  }
  iVar5 = 0;
  if (0 < (int)(in_ECX[0x10] - in_ECX[0xf] & 0xfffffffc)) {
    do {
      if (*(int *)(in_ECX[0xf] + iVar5 * 4) != 0) {
        iVar3 = *(int *)(in_ECX[0xf] + iVar5 * 4);
        if (iVar3 != 0) {
          FUN_008205e0();
          FUN_007e9450(iVar3);
        }
        *(undefined4 *)(in_ECX[0xf] + iVar5 * 4) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(in_ECX[0x10] - in_ECX[0xf]) >> 2);
  }
  if (in_ECX[0xf] != 0) {
    FUN_00404200(in_ECX[0xf]);
  }
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  local_8 = 0xffffffff;
  FUN_00883690();
  ExceptionList = local_10;
  return;
}

