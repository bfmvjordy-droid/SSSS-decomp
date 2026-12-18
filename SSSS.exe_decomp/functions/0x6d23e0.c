// rea decompile_all
// name: FUN_006d23e0
// address: 0x6d23e0
// body: available
// range: 0x6d23e0-0x6d2678 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d23e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f15d06;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 500) != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_007db3c0();
    if (iVar1 == 0) goto LAB_006d2411;
  }
  if (*(int *)(in_ECX + 0x1f8) != 0) {
    iVar1 = FUN_007de6e0();
    if (iVar1 == 0) goto LAB_006d2411;
  }
  if (*(int *)(in_ECX + 0x1fc) != 0) {
    iVar1 = FUN_007de6e0();
    if (iVar1 == 0) {
LAB_006d2411:
      FUN_007dbee0();
      FUN_007dc180();
      ExceptionList = local_10;
      return;
    }
  }
  if (*(int *)(in_ECX + 500) != 0) {
    uVar2 = FUN_007db800();
    *(undefined4 *)(in_ECX + 0x1e8) = uVar2;
    FUN_00520ec0(uVar2);
  }
  if (*(int *)(in_ECX + 0x1f8) != 0) {
    FUN_007defa0();
  }
  if (*(int *)(in_ECX + 0x1fc) != 0) {
    FUN_007defa0();
  }
  FUN_00607c90();
  local_14 = FUN_006d21c0();
  iVar1 = 0;
  if (0 < *(int *)(*(int *)(in_ECX + 0x1e8) + 8)) {
    do {
      piVar3 = (int *)FUN_00520e90(iVar1);
      FUN_00607c90();
      iVar4 = FUN_0054c0a0();
      if (*piVar3 == iVar4) {
        iVar4 = FUN_00520e90(iVar1);
        if (local_14 < *(int *)(iVar4 + 4)) {
          puVar5 = (undefined4 *)FUN_00520e90(iVar1);
          *(undefined4 *)(in_ECX + 0x204) = *puVar5;
          iVar4 = local_14;
          FUN_00520e90(iVar1);
          puVar5 = (undefined4 *)FUN_00509de0(iVar4);
          local_14 = local_14 + 1;
          *(undefined4 *)(in_ECX + 0x200) = *puVar5;
          iVar4 = FUN_00520e90(iVar1);
          if (*(int *)(iVar4 + 4) <= local_14) {
            local_14 = -1;
          }
          iVar4 = local_14;
          FUN_00607c90(local_14);
          FUN_006bf490(iVar4);
          uVar2 = *(undefined4 *)(in_ECX + 0x200);
          FUN_00607c90(uVar2);
          FUN_006d21b0(uVar2);
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(*(int *)(in_ECX + 0x1e8) + 8));
  }
  iVar1 = *(int *)(in_ECX + 0x200);
  if (iVar1 == -1) {
    uVar2 = 5;
  }
  else {
    if (((iVar1 == 0x83) || (iVar1 == 0x84)) || (iVar1 == 0x85)) {
      *(undefined4 *)(in_ECX + 0x22c) = 1;
    }
    FUN_00607c90();
    iVar1 = FUN_004046a0(0x170,0,0xffffffff,0);
    local_8 = 0;
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00568510();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x214) = uVar2;
    uVar2 = FUN_00605240(1);
    FUN_00568590(uVar2);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x214));
    iVar1 = FUN_004046a0(0x310,0,0xffffffff,0);
    local_8 = 1;
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_005d65d0();
    }
    uVar9 = 0;
    *(undefined4 *)(in_ECX + 0x21c) = uVar2;
    uVar2 = *(undefined4 *)(in_ECX + 0x1f8);
    uVar8 = 0;
    uVar7 = 0;
    local_8 = 0xffffffff;
    uVar6 = FUN_00605240(5);
    FUN_005d6a50(uVar6,uVar2,uVar7,uVar8,uVar9);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x21c));
    uVar2 = 2;
  }
  FUN_005ed1c0(uVar2);
  ExceptionList = local_10;
  return;
}

