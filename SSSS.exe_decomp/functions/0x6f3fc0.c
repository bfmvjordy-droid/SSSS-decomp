// rea decompile_all
// name: FUN_006f3fc0
// address: 0x6f3fc0
// body: available
// range: 0x6f3fc0-0x6f414c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f3fc0(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined **ppuVar3;
  undefined4 *puVar4;
  undefined **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f167b6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 400) != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_007b4060();
    if (iVar1 == 0) goto LAB_006f3ff1;
  }
  if (*(int *)(in_ECX + 0x1ac) != 0) {
    iVar1 = FUN_007b4060();
    if (iVar1 == 0) {
LAB_006f3ff1:
      FUN_007dbee0();
      FUN_007dc180();
      ExceptionList = local_10;
      return;
    }
  }
  (**(code **)(**(int **)(in_ECX + 400) + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1ac) + 4))();
  local_14 = &PTR_DAT_01af4ad0;
  ppuVar3 = &PTR_s_DONTCOPY_01af4a40;
  puVar4 = (undefined4 *)(in_ECX + 0x1b0);
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[-7] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[-7] + 0x5c))(*(undefined4 *)(in_ECX + 400),*ppuVar3);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(*(undefined4 *)(in_ECX + 0x1ac),*local_14);
    local_14 = local_14 + 7;
    ppuVar3 = ppuVar3 + 6;
    puVar4 = puVar4 + 1;
  } while ((int)ppuVar3 < 0x1af4ad0);
  puVar4 = (undefined4 *)(in_ECX + 0x1b0);
  iVar1 = 6;
  do {
    FUN_00508110(puVar4[-7]);
    FUN_00508110(*puVar4);
    puVar4 = puVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_005ed1c0(4);
  ExceptionList = local_10;
  return;
}

