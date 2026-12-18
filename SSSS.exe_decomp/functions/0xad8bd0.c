// rea decompile_all
// name: FUN_00ad8bd0
// address: 0xad8bd0
// body: available
// range: 0xad8bd0-0xad8c7d inclusive
// range: 0xad8c80-0xad8d0d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ad8bd0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_4 [4];
  
  uVar3 = FUN_009dd2d0(param_1);
  param_5 = uVar3;
  FUN_009dd610(&param_1,uVar3);
  iVar2 = param_2;
  if ((char)param_1 != '\0') {
    iVar4 = FUN_009dd1b0(uVar3);
    iVar8 = *(int *)(in_ECX + 0x44);
    if (iVar4 != -1) {
      iVar7 = *(int *)(iVar8 + 0xc);
      iVar6 = iVar4;
      do {
        **(int **)(iVar7 + iVar6 * 8) = iVar2;
        iVar7 = *(int *)(iVar8 + 0xc);
        iVar6 = *(int *)(iVar7 + 4 + iVar6 * 8);
      } while (iVar6 != -1);
    }
    FUN_00adb430(iVar2,iVar4);
    FUN_009dd350(param_5);
  }
  iVar8 = param_3;
  if (*(int *)(param_3 + 0x1c) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x44) + 0x20))
              (**(int **)(param_3 + 0x18) + iVar2,(*(int **)(param_3 + 0x18))[1]);
  }
  param_1 = 0;
  if (0 < *(int *)(iVar8 + 0x28)) {
    while( true ) {
      piVar1 = (int *)(*(int *)(iVar8 + 0x24) + param_1 * 8);
      piVar5 = (int *)FUN_009dd680(auStack_4,piVar1[1],&param_5);
      if (*piVar5 == 0) {
        (**(code **)(**(int **)(in_ECX + 0x44) + 0x18))(param_5,*piVar1 + iVar2);
      }
      else {
        uVar3 = FUN_009dd960(piVar1[1],0xffffffff);
        param_2 = *piVar1 + iVar2;
        uVar3 = FUN_00adb650(&param_2,uVar3);
        FUN_009dd210(piVar1[1],uVar3);
      }
      param_1 = param_1 + 1;
      if (*(int *)(param_3 + 0x28) <= param_1) break;
      iVar8 = param_3;
    }
  }
  return;
}

