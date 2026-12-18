// rea decompile_all
// name: FUN_0056aa80
// address: 0x56aa80
// body: available
// range: 0x56aa80-0x56ae7e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0056aa80(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int local_8;
  
  uVar3 = *(undefined4 *)(in_ECX + 0x4cc);
  FUN_005ee3d0(uVar3);
  iVar2 = FUN_0051d520(uVar3);
  if (iVar2 < 0) {
    uVar3 = 2;
    if (*(int *)(in_ECX + 0x4a0) == 2) goto LAB_0056aaef;
  }
  else {
    uVar3 = *(undefined4 *)(in_ECX + 0x4cc);
    FUN_005ee3d0(uVar3);
    iVar2 = FUN_00547b50(uVar3);
    if (*(int *)(in_ECX + 0x4a0) == iVar2) goto LAB_0056aaef;
    uVar3 = *(undefined4 *)(in_ECX + 0x4cc);
    FUN_005ee3d0(uVar3);
    uVar3 = FUN_00547b50(uVar3);
  }
  *(undefined4 *)(in_ECX + 0x4a0) = uVar3;
  FUN_0056aa40();
LAB_0056aaef:
  if (*(int *)(in_ECX + 0x40c) == 0) {
    cVar1 = FUN_00509f80();
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(in_ECX + 0x3c4) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x3c4) + 0x14))(1);
      puVar4 = (undefined4 *)(in_ECX + 0x480);
      iVar2 = 2;
      do {
        (**(code **)(*(int *)puVar4[-0x2e] + 0x1c))(0);
        (**(code **)(*(int *)puVar4[-0x2e] + 0x14))(1);
        (**(code **)(*(int *)*puVar4 + 0x1c))(0);
        (**(code **)(*(int *)*puVar4 + 0x14))(1);
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      puVar4 = (undefined4 *)(in_ECX + 0x16c);
      iVar2 = 0x4b;
      do {
        (**(code **)(*(int *)puVar4[0x4b] + 0x1c))(0);
        (**(code **)(*(int *)puVar4[0x4b] + 0x14))(1);
        (**(code **)(*(int *)*puVar4 + 0x1c))(0);
        (**(code **)(*(int *)*puVar4 + 0x14))(1);
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      piVar7 = (int *)(in_ECX + 0x41c);
      iVar2 = 0x19;
      do {
        if (*piVar7 != 0) {
          (**(code **)(*(int *)*piVar7 + 0x1c))(0);
          (**(code **)(*(int *)*piVar7 + 0x14))(1);
        }
        piVar7 = piVar7 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_00545fa0();
    return;
  }
  if (*(int *)(in_ECX + 0x410) != 0) {
    uVar6 = 0;
    iVar2 = FUN_005687d0();
    if (iVar2 != 0) {
      do {
        puVar4 = (undefined4 *)FUN_005687f0(uVar6);
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        puVar4 = (undefined4 *)FUN_005687f0(uVar6);
        (**(code **)(*(int *)*puVar4 + 0x14))(0);
        iVar2 = FUN_005687f0(uVar6);
        (**(code **)(**(int **)(iVar2 + 4) + 0x1c))(1);
        iVar2 = FUN_005687f0(uVar6);
        (**(code **)(**(int **)(iVar2 + 4) + 0x14))(0);
        iVar2 = FUN_005687f0(uVar6);
        if (*(int *)(iVar2 + 0x10) != 0) {
          iVar2 = FUN_005687f0(uVar6);
          (**(code **)(**(int **)(iVar2 + 0x10) + 0x1c))(1);
          iVar2 = FUN_005687f0(uVar6);
          (**(code **)(**(int **)(iVar2 + 0x10) + 0x14))(0);
        }
        uVar6 = uVar6 + 1;
        uVar5 = FUN_005687d0();
      } while (uVar6 < uVar5);
    }
    uVar6 = 0;
    iVar2 = FUN_005687d0();
    if (iVar2 != 0) {
      do {
        puVar4 = (undefined4 *)FUN_005687f0(uVar6);
        (**(code **)(*(int *)*puVar4 + 0x1c))(1);
        puVar4 = (undefined4 *)FUN_005687f0(uVar6);
        (**(code **)(*(int *)*puVar4 + 0x14))(0);
        iVar2 = FUN_005687f0(uVar6);
        (**(code **)(**(int **)(iVar2 + 4) + 0x1c))(1);
        iVar2 = FUN_005687f0(uVar6);
        (**(code **)(**(int **)(iVar2 + 4) + 0x14))(0);
        iVar2 = FUN_005687f0(uVar6);
        if (*(int *)(iVar2 + 0x10) != 0) {
          iVar2 = FUN_005687f0(uVar6);
          (**(code **)(**(int **)(iVar2 + 0x10) + 0x1c))(1);
          iVar2 = FUN_005687f0(uVar6);
          (**(code **)(**(int **)(iVar2 + 0x10) + 0x14))(0);
        }
        uVar6 = uVar6 + 1;
        uVar5 = FUN_005687d0();
      } while (uVar6 < uVar5);
    }
    *(undefined4 *)(in_ECX + 0x410) = 0;
  }
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x18))(1);
  (**(code **)(**(int **)(in_ECX + 0x3c4) + 0x18))(1);
  puVar4 = (undefined4 *)(in_ECX + 0x3d0);
  iVar2 = 3;
  do {
    (**(code **)(*(int *)*puVar4 + 0x18))(1);
    puVar4 = puVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x480);
  local_8 = 2;
  do {
    (**(code **)(*(int *)puVar4[-0x2e] + 0x18))(1);
    piVar7 = (int *)*puVar4;
    iVar2 = FUN_005687d0();
    (**(code **)(*piVar7 + 0x1c))(iVar2 != 0);
    (**(code **)(*(int *)*puVar4 + 0x18))(1);
    puVar4 = puVar4 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x16c);
  iVar2 = 0x4b;
  do {
    (**(code **)(*(int *)puVar4[0x4b] + 0x18))(1);
    (**(code **)(*(int *)*puVar4 + 0x18))(1);
    puVar4 = puVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00545fa0();
  return;
}

