// rea decompile_all
// name: FUN_004d1710
// address: 0x4d1710
// body: available
// range: 0x4d1710-0x4d186f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_004d1710(int *param_1,undefined4 param_2,uint param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f22378;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar6 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xd8);
    EnterCriticalSection(lpCriticalSection);
    local_8 = 0;
    uVar1 = *(uint *)(in_ECX + 0x20);
    if (uVar1 < *(uint *)(in_ECX + 0x1c)) {
      iVar4 = *(int *)(*(int *)(in_ECX + 0x18) + uVar1 * 4);
      *(uint *)(in_ECX + 0x20) = uVar1 + 1;
      if (iVar4 != 0) {
        piVar6 = (int *)FUN_004d2d10(uVar2);
      }
      if (*(uint *)(in_ECX + 0x24) < *(uint *)(in_ECX + 0x20)) {
        *(uint *)(in_ECX + 0x24) = *(uint *)(in_ECX + 0x20);
      }
      if (piVar6 != (int *)0x0) {
        uVar3 = (**(code **)(*(int *)(in_ECX + 0x9c) + 0xc))();
        iVar4 = FUN_004d2ef0(piVar6,param_1,uVar3);
        if (iVar4 != 0) {
          (**(code **)(*piVar6 + 0x58))(param_2);
          (**(code **)(*piVar6 + 0x54))(param_3);
          piVar8 = (int *)(in_ECX + 0x58);
          if (piVar8 == (int *)0x0) {
            param_1 = (int *)0x0;
          }
          else {
            param_1 = (int *)(in_ECX + 0x54);
          }
          if (*piVar8 == 0) goto LAB_004d17f7;
          piVar7 = (int *)(*piVar8 + -4);
          while( true ) {
            if (piVar8 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)(in_ECX + 0x54);
            }
            if (piVar7 == piVar5) goto LAB_004d182c;
            uVar2 = (**(code **)(*piVar7 + 0x5c))();
            if (param_3 < uVar2) break;
            if (piVar7[1] == 0) {
LAB_004d17f7:
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(piVar7[1] + -4);
            }
          }
          param_1 = piVar7;
LAB_004d182c:
          if (param_1 == (int *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = param_1 + 1;
          }
          piVar7 = piVar6 + 1;
          *piVar7 = (int)piVar8;
          piVar6[2] = param_1[2];
          *(int **)param_1[2] = piVar7;
          param_1[2] = (int)piVar7;
          *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + 1;
          LeaveCriticalSection(lpCriticalSection);
          ExceptionList = local_10;
          return piVar6;
        }
      }
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  ExceptionList = local_10;
  return (int *)0x0;
}

