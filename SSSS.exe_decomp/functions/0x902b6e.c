// rea decompile_all
// name: FUN_00902b6e
// address: 0x902b6e
// body: available
// range: 0x902b6e-0x902c99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00902b6e(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  int iVar5;
  int unaff_EBX;
  int iVar6;
  int unaff_ESI;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int local_c;
  
  iVar1 = FUN_0091fe2d(unaff_ESI + 0x3c,0);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_ESI + 0x28) = 0;
    *(undefined4 *)(unaff_ESI + 4) = 3;
  }
  else {
    *(undefined4 *)(unaff_ESI + 4) = 2;
    uVar2 = FUN_0091fbeb(unaff_ESI + 0x3c,2);
    iVar6 = DAT_01ff4b08;
    uVar7 = uVar2 + *(uint *)(unaff_ESI + 0x10);
    iVar5 = DAT_01ff4b08 >> 0x1f;
    uVar8 = uVar7 + *(uint *)(unaff_ESI + 0xa0);
    iVar4 = *(int *)(unaff_ESI + 0x14) + (uint)CARRY4(uVar2,*(uint *)(unaff_ESI + 0x10)) +
            *(int *)(unaff_ESI + 0xa4) + (uint)CARRY4(uVar7,*(uint *)(unaff_ESI + 0xa0));
    uVar10 = CONCAT44(iVar4,uVar8);
    uVar9 = __alldvrm(uVar8,iVar4,DAT_01ff4b08,iVar5);
    if (extraout_ECX == 0 && unaff_EBX == 0) {
      *(undefined4 *)(unaff_ESI + 0x18) = 0;
      *(undefined4 *)(unaff_ESI + 0x1c) = 0;
    }
    else {
      uVar10 = __allmul(uVar9,iVar6,iVar5);
      *(uint *)(unaff_ESI + 0x18) = uVar8 - (uint)uVar10;
      *(uint *)(unaff_ESI + 0x1c) =
           (iVar4 - (int)((ulonglong)uVar10 >> 0x20)) - (uint)(uVar8 < (uint)uVar10);
    }
    local_c = (int)((ulonglong)uVar10 >> 0x20);
    uVar2 = *(uint *)(unaff_ESI + 0xa8) - (uint)uVar10;
    uVar7 = uVar2 + *(uint *)(unaff_ESI + 0xa0);
    iVar6 = ((*(int *)(unaff_ESI + 0xac) - local_c) -
            (uint)(*(uint *)(unaff_ESI + 0xa8) < (uint)uVar10)) + *(int *)(unaff_ESI + 0xa4) +
            (uint)CARRY4(uVar2,*(uint *)(unaff_ESI + 0xa0));
    uVar2 = FUN_0091fcae(iVar1);
    if ((0 < iVar6) || ((-1 < iVar6 && (uVar2 <= uVar7)))) {
      uVar7 = FUN_0091fcae(iVar1);
      iVar6 = 0;
    }
    FUN_0099e926(*(undefined4 *)(unaff_ESI + 0x38),FUN_009022e4);
    FUN_0091fdab(unaff_ESI + 0x3c,iVar1,1);
    uVar3 = FUN_0091fcae(iVar1,2);
    uVar3 = FUN_0091fca4(iVar1,uVar3,0);
    FUN_0099eb09(*(undefined4 *)(unaff_ESI + 0x38),uVar10,uVar7,iVar6,uVar3);
  }
  return;
}

