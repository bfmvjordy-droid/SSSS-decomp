// rea decompile_all
// name: FUN_0076b000
// address: 0x76b000
// body: available
// range: 0x76b000-0x76b29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0076b000(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  code *pcVar8;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined1 local_8 [4];
  
  iVar2 = param_4;
  iVar4 = FUN_00745290();
  FUN_004d1bd0();
  if (*(short *)(param_4 + 0x180) != 3) goto switchD_0076b042_caseD_1;
  switch(*(undefined2 *)(param_4 + 0x182)) {
  case 0:
    *(undefined2 *)(param_4 + 0x182) = 0x6d;
    break;
  case 0xf:
    *(undefined2 *)(param_4 + 0x182) = 0x6e;
    break;
  case 0x35:
    uVar3 = 0x6f;
    goto LAB_0076b102;
  case 0x3a:
    *(undefined2 *)(param_4 + 0x182) = 0x70;
    break;
  case 0x3e:
    *(undefined2 *)(param_4 + 0x182) = 0x71;
    break;
  case 0x3f:
    uVar3 = 0x72;
    goto LAB_0076b102;
  case 0x46:
    *(undefined2 *)(param_4 + 0x182) = 0x73;
    break;
  case 0x47:
    *(undefined2 *)(param_4 + 0x182) = 0x74;
    break;
  case 0x4e:
    uVar3 = 0x75;
    goto LAB_0076b102;
  case 0x4f:
    *(undefined2 *)(param_4 + 0x182) = 0x76;
    break;
  case 0x56:
    *(undefined2 *)(param_4 + 0x182) = 0x77;
    break;
  case 0x57:
    uVar3 = 0x78;
    goto LAB_0076b102;
  case 0x5e:
    *(undefined2 *)(param_4 + 0x182) = 0x79;
    break;
  case 0x5f:
    *(undefined2 *)(param_4 + 0x182) = 0x7a;
    break;
  case 0x66:
    uVar3 = 0x7b;
LAB_0076b102:
    *(undefined2 *)(param_4 + 0x182) = uVar3;
  }
switchD_0076b042_caseD_1:
  uVar5 = FUN_007424a0(param_4);
  iVar6 = FUN_00745d80(param_4,param_3,uVar5);
  if (iVar6 == 0) {
    FUN_00768fc0(param_1,param_4);
    return 0;
  }
  if (((*(short *)(param_4 + 0x180) == 0) || (*(short *)(param_4 + 0x180) == 7)) &&
     ((*(byte *)(param_4 + 0x134) & 8) != 0)) {
    *(undefined2 *)(param_4 + 0x180) = 1;
  }
  psVar1 = (short *)(param_4 + 0x180);
  param_4 = 0;
  if (((*psVar1 == 6) && (*(int *)(iVar4 + 0x52c) == 0)) && (0 < *(short *)(iVar2 + 0x182))) {
    param_4 = 1;
  }
  uVar3 = FUN_00742540((int)*psVar1,1);
  *(undefined2 *)(param_2 + 4) = uVar3;
  FUN_00743040(local_8,param_2,param_4);
  iVar6 = FUN_004183b0();
  if (iVar6 == 0) {
    FUN_00768fc0(param_1,iVar2);
    return 0;
  }
  FUN_004181b0("VfxProc::UpdateNormal");
  if (param_4 == 0) {
    pcVar8 = FUN_0076afc0;
  }
  else {
    pcVar8 = FUN_0076a6d0;
  }
  FUN_00768f30(local_c,pcVar8);
  puVar7 = (undefined4 *)thunk_FUN_004181e0();
  *puVar7 = param_1;
  uVar3 = FUN_00742540((int)*(short *)(iVar2 + 0x180),0);
  *(undefined2 *)(param_2 + 4) = uVar3;
  FUN_00743040(local_10,param_2,0);
  iVar6 = FUN_004183b0();
  if (iVar6 == 0) {
    FUN_00768fc0(param_1,iVar2);
    return 0;
  }
  FUN_004181b0("VfxProc::RenderNormal");
  FUN_00768f30(local_c,FUN_0076a220);
  puVar7 = (undefined4 *)thunk_FUN_004181e0();
  *puVar7 = param_1;
  *(int *)(iVar4 + 0x50c) = *(int *)(iVar4 + 0x50c) + 1;
  return 1;
}

