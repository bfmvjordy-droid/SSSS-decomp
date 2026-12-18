// rea decompile_all
// name: FUN_004ac7b0
// address: 0x4ac7b0
// body: available
// range: 0x4ac7b0-0x4ac7fc inclusive
// range: 0x4ac800-0x4ac911 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ac7b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  iVar3 = FUN_004a82c0(DAT_026b68dc,"XG::GE::MergeCmdPool");
  if (iVar3 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x34));
    *(undefined4 *)(iVar3 + 0x30) = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x34));
  }
  piVar7 = (int *)**(int **)(param_1 + 0x20);
  if (piVar7 != *(int **)(param_1 + 0x20)) {
    do {
      uVar4 = piVar7[2];
      if ((&DAT_02480db0)[uVar4 >> 0x10] == '\0') {
        if (DAT_026b5e20 == 0) {
          if (((uVar4 < DAT_026b5e24) || (DAT_026b5e28 <= uVar4)) && (uVar4 != 0)) {
            free((void *)((uVar4 - *(int *)(uVar4 - 4)) + -0x10));
          }
        }
        else if (uVar4 != 0) {
          uVar4 = (uVar4 - *(int *)(uVar4 - 4)) - 0x10;
          if ((uVar4 < DAT_026b5e24) || (DAT_026b5e28 <= uVar4)) {
            FUN_00402220();
          }
          else {
            FUN_00402090();
          }
        }
      }
      else if (DAT_026b5e20 != 0) {
        uVar5 = 4;
        uVar6 = 0x10;
        do {
          if (*(uint *)((uVar4 & 0xffff0000) + 0xfff0) <= uVar6) break;
          uVar5 = uVar5 + 1;
          uVar6 = uVar6 << 1 | (uint)((int)uVar6 < 0);
        } while (uVar5 < 0xd);
        FUN_00401890(uVar4);
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)*(int *)(param_1 + 0x20));
  }
  FUN_004ad2a0((int *)(param_1 + 0x20));
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x14);
    if (iVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x14));
      iVar2 = *(int *)(iVar1 + 0x10);
      piVar7 = (int *)(iVar2 + 0x28);
      *piVar7 = *piVar7 + *(int *)(iVar3 + 4);
      piVar7 = (int *)(iVar2 + 0x2c);
      *piVar7 = *piVar7 + -1;
      FUN_004c3510();
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x14));
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}

