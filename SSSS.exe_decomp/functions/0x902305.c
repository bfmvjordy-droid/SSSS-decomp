// rea decompile_all
// name: FUN_00902305
// address: 0x902305
// body: available
// range: 0x902305-0x902524 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x009023ee) */

void FUN_00902305(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int extraout_ECX;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int local_10;
  
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0099e9be(*(undefined4 *)(param_1 + 0x38));
    iVar3 = FUN_0099eaba(*(undefined4 *)(param_1 + 0x38));
    lVar11 = FUN_0099e994(*(undefined4 *)(param_1 + 0x38));
    if ((lVar11 < 0) || (iVar3 == 5)) {
      *(undefined4 *)(param_1 + 4) = 0xb;
    }
    else {
      uVar4 = FUN_0091fe2d(param_1 + 0x3c,1);
      iVar3 = FUN_0091fcae(uVar4);
      if (*(int *)(param_1 + 0x34) == 1) {
        FUN_0091fcc4(uVar4,0);
        FUN_0091fdab(param_1 + 0x3c,uVar4,0);
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
      else {
        FUN_0091fcc4(uVar4,(int)lVar11);
        FUN_0091fcd2(uVar4,*(undefined4 *)(param_1 + 0x18));
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        FUN_0091fcf6(uVar4,*(undefined4 *)(param_1 + 0xb0));
        *(undefined4 *)(param_1 + 0xb0) = 0;
        FUN_0091fdab(param_1 + 0x3c,uVar4,2);
      }
      piVar1 = (int *)(param_1 + 0x24);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 != 0) {
        if (iVar3 <= lVar11) {
          iVar3 = param_1 + 0x3c;
          iVar5 = FUN_0091fe2d(iVar3,0);
          if (iVar5 != 0) {
            uVar6 = FUN_0091fbeb(iVar3,2);
            iVar2 = DAT_01ff4b08;
            uVar9 = uVar6 + *(uint *)(param_1 + 0x10);
            iVar8 = DAT_01ff4b08 >> 0x1f;
            uVar10 = uVar9 + *(uint *)(param_1 + 0xa0);
            iVar7 = *(int *)(param_1 + 0x14) + (uint)CARRY4(uVar6,*(uint *)(param_1 + 0x10)) +
                    *(int *)(param_1 + 0xa4) + (uint)CARRY4(uVar9,*(uint *)(param_1 + 0xa0));
            uVar13 = CONCAT44(iVar7,uVar10);
            uVar12 = __alldvrm(uVar10,iVar7,DAT_01ff4b08,iVar8);
            if (extraout_ECX == 0 && iVar3 == 0) {
              *(undefined4 *)(param_1 + 0x18) = 0;
              *(undefined4 *)(param_1 + 0x1c) = 0;
            }
            else {
              uVar13 = __allmul(uVar12,iVar2,iVar8);
              *(uint *)(param_1 + 0x18) = uVar10 - (uint)uVar13;
              *(uint *)(param_1 + 0x1c) =
                   (iVar7 - (int)((ulonglong)uVar13 >> 0x20)) - (uint)(uVar10 < (uint)uVar13);
            }
            local_10 = (int)((ulonglong)uVar13 >> 0x20);
            uVar6 = *(uint *)(param_1 + 0xa8) - (uint)uVar13;
            uVar9 = uVar6 + *(uint *)(param_1 + 0xa0);
            iVar3 = ((*(int *)(param_1 + 0xac) - local_10) -
                    (uint)(*(uint *)(param_1 + 0xa8) < (uint)uVar13)) + *(int *)(param_1 + 0xa4) +
                    (uint)CARRY4(uVar6,*(uint *)(param_1 + 0xa0));
            uVar6 = FUN_0091fcae(iVar5);
            if ((0 < iVar3) || ((-1 < iVar3 && (uVar6 <= uVar9)))) {
              uVar9 = FUN_0091fcae(iVar5);
              iVar3 = 0;
            }
            FUN_0099e926(*(undefined4 *)(param_1 + 0x38),FUN_009022e4,param_1);
            FUN_0091fdab(param_1 + 0x3c,iVar5,1);
            uVar4 = FUN_0091fcae(iVar5,3);
            uVar4 = FUN_0091fca4(iVar5,uVar4,0);
            FUN_0099eb09(*(undefined4 *)(param_1 + 0x38),uVar13,uVar9,iVar3,uVar4);
            return;
          }
        }
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      *(undefined4 *)(param_1 + 4) = 3;
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  FUN_0099e926(*(undefined4 *)(param_1 + 0x38),0,0);
  return;
}

