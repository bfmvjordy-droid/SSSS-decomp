// rea decompile_all
// name: FUN_00addfc0
// address: 0xaddfc0
// body: available
// range: 0xaddfc0-0xade09d inclusive
// range: 0xade0a0-0xade1ca inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00addfc0(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  undefined4 unaff_EBX;
  int *piVar9;
  int *unaff_retaddr;
  int iStack_18;
  int *piStack_14;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)(**(code **)(*in_ECX + 0x28))();
  piVar4 = (int *)(**(code **)(*in_ECX + 0x34))();
  if (piVar4 != (int *)0x0) {
    FUN_0060bc10();
  }
  iStack_c = 0;
  iStack_8 = 0;
  uStack_4 = 0x80000000;
  (**(code **)(*piVar4 + 0x18))(&iStack_c);
  iStack_18 = 0;
  piVar9 = in_ECX;
  if (0 < iStack_c) {
    do {
      iVar1 = in_ECX[iStack_18];
      iVar6 = *unaff_retaddr;
      uVar5 = FUN_009bd4f0();
      iVar6 = (**(code **)(iVar6 + 0x14))(uVar5);
      if ((iVar6 != 0) && (iVar6 != iVar1)) {
        (**(code **)(*piVar4 + 0x20))(iVar6,0);
        (**(code **)(*piVar3 + 0x1c))(iVar1,iVar6,&DAT_022a2024);
        (**(code **)(*piVar3 + 0x24))(iVar6);
      }
      iStack_18 = iStack_18 + 1;
    } while (iStack_18 < iStack_c);
    piVar9 = piStack_14;
  }
  if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
    piVar3 = (int *)piVar9[0x1f];
    if (*(short *)((int)piVar3 + 6) != 0) {
      do {
        uVar2 = piVar3[1];
        uVar8 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
        LOCK();
        uVar7 = piVar3[1];
        if (uVar2 == uVar7) {
          piVar3[1] = uVar8;
          uVar7 = uVar2;
        }
        else {
        }
        UNLOCK();
      } while (uVar7 != uVar2);
      if ((uVar8 & 0xffff) == 0) {
        (**(code **)(*piVar3 + 0xc))();
      }
    }
    piVar9[0x1f] = 0;
  }
  if (*(short *)((int)piVar4 + 6) != 0) {
    do {
      uVar2 = piVar4[1];
      LOCK();
      uVar7 = piVar4[1];
      if (uVar2 == uVar7) {
        piVar4[1] = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar7 = uVar2;
      }
      else {
      }
      UNLOCK();
    } while (uVar7 != uVar2);
  }
  piVar3 = (int *)piVar9[0x20];
  if ((piVar3 != (int *)0x0) && (*(short *)((int)piVar3 + 6) != 0)) {
    do {
      uVar2 = piVar3[1];
      uVar8 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
      LOCK();
      uVar7 = piVar3[1];
      if (uVar2 == uVar7) {
        piVar3[1] = uVar8;
        uVar7 = uVar2;
      }
      else {
      }
      UNLOCK();
    } while (uVar7 != uVar2);
    if ((uVar8 & 0xffff) == 0) {
      (**(code **)(*piVar3 + 0xc))();
    }
    piVar9 = piStack_14;
  }
  piVar9[0x20] = (int)piVar4;
  iStack_c = 0;
  if (-1 < iStack_8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX,iStack_8 * 4);
  }
  iStack_8 = 0x80000000;
  if (*(short *)((int)piVar4 + 6) != 0) {
    do {
      uVar2 = piVar4[1];
      uVar8 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
      LOCK();
      uVar7 = piVar4[1];
      if (uVar2 == uVar7) {
        piVar4[1] = uVar8;
        uVar7 = uVar2;
      }
      else {
      }
      UNLOCK();
    } while (uVar7 != uVar2);
    if ((uVar8 & 0xffff) == 0) {
      (**(code **)(*piVar4 + 0xc))();
    }
  }
  return;
}

