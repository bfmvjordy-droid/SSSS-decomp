// rea decompile_all
// name: FUN_0066fed0
// address: 0x66fed0
// body: available
// range: 0x66fed0-0x6700e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0066fed0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  *(undefined4 *)(in_ECX + 8) = 5;
  FUN_00677f30();
  iVar1 = FUN_00677230();
  if (iVar1 != 0) {
    switch(*(undefined1 *)(in_ECX + 0x24)) {
    case 0:
      iVar1 = FUN_00667a10();
      if (iVar1 == 1) {
        iVar1 = FUN_00667e60();
        if (iVar1 == 0) {
          return 1;
        }
        FUN_00722050();
        uVar6 = FUN_00721f10();
        *(undefined4 *)(iVar1 + 0x24) = uVar6;
        iVar2 = 0;
        puVar4 = (undefined2 *)(iVar1 + 0x18);
        puVar5 = (undefined4 *)(in_ECX + 0x21c);
        do {
          *(undefined4 *)(iVar1 + iVar2 * 4) = *puVar5;
          puVar4[-4] = 0;
          *puVar4 = 0;
          iVar2 = iVar2 + 1;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar2 < 4);
      }
      iVar1 = 0;
      if (0 < *(int *)(in_ECX + 0x1d8)) {
        do {
          iVar2 = FUN_00667b90();
          if (*(int *)(iVar1 * 0x6c + 0x30 + in_ECX) == iVar2) {
            switch(iVar1) {
            case 0:
              uVar6 = 0;
              break;
            case 1:
              uVar6 = 1;
              break;
            case 2:
              uVar6 = 2;
              break;
            case 3:
              uVar6 = 3;
              break;
            default:
              goto switchD_0066ff8e_default;
            }
            FUN_0066b930(uVar6);
          }
switchD_0066ff8e_default:
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(in_ECX + 0x1d8));
      }
      FUN_00668580(1,0);
      *(char *)(in_ECX + 0x24) = *(char *)(in_ECX + 0x24) + '\x01';
      return 1;
    case 1:
      uVar6 = 0;
      FUN_00663260(0);
      FUN_00661df0(uVar6);
      iVar1 = FUN_006685b0();
      if (iVar1 != 1) {
        piVar3 = (int *)FUN_00667e60();
        if (piVar3 != (int *)0x0) {
          iVar1 = FUN_00667b90();
          if (iVar1 == *piVar3) {
            uVar6 = FUN_006687e0(piVar3[1]);
            FUN_00667fb0(uVar6);
            FUN_0066b930(0);
          }
          iVar1 = FUN_00667b90();
          if (iVar1 == piVar3[1]) {
            uVar6 = FUN_006687e0(*piVar3);
            FUN_00667fb0(uVar6);
            FUN_0066b930(1);
          }
          iVar1 = FUN_00667b90();
          if (iVar1 == piVar3[2]) {
            FUN_0066b930(2);
          }
          iVar1 = FUN_00667b90();
          if (iVar1 == piVar3[3]) {
            FUN_0066b930(3);
          }
        }
        FUN_00667460();
        FUN_00668250();
        *(char *)(in_ECX + 0x24) = *(char *)(in_ECX + 0x24) + '\x01';
        return 1;
      }
      break;
    case 2:
      FUN_00668580(2,0);
      *(char *)(in_ECX + 0x24) = *(char *)(in_ECX + 0x24) + '\x01';
      return 1;
    case 3:
      uVar6 = 0;
      FUN_00663260(0);
      FUN_00661df0(uVar6);
      iVar1 = FUN_006685b0();
      if (iVar1 != 1) {
        FUN_00667460();
        FUN_0066e6e0(6);
      }
    }
  }
  return 1;
}

