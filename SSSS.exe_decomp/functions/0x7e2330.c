// rea decompile_all
// name: FUN_007e2330
// address: 0x7e2330
// body: available
// range: 0x7e2330-0x7e25f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e2330(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_00607c90();
  iVar2 = FUN_006dcca0();
  if (iVar2 == 0) {
    if (DAT_01ff0a84 != 0) {
      if (DAT_01ff0a74 == 0) {
        uVar7 = 0;
        FUN_00607c90(0);
        iVar2 = FUN_0051d650(uVar7);
        if (iVar2 != 0) {
          _DAT_01ff0a78 = _DAT_01ff0a78 * 0.5;
        }
      }
      FUN_007e2280(0,_DAT_01ff0a78);
      FUN_007e2280(1,_DAT_01ff0a7c);
      FUN_007e2280(2,_DAT_01ff0a80);
      DAT_01ff0a84 = 0;
    }
  }
  else {
    iVar2 = 0;
    pfVar6 = (float *)(in_ECX + 0x176c);
    do {
      if (0.0 < *pfVar6) {
        DAT_01ff0a84 = 0;
        goto LAB_007e237b;
      }
      iVar2 = iVar2 + 1;
      pfVar6 = pfVar6 + 1;
    } while (iVar2 < 3);
    if (DAT_01ff0a84 == 0) {
LAB_007e237b:
      _DAT_01ff0a78 = *(float *)(in_ECX + 0x176c);
      _DAT_01ff0a7c = *(undefined4 *)(in_ECX + 6000);
      _DAT_01ff0a80 = *(undefined4 *)(in_ECX + 0x1774);
      FUN_007e2280(0,0);
      FUN_007e2280(1,0);
      FUN_007e2280(2,0);
      uVar7 = 0;
      FUN_00607c90(0);
      iVar2 = FUN_0051d650(uVar7);
      DAT_01ff0a74 = (uint)(iVar2 != 0);
      DAT_01ff0a84 = 1;
    }
  }
  thunk_FUN_0091f882();
  FUN_006b1c40(&local_8);
  uVar7 = FUN_006b1c60(local_c);
  cVar1 = FUN_006b1cb0(uVar7);
  do {
    if (cVar1 == '\0') {
      FUN_006b1c40(&local_8);
      uVar7 = FUN_006b1c60(local_c);
      cVar1 = FUN_006b1cb0(uVar7);
      while (cVar1 != '\0') {
        piVar3 = (int *)thunk_FUN_007e0f30();
        iVar2 = FUN_007e1010();
        if (iVar2 == 0) {
          FUN_007e1250(local_10,0);
        }
        else {
          if (*piVar3 != 0) {
            if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
              (*(code *)**(undefined4 **)*piVar3)(1);
            }
            *piVar3 = 0;
          }
          puVar4 = (undefined4 *)FUN_007e1690(local_14,local_8);
          local_8 = *puVar4;
        }
        uVar7 = FUN_006b1c60(local_c);
        cVar1 = FUN_006b1cb0(uVar7);
      }
      return;
    }
    piVar3 = (int *)thunk_FUN_007e0f30();
    FUN_007e21c0();
    if ((*(int *)(*piVar3 + 0x10) == 0) || (iVar2 = FUN_007e0de0(), iVar2 != 0)) {
      FUN_007e1250(local_14,0);
    }
    else {
      piVar5 = (int *)(in_ECX + 0x17a4);
      iVar2 = 0;
      do {
        if ((piVar5[-3] == *(int *)(*piVar3 + 0x14)) && (*piVar5 = *piVar5 + -1, *piVar5 == 0)) {
          FUN_007e07a0(in_ECX + 0x1798 + iVar2 * 0x10);
          break;
        }
        iVar2 = iVar2 + 1;
        piVar5 = piVar5 + 4;
      } while (iVar2 < 0x40);
      FUN_006b2460(piVar3);
      puVar4 = (undefined4 *)FUN_007e1690(local_10,local_8);
      local_8 = *puVar4;
    }
    uVar7 = FUN_006b1c60(local_c);
    cVar1 = FUN_006b1cb0(uVar7);
  } while( true );
}

