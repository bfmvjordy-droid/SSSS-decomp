// rea decompile_all
// name: FUN_00c58fe0
// address: 0xc58fe0
// body: available
// range: 0xc58fe0-0xc5905e inclusive
// range: 0xc59060-0xc591d8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00c58fe0(void)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  LPVOID pvVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int in_ECX;
  int *piStack_f4;
  int iStack_ec;
  undefined1 auStack_e4 [4];
  undefined1 local_e0 [220];
  
  FUN_00c6a0d0();
  FUN_00c58290(local_e0);
  pvVar8 = TlsGetValue(DAT_022a13a8);
  iVar9 = (**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x220);
  if (iVar9 == 0) {
    piStack_f4 = (int *)0x0;
  }
  else {
    piStack_f4 = (int *)FUN_00c58b40(auStack_e4);
  }
  puVar11 = (undefined4 *)(in_ECX + 0xe0);
  iVar9 = 0x12;
  puVar10 = (undefined4 *)((int)puVar11 + (8 - in_ECX) + (int)piStack_f4);
  do {
    uVar4 = puVar11[3];
    uVar5 = *(undefined4 *)((in_ECX - (int)piStack_f4) + (int)puVar10);
    uVar6 = *puVar11;
    puVar10[-1] = puVar11[1];
    puVar10[-2] = uVar6;
    *puVar10 = uVar5;
    puVar10[1] = uVar4;
    iVar9 = iVar9 + -1;
    puVar11 = puVar11 + 4;
    puVar10 = puVar10 + 4;
  } while (0 < iVar9);
  if (*(int *)(iStack_ec + 0x1f8) != 0) {
    pvVar8 = TlsGetValue(DAT_022a13a8);
    puVar11 = (undefined4 *)(**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x120);
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      FUN_00c8b840();
      puVar11[0x46] = 0;
      *puVar11 = hkpMaxSizeMotion::vftable;
    }
    piStack_f4[0x7e] = (int)puVar11;
    uVar2 = *(ushort *)((int)puVar11 + 6);
    uVar3 = *(ushort *)(puVar11 + 1);
    puVar10 = *(undefined4 **)(iStack_ec + 0x1f8);
    iVar9 = 0x12;
    do {
      uVar4 = puVar10[3];
      uVar5 = puVar10[2];
      uVar6 = *puVar10;
      puVar11[1] = puVar10[1];
      *puVar11 = uVar6;
      puVar11[2] = uVar5;
      puVar11[3] = uVar4;
      iVar9 = iVar9 + -1;
      puVar11 = puVar11 + 4;
      puVar10 = puVar10 + 4;
    } while (0 < iVar9);
    iVar9 = piStack_f4[0x7e];
    do {
      uVar7 = *(uint *)(iVar9 + 4);
      puVar1 = (uint *)(iVar9 + 4);
      LOCK();
      uVar12 = *puVar1;
      if (uVar7 == uVar12) {
        *puVar1 = (uint)uVar2 << 0x10 | uVar7 & 0xffff;
        uVar12 = uVar7;
      }
      else {
      }
      UNLOCK();
    } while (uVar12 != uVar7);
    iVar9 = piStack_f4[0x7e];
    do {
      uVar7 = *(uint *)(iVar9 + 4);
      puVar1 = (uint *)(iVar9 + 4);
      LOCK();
      uVar12 = *puVar1;
      if (uVar7 == uVar12) {
        *puVar1 = (uint)uVar3 | uVar7 & 0xffff0000;
        uVar12 = uVar7;
      }
      else {
      }
      UNLOCK();
    } while (uVar12 != uVar7);
  }
  iVar9 = (**(code **)(*piStack_f4 + 0x18))();
  piStack_f4[6] = iVar9;
  FUN_00c59b60(iStack_ec);
  FUN_009bd0a0(*(uint *)(iStack_ec + 0x78) & 0xfffffffe);
  piStack_f4[3] = *(int *)(iStack_ec + 0xc);
  if (*(int *)(iStack_ec + 0x9c) != 0) {
    iVar9 = (**(code **)(**(int **)(iStack_ec + 0x9c) + 0x10))(piStack_f4);
    piStack_f4[0x27] = iVar9;
  }
  return piStack_f4;
}

