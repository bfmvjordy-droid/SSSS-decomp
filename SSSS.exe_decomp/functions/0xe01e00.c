// rea decompile_all
// name: FUN_00e01e00
// address: 0xe01e00
// body: available
// range: 0xe01e00-0xe01eac inclusive
// range: 0xe01eb0-0xe02023 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e01e00(char param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int iStack_11c;
  undefined1 uStack_111;
  undefined2 auStack_110 [2];
  undefined4 uStack_10c;
  undefined2 uStack_108;
  undefined1 uStack_106;
  undefined **appuStack_104 [21];
  int *piStack_b0;
  int *piStack_ac;
  int *piStack_9c;
  
  FUN_00c69d50();
  if (*(int *)(in_ECX + 8) == 0) {
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x380);
    if (iVar3 != 0) {
      iStack_11c = FUN_00c4b3e0(appuStack_104,&DAT_013350a8);
      goto LAB_00e01e92;
    }
  }
  else {
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x380);
    if (iVar3 != 0) {
      iStack_11c = FUN_00c4b3e0(*(undefined4 *)(in_ECX + 8),&DAT_013350a8);
      goto LAB_00e01e92;
    }
  }
  iStack_11c = 0;
LAB_00e01e92:
  if (param_1 != '\0') {
    FUN_00bcf320(*(undefined4 *)(iStack_11c + 0x78));
  }
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      FUN_00c4b0a0(*(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar3 * 4));
      pcVar4 = (char *)(**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + iVar3 * 4) + 0x14))
                                 (&uStack_111);
      if (*pcVar4 != '\0') {
        auStack_110[0] = 0;
        uStack_10c = 0;
        uStack_108 = 0x101;
        uStack_106 = 0;
        FUN_00e0e8b0(auStack_110,*(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar3 * 4),iStack_11c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x10));
  }
  if ((*(int *)(in_ECX + 8) != 0) && (*(int *)(*(int *)(in_ECX + 8) + 0x54) != 0)) {
    FUN_00c4aa60(0,1);
  }
  appuStack_104[0] = hkpWorldCinfo::vftable;
  if ((piStack_9c != (int *)0x0) && (*(short *)((int)piStack_9c + 6) != 0)) {
    do {
      uVar1 = piStack_9c[1];
      uVar6 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
      LOCK();
      uVar5 = piStack_9c[1];
      if (uVar1 == uVar5) {
        piStack_9c[1] = uVar6;
        uVar5 = uVar1;
      }
      else {
      }
      UNLOCK();
    } while (uVar5 != uVar1);
    if ((uVar6 & 0xffff) == 0) {
      (**(code **)(*piStack_9c + 0xc))();
    }
  }
  piStack_9c = (int *)0x0;
  if ((piStack_ac != (int *)0x0) && (*(short *)((int)piStack_ac + 6) != 0)) {
    do {
      uVar1 = piStack_ac[1];
      uVar6 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
      LOCK();
      uVar5 = piStack_ac[1];
      if (uVar1 == uVar5) {
        piStack_ac[1] = uVar6;
        uVar5 = uVar1;
      }
      else {
      }
      UNLOCK();
    } while (uVar5 != uVar1);
    if ((uVar6 & 0xffff) == 0) {
      (**(code **)(*piStack_ac + 0xc))();
    }
  }
  piStack_ac = (int *)0x0;
  if ((piStack_b0 == (int *)0x0) || (*(short *)((int)piStack_b0 + 6) == 0)) {
    return iStack_11c;
  }
  do {
    uVar1 = piStack_b0[1];
    uVar6 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
    LOCK();
    uVar5 = piStack_b0[1];
    if (uVar1 == uVar5) {
      piStack_b0[1] = uVar6;
      uVar5 = uVar1;
    }
    else {
    }
    UNLOCK();
  } while (uVar5 != uVar1);
  if ((uVar6 & 0xffff) == 0) {
    (**(code **)(*piStack_b0 + 0xc))();
  }
  return iStack_11c;
}

