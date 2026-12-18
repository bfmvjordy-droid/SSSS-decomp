// rea decompile_all
// name: FUN_004d3270
// address: 0x4d3270
// body: available
// range: 0x4d3270-0x4d3377 inclusive
// range: 0x4d3380-0x4d348d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d3270(int param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 auStackY_1f8 [128];
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined8 local_150;
  undefined8 local_148;
  undefined4 local_140 [64];
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_2c;
  undefined4 local_28;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f21286;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_004d2a50(DAT_01ed6da0 ^ (uint)(auStackY_1f8 + 0x88));
    local_14 = 0;
    local_160 = *(undefined4 *)(param_1 + 0x70);
    local_154 = *(undefined4 *)(param_1 + 0x78);
    uVar2 = *(undefined4 *)(param_1 + 0x88);
    local_15c = *(undefined4 *)(param_1 + 0x74);
    local_158 = *(undefined4 *)(param_1 + 0x7c);
    local_150 = *(undefined8 *)(param_1 + 0x20);
    local_148 = *(undefined8 *)(param_1 + 0x28);
    uVar1 = *(undefined8 *)(param_1 + 0xc0);
    puVar6 = (undefined4 *)(param_1 + 0x30);
    puVar8 = local_140;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    local_2c = *(undefined4 *)(param_1 + 0x84);
    local_38 = *(undefined8 *)(param_1 + 200);
    local_40 = uVar1;
    local_28 = uVar2;
    FUN_00442660(param_2);
    FUN_004d3b90();
    if (*(int *)(param_1 + 0xd8) == 0) goto LAB_004d346f;
    piVar7 = (int *)(*(int *)(param_1 + 0xd8) + -4);
    while( true ) {
      if (param_1 == -0xd8) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(param_1 + 0xd4);
      }
      if (piVar7 == piVar5) break;
      (**(code **)(*piVar7 + 0x14))(&local_160);
      iVar4 = FUN_004d4c30();
      if (iVar4 == 0) {
        if (piVar7[1] == 0) {
LAB_004d346f:
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(piVar7[1] + -4);
        }
      }
      else {
        if (piVar7[1] == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(piVar7[1] + -4);
        }
        if (param_1 == -0xd8) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(param_1 + 0xd4);
        }
        if (piVar7 != piVar3) {
          *(int *)piVar7[2] = piVar7[1];
          *(int *)(piVar7[1] + 4) = piVar7[2];
          piVar7[2] = 0;
          piVar7[1] = 0;
          *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + -1;
        }
        piVar3 = *(int **)(param_1 + 0xd4);
        if (*piVar3 == 0) {
          piVar7 = piVar5;
        }
        else {
          EnterCriticalSection((LPCRITICAL_SECTION)(piVar3 + 2));
          local_14._0_1_ = 1;
          iVar4 = *piVar3;
          if ((piVar7 != (int *)0x0) && (*(int *)(iVar4 + 0x10) != 0)) {
            (**(code **)*piVar7)(0);
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
            *(int **)(*(int *)(iVar4 + 8) + *(int *)(iVar4 + 0x10) * 4) = piVar7;
          }
          local_14 = (uint)local_14._1_3_ << 8;
          LeaveCriticalSection((LPCRITICAL_SECTION)(piVar3 + 2));
          piVar7 = piVar5;
        }
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

