// rea decompile_all
// name: FUN_0066bd00
// address: 0x66bd00
// body: available
// range: 0x66bd00-0x66bfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0066bd00(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 local_38 [16];
  int aiStack_28 [7];
  int local_c;
  undefined4 local_8;
  
  *(undefined4 *)(in_ECX + 8) = 3;
  local_8 = FUN_00677f30();
  iVar1 = FUN_00677230();
  if (iVar1 == 0) {
    return 1;
  }
  switch(*(char *)(in_ECX + 0x20)) {
  case '\0':
    *(char *)(in_ECX + 0x20) = *(char *)(in_ECX + 0x20) + '\x01';
    return 1;
  case '\x01':
    if (*(int *)(in_ECX + 0x18) != 1) {
      iVar1 = FUN_00667a10();
      if ((((iVar1 == 1) && (*(int *)(in_ECX + 0x1e8) != 0)) && (*(int *)(in_ECX + 0x1ec) != 0)) ||
         ((iVar1 = FUN_0066b570(), iVar1 == 1 && (iVar1 = FUN_0066b510(), iVar1 == 1)))) {
LAB_0066bf39:
        FUN_0066acc0(5);
        return 0;
      }
      if ((*(byte *)(in_ECX + 0x1dc) & 2) != 0) {
        FUN_0066acc0(4);
        return 0;
      }
      if ((*(int *)(in_ECX + 0x1c4) < 2) ||
         (*(uint *)(in_ECX + 0x1c8) != (uint)*(byte *)(in_ECX + 0x1e1))) {
LAB_0066bde9:
        *(char *)(in_ECX + 0x20) = *(char *)(in_ECX + 0x20) + '\x01';
        return 1;
      }
      if (*(byte *)(in_ECX + 0x1e1) == 0) {
        if (*(int *)(in_ECX + 0x1e4) != *(int *)(in_ECX + 0x94)) goto LAB_0066bde9;
      }
      else if (*(int *)(in_ECX + 0x1e4) != *(int *)(in_ECX + 0x2c)) {
        *(char *)(in_ECX + 0x20) = *(char *)(in_ECX + 0x20) + '\x01';
        return 1;
      }
      if ((*(char *)(in_ECX + 0x20) == '\x01') && (iVar1 = FUN_0065c6a0(), iVar1 != 0)) {
        FUN_0066acc0(0x10);
        return 0;
      }
    }
    break;
  case '\x02':
    if (*(int *)(in_ECX + 0x18) != 1) {
      iVar1 = FUN_00667a10();
      if ((((iVar1 == 1) && (*(int *)(in_ECX + 0x1e8) != 0)) && (*(int *)(in_ECX + 0x1ec) != 0)) ||
         ((iVar1 = FUN_0066b570(), iVar1 == 1 && (iVar1 = FUN_0066b510(), iVar1 == 1))))
      goto LAB_0066bf39;
      iVar1 = FUN_006684a0(local_38);
      if (iVar1 != 0) {
        iVar1 = 0;
        do {
          iVar2 = FUN_00667b90();
          if (aiStack_28[iVar1] == iVar2) {
            *(undefined1 *)(in_ECX + 0x1e0) = 0;
            *(undefined1 *)(in_ECX + 0x1e1) = 0;
            *(undefined4 *)(in_ECX + 0x1e4) = 0;
            FUN_00668420((undefined1 *)(in_ECX + 0x1e0));
            *(char *)(in_ECX + 0x20) = *(char *)(in_ECX + 0x20) + '\x01';
            uVar3 = FUN_006723c0();
            *(undefined8 *)(in_ECX + 0x238) = uVar3;
            return 1;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < 4);
        return 1;
      }
    }
    break;
  case '\x03':
    if (*(int *)(in_ECX + 0x18) != 1) {
      iVar1 = FUN_00667a10();
      if ((((iVar1 == 1) && (*(int *)(in_ECX + 0x1e8) != 0)) && (*(int *)(in_ECX + 0x1ec) != 0)) ||
         ((iVar1 = FUN_0066b570(), iVar1 == 1 && (iVar1 = FUN_0066b510(), iVar1 == 1))))
      goto LAB_0066bf39;
      iVar1 = FUN_006684a0(local_38);
      if (iVar1 != 0) {
        iVar1 = 0;
        while (iVar2 = FUN_00667b90(), aiStack_28[iVar1] != iVar2) {
          iVar1 = iVar1 + 1;
          if (3 < iVar1) {
            FUN_0066acc0(2);
            return 0;
          }
        }
        if (3 < iVar1) {
          FUN_0066acc0(2);
          return 0;
        }
        uVar4 = 0;
        FUN_00663260(0);
        FUN_00661df0(uVar4);
        uVar3 = FUN_006723c0();
        local_c = ((int)((ulonglong)uVar3 >> 0x20) - *(int *)(in_ECX + 0x23c)) -
                  (uint)((uint)uVar3 < *(uint *)(in_ECX + 0x238));
        if ((local_c != 0) ||
           (&DAT_02625a00 < (undefined *)((uint)uVar3 - *(uint *)(in_ECX + 0x238)))) {
          uVar4 = 0x10004;
          FUN_0065f6c0(0x10004);
          FUN_0065f5d0(uVar4);
          FUN_00677110();
        }
      }
    }
  }
  return 1;
}

