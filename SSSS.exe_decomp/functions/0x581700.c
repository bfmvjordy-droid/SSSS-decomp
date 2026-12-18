// rea decompile_all
// name: FUN_00581700
// address: 0x581700
// body: available
// range: 0x581700-0x5818ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00581700(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_00607c90();
  uVar5 = 9;
  FUN_00506da0(9);
  uVar5 = FUN_00506c10(uVar5);
  uVar6 = 8;
  FUN_00506da0(8);
  uVar6 = FUN_00506c10(uVar6);
  if (iVar2 == 0) goto switchD_0058179b_default;
  iVar2 = FUN_0053ca90(uVar6,*(undefined4 *)(in_ECX + 0x180));
  iVar3 = FUN_0053c570(uVar5,*(undefined4 *)(in_ECX + 0x180));
  uVar5 = FUN_0054c050(*(undefined4 *)(in_ECX + 0x180));
  iVar4 = FUN_00723a00(uVar5);
  uVar5 = FUN_0054c050(*(undefined4 *)(in_ECX + 0x180));
  uVar5 = FUN_00723790(uVar5);
  switch(uVar5) {
  case 0:
    *(undefined4 *)(in_ECX + 0x188) = 0;
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"PLT_ep01");
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(0);
    *(undefined4 *)(in_ECX + 0x18c) = 0;
    return;
  case 1:
    bVar1 = true;
    if ((param_1 != 0) && (iVar2 = FUN_0054c0a0(), iVar2 == *(int *)(in_ECX + 0x180))) {
      bVar1 = false;
    }
    *(undefined4 *)(in_ECX + 0x188) = 3;
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"PLT_ep00");
    FUN_00541ae0(0x40000000);
    if (!bVar1) goto switchD_0058179b_default;
    goto LAB_005818d6;
  case 2:
    *(undefined4 *)(in_ECX + 0x188) = 3;
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"PLT_ep00");
    uVar5 = 0x40000000;
    break;
  case 3:
    *(undefined4 *)(in_ECX + 0x188) = 3;
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(*(undefined4 *)(in_ECX + 0x160),"PLT_ep00");
    if (iVar4 < iVar2 + 1 + iVar3) {
      uVar5 = 0x3f800000;
    }
    else {
      uVar5 = 0;
    }
    break;
  default:
    goto switchD_0058179b_default;
  }
  FUN_00541ae0(uVar5);
LAB_005818d6:
  FUN_0057f180();
switchD_0058179b_default:
  *(undefined4 *)(in_ECX + 0x18c) = 0;
  return;
}

