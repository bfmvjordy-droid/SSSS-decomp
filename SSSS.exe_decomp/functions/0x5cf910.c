// rea decompile_all
// name: FUN_005cf910
// address: 0x5cf910
// body: available
// range: 0x5cf910-0x5cfc89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005cf910(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  WCHAR local_e8 [34];
  WCHAR local_a4 [34];
  CHAR local_60 [36];
  undefined1 local_3c [28];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0de80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))(0);
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(0);
  local_1c = FUN_00725000();
  local_18 = FUN_00725010();
  if (*(int *)(in_ECX + 0x188) == 0) {
    FUN_00601d40(local_60);
    (**(code **)(**(int **)(in_ECX + 0x184) + 0x1c))(1);
    MultiByteToWideChar(0xfde9,0,local_60,-1,local_a4,0x21);
    FUN_0041c1e0(0xffffffff);
    FUN_00544b60(local_a4);
    local_8 = 0;
    FUN_005cbad0(local_3c,1,&local_14,3);
    local_8 = 0xffffffff;
    FUN_00544470();
    iVar1 = FUN_00601cf0();
    if (iVar1 == 0) {
      ExceptionList = local_10;
      return;
    }
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
    local_14 = FUN_00669980();
    iVar1 = FUN_00669990();
    iVar2 = FUN_00601c90();
    if (iVar2 == 1) {
      FUN_00663260();
      iVar2 = FUN_00661ea0();
      if (iVar2 == 1) {
        FUN_00663260();
        iVar2 = FUN_00661eb0();
        if (iVar2 != 0) {
          local_14 = local_1c;
          iVar1 = local_18;
        }
      }
    }
    FUN_0041c1e0(0xffffffff);
    uVar3 = *(undefined4 *)(&DAT_01181378 + local_14 * 4);
    uVar7 = 3;
    piVar4 = &local_18;
    uVar6 = 1;
    uVar5 = 0xffffffff;
    FUN_00547b90(uVar3,0xffffffff,1,piVar4,3);
    uVar3 = FUN_007dedb0(uVar3,uVar5);
    FUN_005cbad0(uVar3,uVar6,piVar4,uVar7);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    FUN_0041c1e0(0xffffffff);
    piVar4 = &local_18;
  }
  else {
    FUN_00601d70(local_60);
    (**(code **)(**(int **)(in_ECX + 0x184) + 0x1c))(1);
    MultiByteToWideChar(0xfde9,0,local_60,-1,local_e8,0x21);
    FUN_0041c1e0(0xffffffff);
    FUN_00544b60(local_e8);
    local_8 = 1;
    FUN_005cbad0(local_3c,1,&local_14,3);
    local_8 = 0xffffffff;
    FUN_00544470();
    iVar1 = FUN_00601d00();
    if (iVar1 == 0) {
      ExceptionList = local_10;
      return;
    }
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
    local_14 = FUN_00669980();
    iVar1 = FUN_00669990();
    iVar2 = FUN_00601c90();
    if (iVar2 == 1) {
      FUN_00663260();
      iVar2 = FUN_00661ea0();
      if (iVar2 == 1) {
        FUN_00663260();
        iVar2 = FUN_00661eb0();
        if (iVar2 != 1) {
          local_14 = local_1c;
          iVar1 = local_18;
        }
      }
    }
    FUN_0041c1e0(0xffffffff);
    uVar3 = *(undefined4 *)(&DAT_01181378 + local_14 * 4);
    uVar7 = 3;
    piVar4 = &local_18;
    uVar6 = 1;
    uVar5 = 0xffffffff;
    FUN_00547b90(uVar3,0xffffffff,1,piVar4,3);
    uVar3 = FUN_007dedb0(uVar3,uVar5);
    FUN_005cbad0(uVar3,uVar6,piVar4,uVar7);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    FUN_0041c1e0(0xffffffff);
    piVar4 = &local_20;
  }
  uVar3 = *(undefined4 *)(&DAT_01181770 + iVar1 * 4);
  uVar7 = 3;
  uVar6 = 1;
  uVar5 = 0xffffffff;
  FUN_00547b90(uVar3,0xffffffff,1,piVar4,3);
  uVar3 = FUN_007dedb0(uVar3,uVar5);
  FUN_005cbad0(uVar3,uVar6,piVar4,uVar7);
  ExceptionList = local_10;
  return;
}

