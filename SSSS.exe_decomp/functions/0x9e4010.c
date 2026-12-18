// rea decompile_all
// name: FUN_009e4010
// address: 0x9e4010
// body: available
// range: 0x9e4010-0x9e4123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009e4010(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined1 local_9 [5];
  undefined4 local_4;
  
  if ((char)param_2 == '\x01') {
    local_9[0] = 2;
    puVar1 = (undefined4 *)local_9;
  }
  else {
    puVar1 = &param_2;
  }
  piVar3 = (int *)in_ECX[4];
  local_4 = CONCAT31(local_4._1_3_,*(undefined1 *)puVar1);
  if (piVar3 != (int *)0x0) {
    iVar2 = in_ECX[1];
    do {
      uVar4 = piVar3[2];
      uVar6 = piVar3[3] * iVar2 + uVar4;
      for (; uVar4 < uVar6; uVar4 = uVar4 + iVar2) {
        FUN_009e2a20(param_3,local_4,uVar4,iVar2);
        iVar2 = in_ECX[1];
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((in_ECX[3] != 0) || (*in_ECX != 0)) {
    iVar2 = FUN_009e38f0(in_ECX[3]);
    in_ECX[3] = iVar2;
    FUN_009e3ac0();
    piVar3 = (int *)thunk_FUN_009e9c50(*in_ECX);
    local_9._1_4_ = in_ECX[3];
    *in_ECX = (int)piVar3;
    for (; (undefined4 *)local_9._1_4_ != (undefined4 *)0x0;
        local_9._1_4_ = *(undefined4 *)local_9._1_4_) {
      iVar2 = in_ECX[1];
      piVar5 = *(int **)(local_9._1_4_ + 8);
      piVar7 = (int *)(*(int *)(local_9._1_4_ + 0xc) * iVar2 + (int)piVar5);
      if (piVar5 < piVar7) {
        do {
          if (piVar5 == piVar3) {
            FUN_009e2a20(param_3,local_4,piVar5,iVar2);
            piVar3 = (int *)*piVar3;
          }
          else {
            FUN_009e2a20(param_3,param_2,piVar5,iVar2);
          }
          iVar2 = in_ECX[1];
          piVar5 = (int *)((int)piVar5 + iVar2);
        } while (piVar5 < piVar7);
      }
    }
  }
  return 0;
}

