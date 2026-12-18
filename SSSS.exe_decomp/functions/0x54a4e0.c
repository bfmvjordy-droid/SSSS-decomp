// rea decompile_all
// name: FUN_0054a4e0
// address: 0x54a4e0
// body: available
// range: 0x54a4e0-0x54a942 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054a4e0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_00607c90();
  uVar2 = FUN_00547420(0);
  iVar3 = FUN_005726e0(*(undefined4 *)(in_ECX + 0x1e8));
  if (iVar3 == 1) {
    uVar7 = 0;
    uVar6 = 0;
    FUN_005ee3d0(0,0);
    iVar3 = FUN_005edb40(uVar6,uVar7);
    if (iVar3 == 0) {
LAB_0054a571:
      uVar6 = FUN_005728a0(*(undefined4 *)(in_ECX + 0x1e8));
      uVar7 = FUN_00572900(*(undefined4 *)(in_ECX + 0x1e8));
      uVar4 = FUN_00575f00(*(undefined4 *)(in_ECX + 0x1e8));
      uVar5 = FUN_00575f80(*(undefined4 *)(in_ECX + 0x1e8));
      iVar3 = FUN_005485f0(uVar6,uVar7,uVar4,uVar5,*(int *)(in_ECX + 0x1e8) != 0);
      if (iVar3 != 0) {
        uVar6 = FUN_005726c0(*(undefined4 *)(in_ECX + 0x1e8));
        *(undefined4 *)(in_ECX + 0x210 + *(int *)(in_ECX + 0x1e8) * 4) = uVar6;
      }
    }
  }
  else if (iVar3 != 5) goto LAB_0054a571;
  if (((*(int *)(in_ECX + 0x1b0) == 0) || (*(int *)(in_ECX + 0x1b0) == 2)) &&
     (0 < *(int *)(in_ECX + 0x1e8))) {
    uVar6 = FUN_005728a0(0);
    uVar7 = FUN_00572900(0);
    uVar4 = FUN_00575f00(0);
    uVar5 = FUN_00575f80(0);
    iVar3 = FUN_005485f0(uVar6,uVar7,uVar4,uVar5,0);
    if (iVar3 != 0) {
      uVar6 = FUN_005726c0(0);
      *(undefined4 *)(in_ECX + 0x210) = uVar6;
    }
  }
  if ((uVar2 & 0x10) == 0) {
    if (*(int *)(in_ECX + 600) == 0) {
      if ((uVar2 & 0x20) == 0) {
        if ((uVar2 & 0x400) == 0) {
          if ((uVar2 & 0x800) == 0) {
            if (((*(int *)(in_ECX + 0x1c4) == 0) || ((uVar2 & 0x2000) == 0)) ||
               (*(int *)(in_ECX + 0x1a4) == 7)) {
              FUN_00548960(uVar2,*(undefined4 *)(in_ECX + 0x1e8));
            }
            else {
              iVar3 = FUN_00546cd0();
              if (iVar3 == 0) {
                uVar6 = FUN_00572900(*(undefined4 *)(in_ECX + 0x1e8));
                uVar7 = FUN_005728a0(*(undefined4 *)(in_ECX + 0x1e8));
                FUN_00578780(uVar7,uVar6);
              }
              else {
                FUN_00577110();
              }
            }
          }
          else {
            iVar3 = FUN_00601c90();
            if (iVar3 == 0) {
              FUN_00548be0(0);
            }
          }
        }
        else {
          FUN_00575cf0(*(undefined4 *)(in_ECX + 0x1e8));
        }
      }
      else {
        iVar3 = FUN_00601c90();
        if ((iVar3 == 0) && (iVar3 = FUN_00575c20(*(undefined4 *)(in_ECX + 0x1e8)), iVar3 != 0)) {
          iVar3 = FUN_007e1f90();
          if (iVar3 != 0) {
            FUN_007e3510(0,1,0,0,0,0,0);
          }
          uVar6 = FUN_005726c0(*(undefined4 *)(in_ECX + 0x1e8));
          *(undefined4 *)(in_ECX + 0x1f0 + *(int *)(in_ECX + 0x1e8) * 4) = uVar6;
          piVar1 = (int *)(in_ECX + 0x1e8);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 < 0) {
            FUN_00548af0(0);
          }
          if (*(int *)(in_ECX + 0x1a4) == 2) {
            FUN_00547890(1);
          }
          else if (((*(int *)(in_ECX + 0x1e8) == 0) &&
                   (FUN_005478e0(1), *(int *)(in_ECX + 0x1c4) != 0)) &&
                  (iVar3 = FUN_00546cd0(), iVar3 != 0)) {
            FUN_00577110();
          }
        }
      }
      goto LAB_0054a8fb;
    }
LAB_0054a8eb:
    if (*(int *)(in_ECX + 600) != 1) goto LAB_0054a8fb;
  }
  else {
    if ((*(int *)(in_ECX + 600) != 0) ||
       (iVar3 = FUN_00575a10(*(undefined4 *)(in_ECX + 0x1e8),1), iVar3 == 0)) goto LAB_0054a8eb;
    iVar3 = FUN_007e1f90();
    if (iVar3 != 0) {
      FUN_007e3510(0,0x11,0,0,0,0,0);
    }
    FUN_0054a380(*(int *)(in_ECX + 0x1e8),*(int *)(in_ECX + 0x1e8) != 0);
    uVar6 = FUN_005726c0(*(undefined4 *)(in_ECX + 0x1e8));
    *(undefined4 *)(in_ECX + 0x1f0 + *(int *)(in_ECX + 0x1e8) * 4) = uVar6;
    if ((*(int *)(in_ECX + 0x1c4) != 0) && (iVar3 = FUN_00546cd0(), iVar3 != 0)) {
      FUN_00577110();
    }
    *(int *)(in_ECX + 0x1e8) = *(int *)(in_ECX + 0x1e8) + 1;
    if (*(int *)(in_ECX + 0x1e8) != *(int *)(in_ECX + 0x26c)) {
      FUN_00547890(1);
      goto LAB_0054a8fb;
    }
    *(uint *)(in_ECX + 0x1ec) = uVar2;
  }
  FUN_005485d0();
LAB_0054a8fb:
  if ((*(int *)(in_ECX + 0x1a4) == 7) && (iVar3 = FUN_00546cd0(), iVar3 == 0)) {
    uVar6 = FUN_00572900(*(undefined4 *)(in_ECX + 0x1e8));
    uVar7 = FUN_005728a0(*(undefined4 *)(in_ECX + 0x1e8));
    FUN_00578780(uVar7,uVar6);
  }
  return;
}

