// rea decompile_all
// name: FUN_00511420
// address: 0x511420
// body: available
// range: 0x511420-0x511826 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00511420(void)

{
  undefined4 *in_ECX;
  int *piVar1;
  int iVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f05258;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = XG::Game::racScript::CCatalogBg::vftable;
  local_8 = 0;
  if ((undefined4 *)in_ECX[0x34] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x34])();
    in_ECX[0x34] = 0;
  }
  if ((int *)in_ECX[0x35] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x35] + 8))();
  }
  if ((undefined4 *)in_ECX[0x35] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x35])(1);
    in_ECX[0x35] = 0;
  }
  piVar1 = in_ECX + 0x36;
  iVar2 = 2;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))();
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
        *piVar1 = 0;
      }
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if ((int *)in_ECX[0x3d] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x3d] + 8))();
  }
  if ((undefined4 *)in_ECX[0x3d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x3d])(1);
    in_ECX[0x3d] = 0;
  }
  if ((int *)in_ECX[0x38] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x38] + 8))();
  }
  if ((undefined4 *)in_ECX[0x38] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x38])(1);
    in_ECX[0x38] = 0;
  }
  if ((int *)in_ECX[0x39] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x39] + 8))();
  }
  if ((undefined4 *)in_ECX[0x39] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x39])(1);
    in_ECX[0x39] = 0;
  }
  if ((int *)in_ECX[0x3a] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x3a] + 8))();
  }
  if ((undefined4 *)in_ECX[0x3a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x3a])(1);
    in_ECX[0x3a] = 0;
  }
  if ((int *)in_ECX[0x3b] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x3b] + 8))();
  }
  if ((undefined4 *)in_ECX[0x3b] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x3b])(1);
    in_ECX[0x3b] = 0;
  }
  if ((int *)in_ECX[0x3c] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x3c] + 8))();
  }
  if ((undefined4 *)in_ECX[0x3c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x3c])(1);
    in_ECX[0x3c] = 0;
  }
  if ((int *)in_ECX[0xa5] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xa5] + 8))();
  }
  if ((undefined4 *)in_ECX[0xa5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xa5])(1);
    in_ECX[0xa5] = 0;
  }
  piVar1 = in_ECX + 0xa6;
  iVar2 = 2;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))();
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
        *piVar1 = 0;
      }
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = in_ECX + 0xa8;
  iVar2 = 4;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))();
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
        *piVar1 = 0;
      }
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = in_ECX + 0xac;
  iVar2 = 6;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))();
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
        *piVar1 = 0;
      }
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = in_ECX + 0x3f;
  iVar2 = 0x1e;
  do {
    iVar3 = iVar2;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))();
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
        *piVar1 = 0;
      }
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar3 + -1;
  } while (iVar2 != 0);
  piVar1 = in_ECX + 0x5d;
  iVar2 = iVar3 + 6;
  do {
    iVar3 = iVar2;
    iVar2 = 5;
    do {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))();
        if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar1)(1);
          *piVar1 = 0;
        }
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = iVar3 + -1;
  } while (iVar2 != 0);
  piVar1 = in_ECX + 0x80;
  iVar3 = iVar3 + 0x15;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))();
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
        *piVar1 = 0;
      }
    }
    piVar1 = piVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if ((int *)in_ECX[0x96] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x96] + 8))();
  }
  if ((undefined4 *)in_ECX[0x96] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x96])(1);
    in_ECX[0x96] = 0;
  }
  piVar1 = in_ECX + 0x9a;
  iVar2 = 3;
  do {
    if ((int *)piVar1[-3] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[-3] + 8))();
    }
    if ((undefined4 *)piVar1[-3] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[-3])(1);
      piVar1[-3] = 0;
    }
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))();
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
        *piVar1 = 0;
      }
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = in_ECX + 0xa1;
  iVar2 = 4;
  do {
    if ((int *)piVar1[-4] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[-4] + 8))();
    }
    if ((undefined4 *)piVar1[-4] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[-4])(1);
      piVar1[-4] = 0;
    }
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))();
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
        *piVar1 = 0;
      }
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_8 = 0xffffffff;
  FUN_00510840();
  ExceptionList = local_10;
  return;
}

