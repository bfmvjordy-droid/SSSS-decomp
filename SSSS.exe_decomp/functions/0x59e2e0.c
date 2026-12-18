// rea decompile_all
// name: FUN_0059e2e0
// address: 0x59e2e0
// body: available
// range: 0x59e2e0-0x59e588 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0059e2e0(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *local_1c [4];
  char *local_c;
  char *local_8;
  
  uVar2 = param_1;
  FUN_0053fb90(param_1,"ACT_win_card");
  local_1c[0] = "WIN_cardL";
  local_1c[1] = "WIN_cardC";
  local_1c[2] = "WIN_cardR";
  local_1c[3] = "IMG_tabline";
  local_c = "IMG_deco0";
  local_8 = "EF_deco0";
  param_1 = 0;
  piVar4 = (int *)(in_ECX + 0x164);
  do {
    if (*piVar4 != 0) {
      (**(code **)(*(int *)*piVar4 + 0x5c))(uVar2,local_1c[param_1]);
      (**(code **)(*(int *)*piVar4 + 0x54))(uVar2,"ACT_win_card");
    }
    param_1 = param_1 + 1;
    piVar4 = piVar4 + 1;
  } while (param_1 < 6);
  pcVar1 = *(code **)(**(int **)(in_ECX + 0x184) + 0x5c);
  if (*(int *)(in_ECX + 0x180) == 0) {
    (*pcVar1)(uVar2,"POS_title_athena_room");
    (**(code **)(**(int **)(in_ECX + 0x184) + 0x54))(uVar2,"ACT_win_card");
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(uVar2,"POS_title_name_atn_room");
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x54))(uVar2,"POS_title_athena_room");
    FUN_00542d50(1);
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 1;
    uVar5 = 0;
    uVar3 = FUN_007dedb0(0x55,0xffffffff);
    FUN_00544e70(uVar3,uVar5,uVar6,uVar7,uVar8);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x188) + 0x5c))(uVar2,"ACT_L1");
    (**(code **)(**(int **)(in_ECX + 0x188) + 0x54))(uVar2,"POS_title_athena_room");
    (**(code **)(**(int **)(in_ECX + 0x188) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x18c) + 0x5c))(uVar2,"ACT_R1");
    (**(code **)(**(int **)(in_ECX + 0x18c) + 0x54))(uVar2,"POS_title_athena_room");
    (**(code **)(**(int **)(in_ECX + 0x18c) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 400) + 0x5c))(uVar2,"CSR_L1");
    (**(code **)(**(int **)(in_ECX + 400) + 0x54))(uVar2,"ACT_L1");
    (**(code **)(**(int **)(in_ECX + 400) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x194) + 0x5c))(uVar2,"CSR_R1");
    (**(code **)(**(int **)(in_ECX + 0x194) + 0x54))(uVar2,"ACT_R1");
  }
  else {
    (*pcVar1)(uVar2,"POS_title_online");
    (**(code **)(**(int **)(in_ECX + 0x184) + 0x54))(uVar2,"ACT_win_card");
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(uVar2,"POS_title_name");
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x54))(uVar2,"POS_title_online");
    FUN_00542d50(1);
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 1;
    uVar5 = 0;
    uVar3 = FUN_007dedb0(0x55,0xffffffff);
    FUN_00544e70(uVar3,uVar5,uVar6,uVar7,uVar8);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x188) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x18c) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 400) + 0x1c))(0);
  }
  (**(code **)(**(int **)(in_ECX + 0x194) + 0x1c))(0);
  *(undefined4 *)(in_ECX + 0x160) = uVar2;
  return;
}

