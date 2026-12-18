// rea decompile_all
// name: FUN_00e45370
// address: 0xe45370
// body: available
// range: 0xe45370-0xe4557c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e45370(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int local_c;
  int local_8;
  int local_4;
  
  piVar6 = param_1;
  iVar1 = *param_1;
  if (param_2 == 0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)FUN_009dd960(param_2,0);
    if (param_1 == (int *)0x0) {
      param_1 = (int *)FUN_009cebc0(param_2);
      FUN_009dd210(param_1,param_1);
    }
  }
  if (param_3 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = FUN_009dd960(param_3,0);
    if (param_2 == 0) {
      param_2 = FUN_009cebc0(param_3);
      FUN_009dd210(param_2,param_2);
    }
  }
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  uVar4 = (**(code **)(*(int *)*piVar6 + 8))();
  local_8 = 0;
  FUN_00e4dbe0(uVar4,1,0,&local_c);
  iVar8 = 0;
  if (0 < local_8) {
    do {
      iVar2 = *(int *)(local_c + iVar8 * 4);
      iVar3 = *(int *)(iVar2 + 0x14);
      iVar5 = 0;
      if (0 < iVar3) {
        piVar6 = *(int **)(iVar2 + 0x10);
        piVar7 = piVar6;
        do {
          if ((int *)*piVar7 == param_1) {
            piVar6[iVar5 * 4] = param_2;
            break;
          }
          iVar5 = iVar5 + 1;
          piVar7 = piVar7 + 4;
        } while (iVar5 < iVar3);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_8);
  }
  iStack_18 = 0;
  iStack_14 = 0;
  iStack_10 = -0x80000000;
  FUN_00e4dad0(iVar1,1,&iStack_18);
  iVar8 = 0;
  if (0 < iStack_14) {
    do {
      iVar2 = *(int *)(iStack_18 + iVar8 * 4);
      iVar3 = *(int *)(iVar2 + 0x10);
      iVar5 = 0;
      if (0 < iVar3) {
        piVar6 = *(int **)(iVar2 + 0xc);
        do {
          if ((int *)*piVar6 == param_1) {
            *piVar6 = param_2;
            break;
          }
          iVar5 = iVar5 + 1;
          piVar6 = piVar6 + 2;
        } while (iVar5 < iVar3);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iStack_14);
  }
  iVar8 = *(int *)(iVar1 + 0x2c) + -1;
  if (-1 < iVar8) {
    piVar6 = (int *)(*(int *)(iVar1 + 0x28) + iVar8 * 0x18);
    do {
      if ((int *)*piVar6 == param_1) goto LAB_00e45504;
      iVar8 = iVar8 + -1;
      piVar6 = piVar6 + -6;
    } while (-1 < iVar8);
  }
  iVar8 = -1;
LAB_00e45504:
  *(int *)(*(int *)(iVar1 + 0x28) + iVar8 * 0x18) = param_2;
  iStack_14 = 0;
  if (-1 < iStack_10) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_18,iStack_10 * 4);
  }
  iStack_18 = 0;
  local_8 = 0;
  iStack_10 = 0x80000000;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 * 4);
  }
  return;
}

