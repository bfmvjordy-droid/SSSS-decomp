// rea decompile_all
// name: FUN_0054fa20
// address: 0x54fa20
// body: available
// range: 0x54fa20-0x54fb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054fa20(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint local_c;
  
  local_c = 0;
  piVar6 = (int *)(in_ECX + 0x1d8);
  do {
    if (((piVar6[-0x1d] != -1) && (piVar6[-2] != 0)) && (iVar1 = FUN_007db3c0(), iVar1 != 0)) {
      if ((undefined4 *)*piVar6 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar6)();
        *piVar6 = 0;
      }
      iVar1 = FUN_004040e0(0,0xffffffff,0,0);
      uVar9 = 0;
      uVar8 = 0;
      *piVar6 = iVar1;
      uVar2 = FUN_007db800(0,0);
      FUN_004038d0(uVar2,uVar8,uVar9);
      puVar3 = (undefined4 *)FUN_004040e0(0,0xffffffff,0,0);
      uVar9 = 0;
      uVar8 = 0;
      uVar2 = FUN_007db800(0,0);
      FUN_004038d0(uVar2,uVar8,uVar9);
      piVar4 = (int *)(**(code **)(*(int *)piVar6[-0x17] + 0x6c))();
      if (((piVar4 != (int *)0x0) &&
          (piVar4 = (int *)(**(code **)(*piVar4 + 0x40))(), piVar4 != (int *)0x0)) &&
         (iVar1 = (**(code **)(*piVar4 + 0x50))(), iVar1 != 0)) {
        uVar5 = FUN_00403dd0();
        iVar1 = FUN_00403dd0();
        if (0 < iVar1) {
          FUN_00403a00();
          uVar7 = 0;
          if (uVar5 != 0) {
            do {
              if (uVar7 == local_c) {
                uVar2 = FUN_00496820(0);
              }
              else {
                uVar2 = FUN_00508450(uVar7);
              }
              FUN_00403e50(uVar2);
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar5);
          }
        }
      }
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)();
      }
      FUN_005080d0(*piVar6);
      FUN_0054f700(local_c);
      if (piVar6[-2] != 0) {
        FUN_007dc2b0(piVar6[-2]);
        piVar6[-2] = 0;
      }
    }
    local_c = local_c + 1;
    piVar6 = piVar6 + 1;
  } while (local_c < 2);
  FUN_00545fa0();
  return;
}

