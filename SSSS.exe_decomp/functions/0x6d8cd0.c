// rea decompile_all
// name: FUN_006d8cd0
// address: 0x6d8cd0
// body: available
// range: 0x6d8cd0-0x6d8de9 inclusive
// range: 0x6d8df0-0x6d8e89 inclusive
// range: 0x6d8e90-0x6d916e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d8cd0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  bool bVar7;
  undefined4 uVar8;
  int local_8;
  
  uVar1 = *(uint *)(in_ECX + 0x230);
  if (uVar1 == 0x10) {
    uVar2 = FUN_005d8850();
    *(undefined4 *)(in_ECX + 0x240) = uVar2;
    FUN_005d87b0();
    iVar3 = FUN_00724680(*(undefined4 *)(in_ECX + 0x23c),*(undefined4 *)(in_ECX + 0x240));
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_00724680(*(undefined4 *)(in_ECX + 0x23c),*(undefined4 *)(in_ECX + 0x240));
    if (iVar3 == 1) {
      FUN_00724630(*(undefined4 *)(in_ECX + 0x23c),*(undefined4 *)(in_ECX + 0x240),2);
    }
    FUN_005ed1c0(5);
  }
  else if (uVar1 == 0x20) {
    FUN_005ed1c0(5);
    iVar3 = FUN_007e1f90();
    if (iVar3 != 0) {
      FUN_007e3510(0,1,0,0,0,0,0);
    }
  }
  else {
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) goto LAB_006d914b;
      FUN_005da7b0(1);
      uVar2 = FUN_005d8850();
      *(undefined4 *)(in_ECX + 0x240) = uVar2;
      FUN_006d8990();
      iVar3 = 0;
      do {
        FUN_005d8930(iVar3,0);
        FUN_005d89a0(iVar3,0);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 7);
      iVar3 = 0;
      do {
        iVar4 = FUN_005d8860();
        if (iVar4 + iVar3 < *(int *)(in_ECX + 0x2a8)) {
          iVar4 = FUN_005d8860();
          iVar4 = FUN_00724680(*(undefined4 *)(in_ECX + 0x23c),iVar4 + iVar3);
          if (iVar4 == 1) {
            FUN_005d8930(iVar3,1);
          }
          else {
            iVar4 = FUN_005d8860();
            iVar4 = FUN_00724680(*(undefined4 *)(in_ECX + 0x23c),iVar4 + iVar3);
            if (iVar4 == 3) {
              FUN_005d89a0(iVar3,1);
            }
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 7);
      FUN_00607c90();
      FUN_005c1ba0();
      iVar4 = 0;
      local_8 = 0;
      iVar3 = FUN_005c1bb0();
      if (0 < iVar3) {
        do {
          if (*(int *)(in_ECX + 0x238) + -1 < iVar4) {
            iVar3 = local_8;
            FUN_006d71d0(*(undefined4 *)(in_ECX + 0x240));
            puVar5 = (undefined4 *)FUN_006d7200(iVar3);
            iVar3 = FUN_005c2e50(iVar4);
            *(undefined4 *)(iVar3 + 0x10) = *puVar5;
            iVar3 = local_8;
            FUN_006d71d0(*(undefined4 *)(in_ECX + 0x240));
            iVar3 = FUN_006d7200(iVar3);
            iVar6 = FUN_005c2e50(iVar4);
            local_8 = local_8 + 1;
            *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar3 + 4);
          }
          else {
            iVar3 = FUN_005c2e50(iVar4);
            *(undefined4 *)(iVar3 + 0x10) = 0;
            iVar3 = FUN_005c2e50(iVar4);
            *(undefined4 *)(iVar3 + 0x14) = 0;
          }
          iVar4 = iVar4 + 1;
          iVar3 = FUN_005c1bb0();
        } while (iVar4 < iVar3);
      }
    }
    else {
      FUN_005da830(1);
      uVar2 = FUN_005d8850();
      *(undefined4 *)(in_ECX + 0x240) = uVar2;
      FUN_006d8990();
      iVar3 = 0;
      do {
        FUN_005d8930(iVar3,0);
        FUN_005d89a0(iVar3,0);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 7);
      iVar3 = 0;
      do {
        iVar4 = FUN_005d8860();
        if (iVar4 + iVar3 < *(int *)(in_ECX + 0x2a8)) {
          iVar4 = FUN_005d8860();
          iVar4 = FUN_00724680(*(undefined4 *)(in_ECX + 0x23c),iVar4 + iVar3);
          if (iVar4 == 1) {
            FUN_005d8930(iVar3,1);
          }
          else {
            iVar4 = FUN_005d8860();
            iVar4 = FUN_00724680(*(undefined4 *)(in_ECX + 0x23c),iVar4 + iVar3);
            if (iVar4 == 3) {
              FUN_005d89a0(iVar3,1);
            }
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 7);
      FUN_00607c90();
      FUN_005c1ba0();
      iVar4 = 0;
      local_8 = 0;
      iVar3 = FUN_005c1bb0();
      if (0 < iVar3) {
        do {
          if (*(int *)(in_ECX + 0x238) + -1 < iVar4) {
            iVar3 = local_8;
            FUN_006d71d0(*(undefined4 *)(in_ECX + 0x240));
            puVar5 = (undefined4 *)FUN_006d7200(iVar3);
            iVar3 = FUN_005c2e50(iVar4);
            *(undefined4 *)(iVar3 + 0x10) = *puVar5;
            iVar3 = local_8;
            FUN_006d71d0(*(undefined4 *)(in_ECX + 0x240));
            iVar3 = FUN_006d7200(iVar3);
            iVar6 = FUN_005c2e50(iVar4);
            local_8 = local_8 + 1;
            *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar3 + 4);
          }
          else {
            iVar3 = FUN_005c2e50(iVar4);
            *(undefined4 *)(iVar3 + 0x10) = 0;
            iVar3 = FUN_005c2e50(iVar4);
            *(undefined4 *)(iVar3 + 0x14) = 0;
          }
          iVar4 = iVar4 + 1;
          iVar3 = FUN_005c1bb0();
        } while (iVar4 < iVar3);
      }
    }
    if (*(int *)(in_ECX + 0x208) != 0) {
      iVar3 = *(int *)(in_ECX + 0x280 + *(int *)(in_ECX + 0x240) * 4);
      uVar2 = 0xffffffff;
      bVar7 = iVar3 == -1;
      if (bVar7) {
        uVar8 = DAT_01af45cc;
        FUN_00547b90(DAT_01af45cc,0xffffffff);
        uVar2 = FUN_007dedb0(uVar8,uVar2);
        FUN_005c1950(1,uVar2);
      }
      else {
        FUN_00547b90(iVar3);
        uVar2 = FUN_007dedb0(iVar3,uVar2);
        FUN_005c1950(1,uVar2);
      }
      FUN_005c2ff0(!bVar7);
    }
  }
LAB_006d914b:
  uVar8 = 0;
  uVar2 = 0;
  FUN_005ee3d0(0,0);
  iVar3 = FUN_005edb40(uVar2,uVar8);
  if (iVar3 == 0) {
    FUN_005d8740();
  }
  return;
}

