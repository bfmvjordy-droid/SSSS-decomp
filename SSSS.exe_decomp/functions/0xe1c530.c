// rea decompile_all
// name: FUN_00e1c530
// address: 0xe1c530
// body: available
// range: 0xe1c530-0xe1c772 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e1c530(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int in_ECX;
  
  uVar6 = *(undefined4 *)*param_1;
  pvVar3 = TlsGetValue(DAT_022a13a8);
  iVar4 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x94);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00e1c0b0(uVar6);
  }
  FUN_00e1db70(in_ECX);
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x18) = uVar6;
  iVar5 = (**(code **)(**(int **)(in_ECX + 0x3c) + 0x20))(uVar6,param_1);
  *(int *)(iVar4 + 0x3c) = iVar5;
  *(undefined1 *)(iVar5 + 8) = 1;
  uVar6 = (**(code **)(**(int **)(in_ECX + 0x48) + 0x14))(iVar4);
  *(undefined4 *)(iVar4 + 0x48) = uVar6;
  uVar6 = (**(code **)(**(int **)(in_ECX + 0x58) + 0x10))();
  *(undefined4 *)(iVar4 + 0x58) = uVar6;
  if (*(short *)(*(int *)(iVar4 + 0x1c) + 6) != 0) {
    puVar1 = (uint *)(*(int *)(iVar4 + 0x1c) + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar7 = uVar2;
      }
      else {
        uVar7 = *puVar1;
      }
      UNLOCK();
    } while (uVar7 != uVar2);
  }
  if (*(short *)(*(int *)(iVar4 + 0x20) + 6) != 0) {
    puVar1 = (uint *)(*(int *)(iVar4 + 0x20) + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar7 = uVar2;
      }
      else {
        uVar7 = *puVar1;
      }
      UNLOCK();
    } while (uVar7 != uVar2);
  }
  if (*(short *)(*(int *)(iVar4 + 0x24) + 6) != 0) {
    puVar1 = (uint *)(*(int *)(iVar4 + 0x24) + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar7 = uVar2;
      }
      else {
        uVar7 = *puVar1;
      }
      UNLOCK();
    } while (uVar7 != uVar2);
  }
  if (*(short *)(*(int *)(iVar4 + 0x28) + 6) != 0) {
    puVar1 = (uint *)(*(int *)(iVar4 + 0x28) + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar7 = uVar2;
      }
      else {
        uVar7 = *puVar1;
      }
      UNLOCK();
    } while (uVar7 != uVar2);
  }
  if (*(short *)(*(int *)(iVar4 + 0x2c) + 6) != 0) {
    puVar1 = (uint *)(*(int *)(iVar4 + 0x2c) + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar7 = uVar2;
      }
      else {
        uVar7 = *puVar1;
      }
      UNLOCK();
    } while (uVar7 != uVar2);
  }
  if (*(short *)(*(int *)(iVar4 + 0x30) + 6) != 0) {
    puVar1 = (uint *)(*(int *)(iVar4 + 0x30) + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar7 = uVar2;
      }
      else {
        uVar7 = *puVar1;
      }
      UNLOCK();
    } while (uVar7 != uVar2);
  }
  if (*(short *)(*(int *)(iVar4 + 0x34) + 6) != 0) {
    puVar1 = (uint *)(*(int *)(iVar4 + 0x34) + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar7 = uVar2;
      }
      else {
        uVar7 = *puVar1;
      }
      UNLOCK();
    } while (uVar7 != uVar2);
  }
  if (*(short *)(*(int *)(iVar4 + 0x38) + 6) != 0) {
    puVar1 = (uint *)(*(int *)(iVar4 + 0x38) + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar7 = uVar2;
      }
      else {
        uVar7 = *puVar1;
      }
      UNLOCK();
    } while (uVar7 != uVar2);
  }
  if (*(short *)(*(int *)(iVar4 + 0x44) + 6) != 0) {
    puVar1 = (uint *)(*(int *)(iVar4 + 0x44) + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar7 = uVar2;
      }
      else {
        uVar7 = *puVar1;
      }
      UNLOCK();
    } while (uVar7 != uVar2);
  }
  if (*(int *)(in_ECX + 0x40) != 0) {
    FUN_0060bc10();
  }
  return iVar4;
}

