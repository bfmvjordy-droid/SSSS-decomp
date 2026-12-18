// rea decompile_all
// name: FUN_006ce890
// address: 0x6ce890
// body: available
// range: 0x6ce890-0x6ce8ec inclusive
// range: 0x6ce8f0-0x6ceb59 inclusive
// range: 0x6ceb60-0x6cebc9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ce890(void)

{
  uint uVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar1 = *(uint *)(in_ECX + 0x224);
  if ((uVar1 & 0x10) == 0) {
    if ((uVar1 & 0x20) != 0) {
      if (*(int *)(in_ECX + 0x198) != 0) {
        FUN_007e2600(500);
      }
      iVar7 = FUN_007e1f90();
      if (iVar7 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
      }
      FUN_005ed1c0(5);
      return;
    }
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 4) == 0) {
          if ((uVar1 & 8) != 0) {
            FUN_005da8b0();
            iVar7 = 0;
            do {
              iVar6 = FUN_005d8860();
              if (iVar6 + iVar7 < 0x29) {
                iVar6 = FUN_005d8860();
                piVar4 = (int *)FUN_006cf7e0(iVar6 + iVar7);
                FUN_005d8930(iVar7,*piVar4 == 1);
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < 7);
          }
        }
        else {
          FUN_005da930();
          iVar7 = 0;
          do {
            iVar6 = FUN_005d8860();
            if (iVar6 + iVar7 < 0x29) {
              iVar6 = FUN_005d8860();
              piVar4 = (int *)FUN_006cf7e0(iVar6 + iVar7);
              FUN_005d8930(iVar7,*piVar4 == 1);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < 7);
        }
      }
      else {
        FUN_005da7b0(1);
        iVar7 = 0;
        do {
          iVar6 = FUN_005d8860();
          if (iVar6 + iVar7 < 0x29) {
            iVar6 = FUN_005d8860();
            piVar4 = (int *)FUN_006cf7e0(iVar6 + iVar7);
            FUN_005d8930(iVar7,*piVar4 == 1);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 7);
      }
    }
    else {
      FUN_005da830(1);
      iVar7 = 0;
      do {
        iVar6 = FUN_005d8860();
        if (iVar6 + iVar7 < 0x29) {
          iVar6 = FUN_005d8860();
          piVar4 = (int *)FUN_006cf7e0(iVar6 + iVar7);
          FUN_005d8930(iVar7,*piVar4 == 1);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 7);
    }
    uVar9 = 0;
    uVar3 = 0;
    FUN_005ee3d0(0,0);
    iVar7 = FUN_005edb40(uVar3,uVar9);
    if (iVar7 == 0) {
      FUN_005d8740();
    }
  }
  else {
    uVar3 = FUN_005d8850();
    *(undefined4 *)(in_ECX + 0x264) = uVar3;
    piVar4 = (int *)FUN_006cf7e0(uVar3);
    if (*piVar4 != 0) {
      FUN_005d87b0();
      puVar5 = (undefined4 *)FUN_006cf7e0(*(undefined4 *)(in_ECX + 0x264));
      *puVar5 = 3;
      iVar7 = 0;
      do {
        iVar6 = FUN_005d8860();
        if (iVar6 + iVar7 < 0x29) {
          iVar6 = FUN_005d8860();
          piVar4 = (int *)FUN_006cf7e0(iVar6 + iVar7);
          FUN_005d8930(iVar7,*piVar4 == 1);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 7);
      FUN_00607c90();
      if ((*(int *)(in_ECX + 0x198) != 0) && (iVar7 = FUN_007e1050(), iVar7 != 0)) {
        FUN_007e2600(500);
      }
      iVar7 = FUN_00504420(*(undefined4 *)(in_ECX + 0x264));
      iVar7 = *(int *)(iVar7 + 0x10);
      iVar6 = FUN_00503bb0(iVar7);
      if (iVar6 != 0) {
        uVar3 = FUN_00547b80();
        *(undefined4 *)(in_ECX + 0x198) = uVar3;
      }
      if (*(int *)(in_ECX + 0x198) != 0) {
        if (iVar7 == 2) {
          fVar2 = 1.0;
        }
        else {
          fVar2 = 0.5;
        }
        fVar8 = (float10)FUN_007d7ae0();
        FUN_007e20d0((float)(fVar8 * (float10)fVar2));
        uVar10 = 0;
        uVar9 = 0;
        uVar3 = 0;
        iVar7 = FUN_00504420(*(undefined4 *)(in_ECX + 0x264),0,0,0);
        FUN_007e2c00(*(undefined4 *)(iVar7 + 4),uVar3,uVar9,uVar10);
        return;
      }
    }
  }
  return;
}

