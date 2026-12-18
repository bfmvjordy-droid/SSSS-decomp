// rea decompile_all
// name: FUN_00c112c0
// address: 0xc112c0
// body: available
// range: 0xc112c0-0xc11441 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00c112c0(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *in_ECX;
  int *unaff_EBX;
  int unaff_EDI;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_232 [6];
  undefined1 auStack_22c [4];
  undefined4 *local_228;
  int iStack_224;
  undefined4 local_218;
  undefined4 *local_214;
  undefined1 auStack_210 [524];
  
  in_ECX[2] = param_4;
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkpShapeCollectionAgent::vftable;
  piVar1 = in_ECX + 3;
  *piVar1 = (int)(in_ECX + 6);
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000004;
  local_218 = param_1[2];
  local_214 = param_1;
  local_228 = in_ECX;
  piVar3 = (int *)(**(code **)(*(int *)*param_1 + 0x3c))();
  iVar4 = (**(code **)(*piVar3 + 4))();
  if ((int)(in_ECX[5] & 0x3fffffff) < iVar4) {
    iVar6 = (in_ECX[5] & 0x3fffffff) * 2;
    if (iVar4 < iVar6) {
      iVar4 = iVar6;
    }
    FUN_009afb80(auStack_22c,&PTR_vftable_01b05524,piVar1,iVar4,8);
  }
  iVar4 = (**(code **)(*piVar3 + 8))();
  if (iVar4 == -1) {
    return in_ECX;
  }
  do {
    local_228 = (undefined4 *)(**(code **)(*piVar3 + 0x14))(iVar4,auStack_210);
    piVar7 = unaff_EBX;
    iStack_224 = iVar4;
    pcVar5 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                               (auStack_232 + -7,param_3,param_2,param_1,unaff_EBX,iVar4);
    if (*pcVar5 != '\0') {
      piVar8 = (int *)(*piVar1 + in_ECX[4] * 8);
      in_ECX[4] = in_ECX[4] + 1;
      iVar2 = *param_3;
      iVar6 = iVar2 + 0x669;
      if (param_3[6] == 0) {
        iVar6 = iVar2 + 0x1a0;
      }
      iVar6 = (**(code **)(iVar2 + 0xb34 +
                          (uint)*(byte *)((uint)*(byte *)(unaff_EDI + 8) * 0x23 + iVar6 +
                                         (uint)*(byte *)(*param_2 + 8)) * 0x14))
                        (auStack_232 + -0xe,param_2,param_3,param_4);
      piVar8[1] = iVar6;
      *piVar8 = iVar4;
    }
    iVar4 = (**(code **)(*piVar7 + 0xc))(iVar4);
  } while (iVar4 != -1);
  return local_228;
}

