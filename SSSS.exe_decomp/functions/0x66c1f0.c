// rea decompile_all
// name: FUN_0066c1f0
// address: 0x66c1f0
// body: available
// range: 0x66c1f0-0x66c37c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0066c1f0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined2 *puVar5;
  undefined4 *puVar6;
  
  *(undefined4 *)(in_ECX + 8) = 5;
  FUN_00677f30();
  iVar1 = FUN_00677230();
  if (iVar1 != 0) {
    if (*(char *)(in_ECX + 0x20) == 0) {
      iVar1 = FUN_00667a10();
      if (iVar1 == 1) {
        iVar1 = FUN_00667e60();
        if (iVar1 == 0) {
          return 1;
        }
        FUN_00722050();
        uVar3 = FUN_00721f10();
        *(undefined4 *)(iVar1 + 0x24) = uVar3;
        iVar4 = 0;
        puVar5 = (undefined2 *)(iVar1 + 0x18);
        puVar6 = (undefined4 *)(in_ECX + 0x208);
        do {
          *(undefined4 *)(iVar1 + iVar4 * 4) = *puVar6;
          puVar5[-4] = 0;
          *puVar5 = 0;
          iVar4 = iVar4 + 1;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar4 < 4);
      }
      iVar1 = 0;
      if (0 < *(int *)(in_ECX + 0x1c4)) {
        do {
          iVar4 = FUN_00667b90();
          if (*(int *)(iVar1 * 0x68 + 0x2c + in_ECX) == iVar4) {
            if (iVar1 == 0) {
              uVar3 = 0;
            }
            else {
              if (iVar1 != 1) goto LAB_0066c35a;
              uVar3 = 1;
            }
            FUN_0066b930(uVar3);
          }
LAB_0066c35a:
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(in_ECX + 0x1c4));
      }
      FUN_00668580(1,0);
      *(char *)(in_ECX + 0x20) = *(char *)(in_ECX + 0x20) + '\x01';
    }
    else {
      iVar1 = *(char *)(in_ECX + 0x20) + -1;
      if (iVar1 == 0) {
        FUN_00663260(0);
        FUN_00661df0(iVar1);
        iVar1 = FUN_006685b0();
        if (iVar1 != 1) {
          piVar2 = (int *)FUN_00667e60();
          if (piVar2 != (int *)0x0) {
            iVar1 = FUN_00667b90();
            if (iVar1 == *piVar2) {
              uVar3 = FUN_006687e0(piVar2[1]);
              FUN_00667fb0(uVar3);
              FUN_0066b930(0);
            }
            iVar1 = FUN_00667b90();
            if (iVar1 == piVar2[1]) {
              uVar3 = FUN_006687e0(*piVar2);
              FUN_00667fb0(uVar3);
              FUN_0066b930(1);
            }
          }
          FUN_00667460();
          FUN_00668250();
          FUN_0066acc0(6);
          return 1;
        }
      }
    }
  }
  return 1;
}

