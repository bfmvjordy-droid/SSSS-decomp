// rea decompile_all
// name: FUN_0090d2f5
// address: 0x90d2f5
// body: available
// range: 0x90d2f5-0x90d491 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0090d2f5(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_c;
  
  iVar5 = (int)param_1;
  FUN_0091f259(param_2,param_3);
  uVar6 = (int)param_2 + 7U & 0xfffffff8;
  iVar7 = uVar6 + 0x48;
  if (*(int *)((int)param_1 + 4) < 2) {
    param_1 = (undefined4 *)0x4;
    param_2 = (undefined4 *)(uVar6 + 0x1c);
    do {
      uVar1 = FUN_009216c2(iVar7);
      iVar7 = iVar7 + 0x1c;
      param_1 = (undefined4 *)((int)param_1 + -1);
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (param_1 != (undefined4 *)0x0);
  }
  else {
    param_2 = (undefined4 *)(uVar6 + 0x1c);
    if (*(int *)((int)param_1 + 4) < 3) {
      param_1 = (undefined4 *)0x4;
      do {
        uVar1 = FUN_009216df(iVar7);
        iVar7 = iVar7 + 0x20;
        param_1 = (undefined4 *)((int)param_1 + -1);
        *param_2 = uVar1;
        param_2 = param_2 + 1;
      } while (param_1 != (undefined4 *)0x0);
    }
    else {
      param_1 = (undefined4 *)0x4;
      do {
        uVar1 = FUN_009216fc(iVar7);
        iVar7 = iVar7 + 0x38;
        param_1 = (undefined4 *)((int)param_1 + -1);
        *param_2 = uVar1;
        param_2 = param_2 + 1;
      } while (param_1 != (undefined4 *)0x0);
    }
  }
  if (0 < *(int *)(iVar5 + 0xc)) {
    uVar1 = FUN_00e6bbf0(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),*(int *)(iVar5 + 0xc)
                        );
    iVar2 = FUN_0090ceb8(uVar1);
    iVar2 = iVar2 / *(int *)(iVar5 + 4);
    param_2 = (undefined4 *)(uVar6 + 0x1c);
    param_1 = (undefined4 *)0x4;
    iVar2 = iVar2 + (iVar2 >> 0x1f & 3U);
    iVar3 = iVar2 >> 2;
    do {
      FUN_00921783(*param_2,iVar3);
      param_2 = param_2 + 1;
      param_1 = (undefined4 *)((int)param_1 + -1);
    } while (param_1 != (undefined4 *)0x0);
    iVar4 = *(int *)(iVar5 + 4);
    param_1 = (undefined4 *)(uVar6 + 0x1c);
    uVar8 = iVar7 + 7U & 0xfffffff8;
    local_c = 4;
    do {
      param_2 = (undefined4 *)0x0;
      if (0 < iVar4) {
        do {
          FUN_00921742(*param_1,param_2,uVar8);
          uVar8 = uVar8 + iVar3;
          iVar4 = *(int *)(iVar5 + 4);
          param_2 = (undefined4 *)((int)param_2 + 1);
        } while ((int)param_2 < iVar4);
      }
      param_1 = param_1 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
    iVar7 = (int)(iVar3 + (iVar2 >> 0x1f & 3U)) >> 2;
    *(int *)(uVar6 + 0x14) = iVar7;
    *(int *)(uVar6 + 0x18) = iVar7;
  }
  *(undefined4 *)(uVar6 + 0xc) = *(undefined4 *)(iVar5 + 0x10);
  *(undefined1 *)(uVar6 + 0x10) = *(undefined1 *)(iVar5 + 4);
  *(undefined1 *)(uVar6 + 0x12) = *(undefined1 *)(iVar5 + 0xc);
  *(undefined1 *)(uVar6 + 0x13) = 1;
  *(undefined4 *)(uVar6 + 0x34) = 0x4040404;
  if ((0 < *(int *)(iVar5 + 0xc)) && (iVar5 = FUN_00921a2d(DAT_01ff4c24,uVar6), iVar5 == 0)) {
    FUN_0090cef7(uVar6);
    uVar6 = 0;
  }
  return uVar6;
}

