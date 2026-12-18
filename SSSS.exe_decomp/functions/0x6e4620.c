// rea decompile_all
// name: FUN_006e4620
// address: 0x6e4620
// body: available
// range: 0x6e4620-0x6e46ec inclusive
// range: 0x6e46f0-0x6e4759 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e4620(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_10 [3];
  
  local_10[2] = FUN_00607c90();
  FUN_006e3cc0(local_10);
  if (param_1 == 0) {
    uVar4 = 0;
    iVar5 = 0;
    do {
      piVar1 = (int *)local_10[iVar5];
      if (piVar1 != (int *)0x0) {
        uVar2 = FUN_00514060();
        uVar4 = uVar4 | uVar2;
        (**(code **)(*piVar1 + 0x10))();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
    iVar5 = 0;
    do {
      if ((int *)local_10[iVar5] != (int *)0x0) {
        (**(code **)(*(int *)local_10[iVar5] + 0x14))();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
    iVar5 = 0;
    do {
      if ((int *)local_10[iVar5] != (int *)0x0) {
        (**(code **)(*(int *)local_10[iVar5] + 0x18))();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
    FUN_00783330(local_10[0],local_10[1]);
    iVar5 = 0;
    do {
      if ((int *)local_10[iVar5] != (int *)0x0) {
        (**(code **)(*(int *)local_10[iVar5] + 0x1c))();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
    iVar5 = 0;
    do {
      if ((int *)local_10[iVar5] != (int *)0x0) {
        (**(code **)(*(int *)local_10[iVar5] + 0x20))();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
    if (uVar4 != 0) {
      iVar5 = 0;
      do {
        if (local_10[iVar5] != 0) {
          iVar3 = FUN_00514060();
          if (iVar3 != 0) goto LAB_006e471a;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 2);
      uVar9 = 1;
      uVar8 = 0;
      FUN_00528170(0,1);
      FUN_0079e960(uVar8,uVar9);
    }
  }
LAB_006e471a:
  fVar6 = (float10)FUN_00503f80();
  iVar5 = 0;
  do {
    if ((int *)local_10[iVar5] != (int *)0x0) {
      iVar3 = *(int *)local_10[iVar5];
      fVar7 = (float10)FUN_00605420(iVar5);
      (**(code **)(iVar3 + 0x24))((float)fVar6,(float)fVar7);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  return;
}

