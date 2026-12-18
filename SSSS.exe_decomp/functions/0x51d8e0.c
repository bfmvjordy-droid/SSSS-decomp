// rea decompile_all
// name: FUN_0051d8e0
// address: 0x51d8e0
// body: available
// range: 0x51d8e0-0x51dc7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0051d8e0(ushort param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *in_ECX;
  float10 fVar5;
  
  in_ECX[2] = param_1 | 0x8000;
  *in_ECX = 0;
  FUN_00607c90();
  iVar2 = FUN_00601c90();
  if ((iVar2 != 0) && (iVar2 = FUN_0051d650(0x19), iVar2 != 0)) {
    *in_ECX = *in_ECX | 0x200;
    FUN_0051d630(0x19,0);
  }
  iVar2 = FUN_006039d0();
  if (iVar2 != 0) {
    if ((*(int **)(in_ECX + 4) != (int *)0x0) &&
       (uVar4 = *(uint *)(in_ECX + 0x2c), uVar3 = (**(code **)(**(int **)(in_ECX + 4) + 0xc))(),
       (uVar3 & uVar4) == uVar4)) {
      *in_ECX = *in_ECX | 1;
    }
    if ((*(int **)(in_ECX + 6) != (int *)0x0) &&
       (uVar4 = *(uint *)(in_ECX + 0x2e), uVar3 = (**(code **)(**(int **)(in_ECX + 6) + 0xc))(),
       (uVar3 & uVar4) == uVar4)) {
      *in_ECX = *in_ECX | 2;
    }
    if ((*(int **)(in_ECX + 8) != (int *)0x0) &&
       (uVar4 = *(uint *)(in_ECX + 0x30), uVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0xc))(),
       (uVar3 & uVar4) == uVar4)) {
      *in_ECX = *in_ECX | 4;
    }
    if ((*(int **)(in_ECX + 10) != (int *)0x0) &&
       (uVar4 = *(uint *)(in_ECX + 0x32), uVar3 = (**(code **)(**(int **)(in_ECX + 10) + 0xc))(),
       (uVar3 & uVar4) == uVar4)) {
      *in_ECX = *in_ECX | 8;
    }
    if ((*(int **)(in_ECX + 0xc) != (int *)0x0) &&
       (uVar4 = *(uint *)(in_ECX + 0x34), uVar3 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(),
       (uVar3 & uVar4) == uVar4)) {
      *in_ECX = *in_ECX | 0x10;
    }
    if ((*(int **)(in_ECX + 0xe) != (int *)0x0) &&
       (uVar4 = *(uint *)(in_ECX + 0x36), uVar3 = (**(code **)(**(int **)(in_ECX + 0xe) + 0xc))(),
       (uVar3 & uVar4) == uVar4)) {
      *in_ECX = *in_ECX | 0x20;
    }
    if ((*(int **)(in_ECX + 0x10) != (int *)0x0) &&
       (uVar4 = *(uint *)(in_ECX + 0x38), uVar3 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(),
       (uVar3 & uVar4) == uVar4)) {
      *in_ECX = *in_ECX | 0x40;
    }
    if ((*(int **)(in_ECX + 0x12) != (int *)0x0) &&
       (uVar4 = *(uint *)(in_ECX + 0x3a), uVar3 = (**(code **)(**(int **)(in_ECX + 0x12) + 0xc))(),
       (uVar3 & uVar4) == uVar4)) {
      *in_ECX = *in_ECX | 0x80;
    }
    if ((*(int **)(in_ECX + 0x14) != (int *)0x0) &&
       (uVar4 = *(uint *)(in_ECX + 0x3c), uVar3 = (**(code **)(**(int **)(in_ECX + 0x14) + 0xc))(),
       (uVar3 & uVar4) == uVar4)) {
      *in_ECX = *in_ECX | 0x100;
    }
    if (*(int *)(in_ECX + 0x16) != 0) {
      iVar2 = FUN_007d6610();
      if (iVar2 == 0) {
        uVar4 = (**(code **)(**(int **)(in_ECX + 0x16) + 0xc))();
        uVar4 = uVar4 & 0x20000;
      }
      else {
        uVar4 = (**(code **)(**(int **)(in_ECX + 0x16) + 0xc))();
        uVar4 = uVar4 & 0x10000;
      }
      if (uVar4 != 0) {
        *in_ECX = *in_ECX | 0x200;
      }
    }
    if (((*(int **)(in_ECX + 0x1a) != (int *)0x0) &&
        (fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x1a) + 0x10))(), (float10)0 == fVar5))
       && (iVar2 = (**(code **)(**(int **)(in_ECX + 0x1a) + 0xc))(), iVar2 == 0)) {
      (**(code **)(**(int **)(in_ECX + 0x18) + 0xc))();
    }
    if (((*(int **)(in_ECX + 0x1c) != (int *)0x0) &&
        (fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c) + 0x10))(), (float10)0 == fVar5))
       && (iVar2 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0xc))(), iVar2 == 0)) {
      (**(code **)(**(int **)(in_ECX + 0x1e) + 0xc))();
    }
    if (*(int *)(in_ECX + 0x48) != 0) {
      FUN_005ee3d0();
      FUN_0051d510();
      iVar2 = FUN_0071f8a0(*(undefined4 *)(in_ECX + 0x17184));
      if (iVar2 != 0) {
        *in_ECX = *in_ECX | 1;
      }
      iVar2 = FUN_0071f8a0(*(undefined4 *)(in_ECX + 0x17186));
      if (iVar2 != 0) {
        *in_ECX = *in_ECX | 2;
      }
      iVar2 = FUN_0071f8a0(*(undefined4 *)(in_ECX + 0x17188));
      if (iVar2 != 0) {
        *in_ECX = *in_ECX | 4;
      }
      iVar2 = FUN_0071f8a0(*(undefined4 *)(in_ECX + 0x1718a));
      if (iVar2 != 0) {
        *in_ECX = *in_ECX | 8;
      }
      iVar2 = FUN_0071f8a0(*(undefined4 *)(in_ECX + 0x17194));
      if (iVar2 != 0) {
        *in_ECX = *in_ECX | 0x100;
      }
      iVar2 = FUN_0071f880(*(undefined4 *)(in_ECX + 0x1718c));
      if (iVar2 != 0) {
        *in_ECX = *in_ECX | 0x10;
      }
      iVar2 = FUN_0071f880(*(undefined4 *)(in_ECX + 0x1718e));
      if (iVar2 != 0) {
        *in_ECX = *in_ECX | 0x20;
      }
      iVar2 = FUN_0071f8a0(*(undefined4 *)(in_ECX + 0x17190));
      if (iVar2 != 0) {
        *in_ECX = *in_ECX | 0x40;
      }
      iVar2 = FUN_0071f880(*(undefined4 *)(in_ECX + 0x17192));
      if (iVar2 != 0) {
        *in_ECX = *in_ECX | 0x80;
      }
      iVar2 = FUN_0071f880(*(undefined4 *)(in_ECX + 0x17182));
      if (iVar2 == 0) {
        FUN_0071f880(*(undefined4 *)(in_ECX + 0x17180));
      }
      iVar2 = FUN_0071f880(*(undefined4 *)(in_ECX + 0x1717c));
      if (iVar2 == 0) {
        FUN_0071f880(*(undefined4 *)(in_ECX + 0x1717e));
      }
      iVar2 = FUN_0071f8a0(0x1c);
      if (iVar2 != 0) {
        *in_ECX = *in_ECX | 0x200;
      }
    }
    uVar1 = FUN_00e6bbf0();
    *(undefined1 *)(in_ECX + 1) = uVar1;
    uVar1 = FUN_00e6bbf0();
    *(undefined1 *)((int)in_ECX + 3) = uVar1;
  }
  return;
}

