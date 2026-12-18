// rea decompile_all
// name: FUN_00685490
// address: 0x685490
// body: available
// range: 0x685490-0x6856fe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00685490(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  uint uVar9;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12f30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*in_ECX + 8))();
  if ((iVar2 != 0) || (iVar2 = FUN_0067e480(), iVar2 != 3)) {
    FUN_00684ad0(3);
    ExceptionList = local_10;
    return;
  }
  iVar2 = FUN_0067e460();
  if (iVar2 == 0) {
    in_ECX[0x4c] = 0;
  }
  uVar8 = 0;
  iVar2 = (**(code **)(*in_ECX + 0x38))();
  if (iVar2 != 0) {
    do {
      uVar3 = (**(code **)(*in_ECX + 0x40))();
      if (uVar8 != uVar3) {
        iVar2 = FUN_00684640(uVar8);
        while (iVar2 = iVar2 + -1, -1 < iVar2) {
          FUN_00688e60();
          local_8 = 0;
          uVar4 = FUN_00684690(uVar8,iVar2);
          uVar5 = FUN_006846e0(uVar8,iVar2);
          iVar6 = FUN_00688aa0(uVar5,uVar4);
          if (iVar6 != 0) {
            FUN_00684730(uVar8,iVar2);
          }
          local_8 = 0xffffffff;
          FUN_00688830();
        }
      }
      uVar8 = uVar8 + 1;
      uVar3 = (**(code **)(*in_ECX + 0x38))();
    } while (uVar8 < uVar3);
  }
  bVar1 = true;
  uVar8 = 0;
  iVar2 = (**(code **)(*in_ECX + 0x38))();
  if (iVar2 != 0) {
    do {
      uVar3 = (**(code **)(*in_ECX + 0x40))();
      if ((uVar8 != uVar3) && (uVar3 = 1 << ((byte)uVar8 & 0x1f), (in_ECX[0x4c] & uVar3) == 0)) {
        FUN_00684160(uVar8);
        iVar2 = FUN_00689390();
        if (iVar2 != 0) {
          bVar1 = false;
          local_14 = 0;
          iVar2 = FUN_00684640(uVar8);
          if (iVar2 != 0) {
            do {
              FUN_00688eb0();
              local_8 = 1;
              uVar4 = FUN_00684690(uVar8,local_14);
              uVar5 = FUN_006846e0(uVar8,local_14);
              iVar2 = FUN_00688f00(uVar5,uVar4);
              if (iVar2 != 0) {
                FUN_00684730(uVar8,local_14);
                in_ECX[0x4c] = in_ECX[0x4c] | uVar3;
                uVar9 = 0;
                iVar2 = (**(code **)(*in_ECX + 0x38))();
                if (iVar2 != 0) {
                  do {
                    uVar7 = (**(code **)(*in_ECX + 0x40))();
                    if (((uVar9 != uVar7) && (uVar9 != uVar8)) &&
                       (uVar7 = FUN_00688860(), (1 << ((byte)uVar9 & 0x1f) & uVar7) == 0)) {
                      FUN_00684160(uVar9);
                      FUN_00689230();
                    }
                    uVar9 = uVar9 + 1;
                    uVar7 = (**(code **)(*in_ECX + 0x38))();
                  } while (uVar9 < uVar7);
                }
              }
              local_8 = 0xffffffff;
              FUN_00688840();
              local_14 = local_14 + 1;
              uVar9 = FUN_00684640(uVar8);
            } while (local_14 < uVar9);
          }
        }
      }
      uVar8 = uVar8 + 1;
      uVar3 = (**(code **)(*in_ECX + 0x38))();
    } while (uVar8 < uVar3);
    if (!bVar1) {
      ExceptionList = local_10;
      return;
    }
  }
  FUN_00684260(FUN_00686eb0,0,0,0);
  ExceptionList = local_10;
  return;
}

