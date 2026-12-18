// rea decompile_all
// name: FUN_006f5240
// address: 0x6f5240
// body: available
// range: 0x6f5240-0x6f5451 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f5240(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined **ppuVar5;
  undefined4 *puVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16849;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  cVar1 = FUN_006b0710();
  if (cVar1 != '\x01') {
    if (((*(int *)(in_ECX + 400) != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) ||
       ((*(int *)(in_ECX + 0x194) != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)))) {
      FUN_007dbee0();
      FUN_007dc180();
      ExceptionList = local_10;
      return;
    }
    FUN_00767720();
    iVar2 = FUN_007671a0();
    if (iVar2 != 0) {
      FUN_00767210();
      (**(code **)(**(int **)(in_ECX + 400) + 4))();
      (**(code **)(**(int **)(in_ECX + 0x194) + 4))();
      puVar6 = (undefined4 *)(in_ECX + 0x198);
      ppuVar5 = &PTR_s_DONTCOPY_01af4bc0;
      do {
        iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
        local_8 = 0;
        if (iVar2 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)FUN_005468a0();
        }
        *puVar6 = piVar3;
        local_8 = 0xffffffff;
        (**(code **)(*piVar3 + 4))();
        (**(code **)(*(int *)*puVar6 + 0x5c))(*(undefined4 *)(in_ECX + 400),*ppuVar5);
        ppuVar5 = ppuVar5 + 6;
        puVar6 = puVar6 + 1;
      } while ((int)ppuVar5 < 0x1af4c68);
      puVar6 = (undefined4 *)(in_ECX + 0x198);
      iVar2 = 7;
      do {
        FUN_00508110(*puVar6);
        puVar6 = puVar6 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = FUN_004046a0(0x180,0,0xffffffff,0);
      local_8 = 1;
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_005eb0e0();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1b4) = uVar4;
      FUN_005eb370(*(undefined4 *)(in_ECX + 0x194));
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1b4));
      iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
      local_8 = 2;
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00568510();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1b8) = uVar4;
      uVar4 = FUN_00605240(1);
      FUN_00568590(uVar4);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1b8));
      if (*(int *)(in_ECX + 0x1b4) != 0) {
        FUN_005eb490();
      }
      FUN_005ed1c0(2);
    }
  }
  ExceptionList = local_10;
  return;
}

