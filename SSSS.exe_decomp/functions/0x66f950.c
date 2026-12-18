// rea decompile_all
// name: FUN_0066f950
// address: 0x66f950
// body: available
// range: 0x66f950-0x66fc93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0066f950(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 local_38 [16];
  int aiStack_28 [5];
  short local_14;
  int local_c;
  undefined4 local_8;
  
  *(undefined4 *)(in_ECX + 8) = 3;
  local_8 = FUN_00677f30();
  iVar2 = FUN_00677230();
  if (iVar2 == 0) {
    return 1;
  }
  switch(*(char *)(in_ECX + 0x24)) {
  case '\0':
    *(char *)(in_ECX + 0x24) = *(char *)(in_ECX + 0x24) + '\x01';
    return 1;
  case '\x01':
    if (*(int *)(in_ECX + 0x1c) != 1) {
      cVar1 = FUN_006685d0();
      if (cVar1 != '\0') {
LAB_0066fb99:
        FUN_0066e6e0(0xe);
        return 0;
      }
      iVar2 = FUN_00667a10();
      if ((((iVar2 == 1) && (*(int *)(in_ECX + 0x1fc) != 0)) && (*(int *)(in_ECX + 0x200) != 0)) ||
         ((iVar2 = FUN_0066f1d0(), iVar2 == 1 && (iVar2 = FUN_0066f170(), iVar2 == 1)))) {
LAB_0066fbe1:
        FUN_0066e6e0(5);
        return 0;
      }
      if ((*(byte *)(in_ECX + 0x1f0) & 2) != 0) {
        FUN_0066e6e0(4);
        return 0;
      }
      if ((1 < *(int *)(in_ECX + 0x1d8)) &&
         (*(uint *)(in_ECX + 0x1dc) == (uint)*(byte *)(in_ECX + 0x1f5))) {
        if (*(byte *)(in_ECX + 0x1f5) == 0) {
          if (*(int *)(in_ECX + 0x1f8) != *(int *)(in_ECX + 0x9c)) goto LAB_0066fa48;
        }
        else if (*(int *)(in_ECX + 0x1f8) != *(int *)(in_ECX + 0x30)) {
          *(char *)(in_ECX + 0x24) = *(char *)(in_ECX + 0x24) + '\x01';
          return 1;
        }
        iVar2 = FUN_006684a0(local_38);
        if ((iVar2 != 1) || (*(short *)(in_ECX + 0x1f6) == local_14)) {
          if (*(char *)(in_ECX + 0x24) != '\x01') {
            return 1;
          }
          iVar2 = FUN_0065c6a0();
          if (iVar2 == 0) {
            return 1;
          }
          FUN_0066e6e0(0x13);
          return 0;
        }
      }
LAB_0066fa48:
      *(char *)(in_ECX + 0x24) = *(char *)(in_ECX + 0x24) + '\x01';
      return 1;
    }
    break;
  case '\x02':
    if (*(int *)(in_ECX + 0x1c) != 1) {
      cVar1 = FUN_006685d0();
      if (cVar1 != '\0') goto LAB_0066fb99;
      iVar2 = FUN_00667a10();
      if ((((iVar2 == 1) && (*(int *)(in_ECX + 0x1fc) != 0)) && (*(int *)(in_ECX + 0x200) != 0)) ||
         ((iVar2 = FUN_0066f1d0(), iVar2 == 1 && (iVar2 = FUN_0066f170(), iVar2 == 1))))
      goto LAB_0066fbe1;
      iVar2 = FUN_006684a0(local_38);
      if (iVar2 != 0) {
        iVar2 = 0;
        do {
          iVar3 = FUN_00667b90();
          if (aiStack_28[iVar2] == iVar3) {
            *(undefined1 *)(in_ECX + 500) = 0;
            *(undefined1 *)(in_ECX + 0x1f5) = 0;
            *(undefined4 *)(in_ECX + 0x1f8) = 0;
            FUN_00668420((undefined1 *)(in_ECX + 500));
            *(char *)(in_ECX + 0x24) = *(char *)(in_ECX + 0x24) + '\x01';
            uVar4 = FUN_006723c0();
            *(undefined8 *)(in_ECX + 0x250) = uVar4;
            return 1;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < 4);
        return 1;
      }
    }
    break;
  case '\x03':
    if (*(int *)(in_ECX + 0x1c) != 1) {
      cVar1 = FUN_006685d0();
      if (cVar1 != '\0') goto LAB_0066fb99;
      iVar2 = FUN_00667a10();
      if ((((iVar2 == 1) && (*(int *)(in_ECX + 0x1fc) != 0)) && (*(int *)(in_ECX + 0x200) != 0)) ||
         ((iVar2 = FUN_0066f1d0(), iVar2 == 1 && (iVar2 = FUN_0066f170(), iVar2 == 1))))
      goto LAB_0066fbe1;
      iVar2 = FUN_006684a0(local_38);
      if (iVar2 != 0) {
        iVar2 = 0;
        while (iVar3 = FUN_00667b90(), aiStack_28[iVar2] != iVar3) {
          iVar2 = iVar2 + 1;
          if (3 < iVar2) {
            FUN_0066e6e0(2);
            return 0;
          }
        }
        if (3 < iVar2) {
          FUN_0066e6e0(2);
          return 0;
        }
        uVar5 = 0;
        FUN_00663260(0);
        FUN_00661df0(uVar5);
        uVar4 = FUN_006723c0();
        local_c = ((int)((ulonglong)uVar4 >> 0x20) - *(int *)(in_ECX + 0x254)) -
                  (uint)((uint)uVar4 < *(uint *)(in_ECX + 0x250));
        if ((local_c != 0) ||
           (&DAT_02625a00 < (undefined *)((uint)uVar4 - *(uint *)(in_ECX + 0x250)))) {
          uVar5 = 0x10004;
          FUN_0065f6c0(0x10004);
          FUN_0065f5d0(uVar5);
          FUN_00677110();
        }
      }
    }
  }
  return 1;
}

