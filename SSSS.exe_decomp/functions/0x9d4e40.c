// rea decompile_all
// name: FUN_009d4e40
// address: 0x9d4e40
// body: available
// range: 0x9d4e40-0x9d5043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009d4e40(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int unaff_EBX;
  uint uVar7;
  undefined4 local_4;
  
  uVar7 = param_1 + 0x1fU & 0xfffffff0;
  if (uVar7 < 0x100) {
    uVar7 = 0x100;
  }
  iVar3 = FUN_009d4e00(uVar7);
  if (iVar3 == 0) {
    if ((*(int *)(in_ECX + 0xa0) != 0) && (iVar3 = *(int *)(in_ECX + 0xc0), iVar3 != in_ECX + 0xbc))
    {
      pcVar4 = (char *)FUN_009d4d80(&param_1,*(int *)(iVar3 + 0xc) + uVar7);
      if (*pcVar4 != '\0') {
LAB_009d4e9f:
        iVar3 = FUN_009d4d40(uVar7);
        return iVar3;
      }
      if (*(int **)(in_ECX + 8) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 8) + 4))(uVar7);
        iVar5 = FUN_009d4e00(uVar7);
        if (iVar5 != 0) {
          return iVar5;
        }
        pcVar4 = (char *)FUN_009d4d80(&param_1,*(int *)(iVar3 + 0xc) + uVar7);
        if (*pcVar4 != '\0') goto LAB_009d4e9f;
        (**(code **)(**(int **)(in_ECX + 8) + 8))(uVar7);
      }
      return 0;
    }
    local_4 = uVar7 + 0x138;
    piVar6 = (int *)(**(code **)(**(int **)(in_ECX + 0xb0) + 0xc))(&local_4);
    if (piVar6 == (int *)0x0) {
      if (*(int **)(in_ECX + 8) == (int *)0x0) {
        return 0;
      }
      (**(code **)(**(int **)(in_ECX + 8) + 4))(uVar7);
      iVar3 = FUN_009d4e00(uVar7);
      if (iVar3 != 0) {
        return iVar3;
      }
      piVar6 = (int *)(**(code **)(**(int **)(in_ECX + 0xb0) + 0xc))((int)register0x00000010 + -0xc)
      ;
      if (piVar6 == (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 8) + 8))(uVar7);
        return 0;
      }
    }
    piVar6[2] = 0;
    piVar6[3] = unaff_EBX;
    piVar6[4] = (int)(piVar6 + 6);
    piVar6[5] = (int)piVar6 + unaff_EBX;
    piVar6[5] = piVar6[5] & 0xfffffff0;
    piVar6[4] = (int)piVar6 + 0x27U & 0xfffffff0;
    piVar1 = (int *)(in_ECX + 0xbc);
    for (piVar2 = *(int **)(in_ECX + 0xc0); (piVar2 != piVar1 && (piVar2 < piVar6));
        piVar2 = (int *)piVar2[1]) {
    }
    piVar6[1] = (int)piVar2;
    iVar3 = *piVar2;
    *piVar6 = iVar3;
    *(int **)(iVar3 + 4) = piVar6;
    *piVar2 = (int)piVar6;
    if (*(int *)(in_ECX + 0x14) != in_ECX + 0xb4) {
      FUN_009d4d20();
      FUN_009d4990(*(int *)(in_ECX + 0x14),*(uint *)(*(int *)(in_ECX + 0x14) + 4) & 0xfffffffc);
    }
    *(int *)(in_ECX + 0x18) = (piVar6[5] - piVar6[4]) + -0x10;
    *(int *)(in_ECX + 0x14) = piVar6[4];
    FUN_009d4d20();
    iVar3 = piVar6[5];
    *(undefined4 *)(iVar3 + -0xc) = 2;
    if ((int *)piVar6[1] != piVar1) {
      *(uint *)(iVar3 + -0xc) = ((int *)piVar6[1])[4] - (iVar3 + -0x10) | 2;
    }
    if ((int *)*piVar6 != piVar1) {
      iVar3 = ((int *)*piVar6)[5];
      *(uint *)(iVar3 + -0xc) =
           *(int *)(in_ECX + 0x14) - (iVar3 + -0x10) | *(uint *)(iVar3 + -0xc) & 3;
    }
    iVar3 = FUN_009d4d40(uVar7);
  }
  return iVar3;
}

