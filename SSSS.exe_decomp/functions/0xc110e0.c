// rea decompile_all
// name: FUN_00c110e0
// address: 0xc110e0
// body: available
// range: 0xc110e0-0xc112b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c110e0(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 uStack_244;
  undefined1 auStack_228 [3];
  undefined1 auStack_225 [13];
  undefined4 local_218;
  undefined4 *local_214;
  
  local_218 = param_1[2];
  local_214 = param_1;
  piVar2 = (int *)(**(code **)(*(int *)*param_1 + 0x3c))();
  uStack_244 = (int *)(**(code **)(*piVar2 + 8))();
  if (uStack_244 == (int *)0xffffffff) {
    return;
  }
  do {
    iVar8 = 0;
    if (0 < *(int *)(in_ECX + 0x10)) {
      piVar7 = *(int **)(in_ECX + 0xc);
      do {
        if ((int *)*piVar7 == uStack_244) goto LAB_00c11145;
        iVar8 = iVar8 + 1;
        piVar7 = piVar7 + 2;
      } while (iVar8 < *(int *)(in_ECX + 0x10));
    }
    iVar8 = -1;
LAB_00c11145:
    piVar7 = param_2;
    piVar9 = piVar2;
    pcVar3 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                               (auStack_225,param_3,param_2,param_1,piVar2);
    if (*pcVar3 == '\0') {
      if (iVar8 != -1) {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + 4 + iVar8 * 8) + 0x20))(param_4);
        iVar4 = *(int *)(in_ECX + 0x10) + -1;
        *(int *)(in_ECX + 0x10) = iVar4;
        if (iVar4 != iVar8) {
          puVar6 = (undefined4 *)(*(int *)(in_ECX + 0xc) + iVar8 * 8);
          iVar8 = (*(int *)(in_ECX + 0xc) + iVar4 * 8) - (int)puVar6;
          iVar4 = 2;
          do {
            *puVar6 = *(undefined4 *)(iVar8 + (int)puVar6);
            puVar6 = puVar6 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
      }
    }
    else {
      iVar4 = (**(code **)(*uStack_244 + 0x14))(piVar9,auStack_228);
      if (iVar8 == -1) {
        if (*(uint *)(in_ECX + 0x10) == (*(uint *)(in_ECX + 0x14) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0xc),8);
        }
        puVar6 = (undefined4 *)(*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) * 8);
        *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
        *puVar6 = piVar7;
        uStack_244 = (int *)(uint)*(byte *)(*param_2 + 8);
        iVar1 = *param_3;
        iVar8 = iVar1 + 0x669;
        if (param_3[6] == 0) {
          iVar8 = iVar1 + 0x1a0;
        }
        uVar5 = (**(code **)(iVar1 + 0xb34 +
                            (uint)*(byte *)((uint)*(byte *)(iVar4 + 8) * 0x23 + iVar8 +
                                           (int)uStack_244) * 0x14))
                          (auStack_228 + -0x18,param_2,param_3,*(undefined4 *)(in_ECX + 8));
        puVar6[1] = uVar5;
      }
      else {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + 4 + iVar8 * 8) + 0x24))
                  (auStack_228 + -0x18,param_2,param_3,param_4);
      }
    }
    uStack_244 = (int *)(**(code **)(*uStack_244 + 0xc))(piVar9);
    if (uStack_244 == (int *)0xffffffff) {
      return;
    }
  } while( true );
}

