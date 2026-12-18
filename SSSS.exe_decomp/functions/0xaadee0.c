// rea decompile_all
// name: FUN_00aadee0
// address: 0xaadee0
// body: available
// range: 0xaadee0-0xaae067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aadee0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_36 [50];
  undefined4 uStack_4;
  
  FUN_00e737c0(param_2,"variableInitialValues");
  FUN_009bd7d0("variableInitialValues");
  uVar2 = FUN_009dbcb0();
  uVar2 = FUN_00aaebf0(uVar2);
  FUN_00e737c0(param_2,"variableInitialValues");
  puVar3 = (undefined4 *)FUN_00e73830(0);
  *puVar3 = uVar2;
  iVar9 = *param_3;
  uVar4 = FUN_00e73820();
  (**(code **)(iVar9 + 0x18))(uVar2,uVar4);
  FUN_00e737c0(auStack_36 + -10,"wordVariableValues");
  FUN_00e737c0(auStack_36 + -10,"quadVariableValues");
  FUN_00e737c0(uStack_4,"quadVariableInitialValues");
  FUN_00e737c0(uStack_4,"variableInfos");
  piVar5 = (int *)FUN_00e73820();
  piVar6 = (int *)FUN_00e73820();
  iVar9 = piVar6[1];
  if (0 < iVar9) {
    FUN_00aadbc0(param_3);
    iVar8 = *piVar6;
    iVar1 = *piVar5;
    iVar7 = 0;
    if (0 < iVar9) {
      do {
        *(undefined4 *)(iVar1 + iVar7 * 4) = *(undefined4 *)(iVar8 + iVar7 * 8);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar9);
    }
  }
  piVar5 = (int *)FUN_00e73820();
  iVar9 = piVar5[1];
  if (0 < iVar9) {
    FUN_00aadbc0(param_3);
    piVar6 = (int *)FUN_00e73820();
    puVar3 = (undefined4 *)*piVar6;
    if (0 < iVar9) {
      iVar8 = *piVar5 - (int)puVar3;
      do {
        *puVar3 = *(undefined4 *)(iVar8 + (int)puVar3);
        puVar3[1] = *(undefined4 *)(iVar8 + 4 + (int)puVar3);
        puVar3[2] = *(undefined4 *)(iVar8 + 8 + (int)puVar3);
        puVar3[3] = *(undefined4 *)(iVar8 + 0xc + (int)puVar3);
        puVar3 = puVar3 + 4;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  FUN_00e737c0(auStack_36 + -10,"variantVariableValues");
  FUN_00aadbc0(param_3);
  return;
}

