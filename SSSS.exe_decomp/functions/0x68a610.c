// rea decompile_all
// name: FUN_0068a610
// address: 0x68a610
// body: available
// range: 0x68a610-0x68a786 inclusive
// range: 0x68a790-0x68a7fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0068a610(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int in_ECX;
  undefined8 uVar8;
  uint local_14;
  uint local_10;
  
  if (*(int *)(in_ECX + 0x70) == 0) {
    FUN_0068d2e0(0);
  }
  else {
    uVar8 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x30))();
    FUN_0068d280(uVar8);
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x38))();
    uVar3 = FUN_0068d270();
    if (uVar3 < uVar2) {
      return 0;
    }
    FUN_0068d2e0(uVar2);
    uVar3 = 0;
    local_10 = 0xffffffff;
    local_14 = 0xffffffff;
    if (uVar2 != 0) {
      do {
        piVar4 = (int *)(**(code **)(**(int **)(in_ECX + 0x70) + 0x44))(uVar3);
        FUN_0068d350(uVar3);
        iVar5 = (**(code **)(*piVar4 + 4))();
        if (iVar5 != 0) {
          FUN_0068d310(uVar3);
          local_10 = uVar3;
        }
        iVar5 = (**(code **)(*piVar4 + 8))();
        if (iVar5 != 0) {
          FUN_0068d330(uVar3);
          local_14 = uVar3;
        }
        FUN_0068d120(1);
        iVar5 = (**(code **)(*piVar4 + 0x10))();
        if (iVar5 == 0) {
          iVar5 = (**(code **)(*piVar4 + 8))();
          uVar6 = 0;
          if (iVar5 != 0) goto LAB_0068a6fc;
        }
        else {
LAB_0068a6fc:
          uVar6 = 1;
        }
        FUN_0068d140(uVar6);
        uVar6 = (**(code **)(*piVar4 + 0x14))();
        FUN_0068d160(uVar6);
        uVar1 = (**(code **)(*piVar4 + 0x18))();
        FUN_0068d180(uVar1);
        uVar1 = (**(code **)(*piVar4 + 0x1c))();
        FUN_0068d1a0(uVar1);
        uVar6 = (**(code **)(*piVar4 + 0xc))();
        FUN_0068d1c0(uVar6);
        uVar6 = (**(code **)(*piVar4 + 0x20))();
        FUN_0068d1f0(uVar6);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    uVar7 = FUN_0068d270();
    uVar3 = uVar2;
    if (uVar2 < uVar7) {
      do {
        FUN_0068d350(uVar3);
        FUN_0068d100();
        uVar3 = uVar3 + 1;
        uVar7 = FUN_0068d270();
      } while (uVar3 < uVar7);
    }
    if ((local_10 < uVar2) && (local_14 < uVar2)) {
      if (local_10 == local_14) {
        if (*(int *)(in_ECX + 0x58) == 0) {
          return 0;
        }
      }
      else if (*(int *)(in_ECX + 0x58) != 0) {
        return 0;
      }
    }
  }
  return 1;
}

