// rea decompile_all
// name: FUN_006f1e30
// address: 0x6f1e30
// body: available
// range: 0x6f1e30-0x6f2108 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f1e30(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f166cc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  if ((((((*(int *)(in_ECX + 400) == 0) || (iVar1 = FUN_007b4060(), iVar1 != 0)) &&
        ((*(int *)(in_ECX + 0x194) == 0 || (iVar1 = FUN_007b4060(), iVar1 != 0)))) &&
       ((*(int *)(in_ECX + 0x1bc) == 0 || (iVar1 = FUN_005bc930(), iVar1 != 0)))) &&
      ((*(int *)(in_ECX + 0x1c0) == 0 || (iVar1 = FUN_0056fc60(), iVar1 != 0)))) &&
     ((*(int *)(in_ECX + 0x1c4) == 0 || (iVar1 = FUN_0056fc60(), iVar1 != 0)))) {
    FUN_00767720();
    iVar1 = FUN_007671a0();
    if (iVar1 != 0) {
      iVar1 = FUN_00601ad0();
      if (iVar1 != 6) {
        if (*(int *)(in_ECX + 0x1d0) != 0) {
          FUN_00591870();
          *(undefined4 *)(in_ECX + 0x1d0) = 0;
        }
        iVar1 = FUN_005918a0();
        if (iVar1 == 0) {
          ExceptionList = local_10;
          return;
        }
      }
      FUN_00767210();
      (**(code **)(**(int **)(in_ECX + 400) + 4))();
      (**(code **)(**(int **)(in_ECX + 0x194) + 4))();
      iVar1 = FUN_00601c90();
      if (iVar1 == 1) {
        (**(code **)(**(int **)(in_ECX + 0x198) + 4))();
        (**(code **)(**(int **)(in_ECX + 0x19c) + 4))();
      }
      iVar1 = FUN_004046a0(0x180,0,0xffffffff,0);
      local_8 = 0;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_00595660();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1a0) = uVar2;
      FUN_00595780(*(undefined4 *)(in_ECX + 400));
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1a0));
      iVar1 = FUN_004046a0(0x1a0,0,0xffffffff,0);
      local_8 = 1;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_005cca20();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1a8) = uVar2;
      FUN_005cf100(*(undefined4 *)(in_ECX + 0x194));
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1a8));
      iVar1 = FUN_004046a0(0x170,0,0xffffffff,0);
      local_8 = 2;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_005cfe90();
      }
      uVar3 = 6;
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1ac) = uVar2;
      FUN_00607c90(6);
      uVar2 = FUN_00605240(uVar3);
      FUN_005cff00(uVar2);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1ac));
      iVar1 = FUN_00601c90();
      if (iVar1 == 1) {
        iVar1 = FUN_004046a0(0x2e0,0,0xffffffff,0);
        local_8 = 3;
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_0054de00();
        }
        local_8 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x23c) = uVar2;
        FUN_0054e440(*(undefined4 *)(in_ECX + 0x198),*(undefined4 *)(in_ECX + 0x19c));
        FUN_00508110(*(undefined4 *)(in_ECX + 0x23c));
      }
      FUN_006f1780();
      FUN_006f1880();
      FUN_006f1920();
      FUN_006f06d0();
      FUN_006f06d0();
      FUN_005ed1c0(2);
    }
  }
  ExceptionList = local_10;
  return;
}

