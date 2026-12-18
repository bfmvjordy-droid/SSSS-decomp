// rea decompile_all
// name: FUN_00634310
// address: 0x634310
// body: available
// range: 0x634310-0x634420 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00634310(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined1 local_8 [4];
  
  iVar1 = param_2;
  if (param_2 == 0) {
    return 0;
  }
  uVar5 = FUN_00632c10();
  uVar2 = param_3;
  if ((param_3 & uVar5) != 0) {
    iVar6 = FUN_00619870();
    if (0 < iVar6) {
      puVar7 = (undefined4 *)FUN_00634170(&param_2);
      param_2 = *puVar7;
      uVar8 = FUN_00634190(local_8);
      cVar4 = FUN_00633510(uVar8);
      uVar3 = param_6;
      uVar8 = param_5;
      while( true ) {
        if (cVar4 == '\0') {
          return 0;
        }
        piVar9 = (int *)thunk_FUN_00632920();
        if ((*piVar9 != 0) &&
           (iVar6 = (**(code **)(*(int *)*piVar9 + 4))(param_1,iVar1,param_3,param_4,uVar8,uVar3),
           iVar6 != 0)) break;
        FUN_00632fe0();
        uVar10 = FUN_00634190(local_8);
        cVar4 = FUN_00633510(uVar10);
      }
      return 1;
    }
    if (((iVar6 != 0) && (-0x3d < iVar6)) && (*(code **)(&DAT_01aec058 + iVar6 * -4) != (code *)0x0)
       ) {
      uVar8 = (**(code **)(&DAT_01aec058 + iVar6 * -4))(param_1,iVar1,uVar2,param_4,param_5,param_6)
      ;
      return uVar8;
    }
  }
  return 0;
}

