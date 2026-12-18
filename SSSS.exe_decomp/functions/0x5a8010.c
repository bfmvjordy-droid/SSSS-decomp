// rea decompile_all
// name: FUN_005a8010
// address: 0x5a8010
// body: available
// range: 0x5a8010-0x5a8109 inclusive
// range: 0x5a8110-0x5a8279 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a8010(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  code *pcVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  *(int *)(in_ECX + 0x298) = *(int *)(in_ECX + 0x298) - *(int *)(in_ECX + 0x29c);
  iVar2 = *(int *)(in_ECX + 0x29c) + param_1;
  piVar1 = (int *)(in_ECX + 0x298);
  *piVar1 = *piVar1 + iVar2;
  *(int *)(in_ECX + 0x29c) = iVar2;
  if (*piVar1 < 0) {
    *(undefined4 *)(in_ECX + 0x298) = 0x26;
    *(undefined4 *)(in_ECX + 0x29c) = 8;
  }
  if (0x26 < *(int *)(in_ECX + 0x298)) {
    *(undefined4 *)(in_ECX + 0x298) = 0;
    *(undefined4 *)(in_ECX + 0x29c) = 0;
  }
  if ((&DAT_01ae59a8)[*(int *)(in_ECX + 0x298) * 3] == 0) {
LAB_005a808a:
    if (param_2 != 0) {
      if ((7 < *(int *)(in_ECX + 0x29c)) && (*(int *)(in_ECX + 0x298) < 0x26)) {
        *(undefined4 *)(in_ECX + 0x29c) = 7;
      }
      goto LAB_005a80d6;
    }
  }
  else {
    if (param_2 != 0) {
      *(int *)(in_ECX + 0x29c) = *(int *)(in_ECX + 0x29c) + 1;
      *(int *)(in_ECX + 0x298) = *(int *)(in_ECX + 0x298) + 1;
      goto LAB_005a808a;
    }
    *(int *)(in_ECX + 0x29c) = *(int *)(in_ECX + 0x29c) + -1;
    *(int *)(in_ECX + 0x298) = *(int *)(in_ECX + 0x298) + -1;
  }
  if ((*(int *)(in_ECX + 0x29c) < 1) && (0 < *(int *)(in_ECX + 0x298))) {
    *(undefined4 *)(in_ECX + 0x29c) = 1;
  }
LAB_005a80d6:
  iVar2 = 0;
  puVar6 = (undefined4 *)(in_ECX + 0x248);
  do {
    (**(code **)(*(int *)*puVar6 + 0x1c))(iVar2 == *(int *)(in_ECX + 0x29c));
    iVar2 = iVar2 + 1;
    puVar6 = puVar6 + 1;
  } while (iVar2 < 9);
  iVar2 = 0;
  puVar6 = (undefined4 *)(in_ECX + 0x26c);
  do {
    if ((*(int *)(in_ECX + 0x298) - *(int *)(in_ECX + 0x29c)) + iVar2 < 0x27) {
      (**(code **)(*(int *)puVar6[-0x2d] + 0x1c))(1);
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 1;
      uVar8 = 0;
      uVar3 = FUN_007dedb0(*(undefined4 *)
                            (((*(int *)(in_ECX + 0x298) - *(int *)(in_ECX + 0x29c)) + iVar2) * 0xc +
                            0x1ae59ac),0xffffffff);
      FUN_00544e70(uVar3,uVar8,uVar9,uVar10,uVar11);
      (**(code **)(*(int *)puVar6[-0x1b] + 0x1c))(1);
      FUN_00543b60(0);
      FUN_00542d50(2);
      FUN_005450b0((&PTR_DAT_01ae59b0)
                   [((*(int *)(in_ECX + 0x298) - *(int *)(in_ECX + 0x29c)) + iVar2) * 3],0,1,0,0);
      (**(code **)(*(int *)puVar6[-0x12] + 0x1c))
                ((&DAT_01ae59a8)
                 [((*(int *)(in_ECX + 0x298) - *(int *)(in_ECX + 0x29c)) + iVar2) * 3] != 0);
      iVar4 = (*(int *)(in_ECX + 0x298) - *(int *)(in_ECX + 0x29c)) + iVar2;
      if (iVar4 < 0x27) {
        pcVar5 = *(code **)(*(int *)*puVar6 + 0x1c);
        bVar7 = (&DAT_01ae59a8)[iVar4 * 3] != 0;
        goto LAB_005a822d;
      }
      (**(code **)(*(int *)*puVar6 + 0x1c))(0);
    }
    else {
      (**(code **)(*(int *)puVar6[-0x2d] + 0x1c))(0);
      pcVar5 = *(code **)(*(int *)puVar6[-0x1b] + 0x1c);
      bVar7 = false;
LAB_005a822d:
      (*pcVar5)(bVar7);
    }
    iVar2 = iVar2 + 1;
    puVar6 = puVar6 + 1;
    if (8 < iVar2) {
      if (param_1 != 0) {
        FUN_005a6ab0();
        (**(code **)(**(int **)(in_ECX + 0x188) + 0x1c))(1);
        FUN_00541ae0((float)*(int *)(in_ECX + 0x298) * 2.6052632);
      }
      return;
    }
  } while( true );
}

