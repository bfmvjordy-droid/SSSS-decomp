// rea decompile_all
// name: FUN_00ec87b0
// address: 0xec87b0
// body: available
// range: 0xec87b0-0xec89e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00ec87b0(int *param_1,int *param_2,float param_3)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  local_34 = param_3 * param_3;
  uVar4 = (**(code **)(*param_1 + 4))();
  if (uVar4 == 0) {
    iStack_4c = 0;
  }
  else {
    iStack_48 = uVar4 * 8;
    iStack_4c = (**(code **)(PTR_vftable_01b05524 + 0xc))(&iStack_48);
    iStack_38 = (int)(iStack_48 + (iStack_48 >> 0x1f & 7U)) >> 3;
    if (iStack_38 != 0) goto LAB_00ec881e;
  }
  iStack_38 = -0x80000000;
LAB_00ec881e:
  iStack_50 = 0;
  if ((int)(param_2[2] & 0x3fffffffU) < (int)uVar4) {
    uVar5 = (param_2[2] & 0x3fffffffU) * 2;
    if ((int)uVar5 <= (int)uVar4) {
      uVar5 = uVar4;
    }
    FUN_009afb80(&uStack_3c,&PTR_vftable_01b05524,param_2,uVar5,4);
  }
  param_2[1] = uVar4;
  iVar6 = 0;
  if (0 < (int)uVar4) {
    do {
      (**(code **)(*param_1 + 8))(iVar6,&fStack_20);
      *(int *)(iStack_4c + 4 + iVar6 * 8) = iVar6;
      *(float *)(iStack_4c + iVar6 * 8) = fStack_20;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar4);
  }
  uStack_3c = uStack_3c & 0xffffff00;
  if (1 < (int)uVar4) {
    FUN_00ece090(iStack_4c,0,uVar4 - 1,uStack_3c);
  }
  if (0 < (int)uVar4) {
    iStack_40 = 1;
    piVar9 = (int *)(iStack_4c + 4);
    uStack_3c = uVar4;
    do {
      iVar8 = iStack_40;
      iVar6 = *piVar9;
      if (-1 < iVar6) {
        *(int *)(*param_2 + iVar6 * 4) = iVar6;
        (**(code **)(*param_1 + 8))(*piVar9,&fStack_30);
        iStack_44 = iVar8;
        if (iVar8 < (int)uVar4) {
          piVar2 = piVar9;
          do {
            piVar7 = piVar2 + 2;
            if (-1 < *piVar7) {
              if (param_3 < (float)piVar2[1] - (float)piVar9[-1]) break;
              (**(code **)(*param_1 + 8))(*piVar7,&fStack_20);
              fVar1 = (fStack_30 - fStack_20) * (fStack_30 - fStack_20) +
                      (fStack_2c - fStack_1c) * (fStack_2c - fStack_1c) +
                      (fStack_28 - fStack_18) * (fStack_28 - fStack_18);
              if ((!NAN(fVar1) && !NAN(local_34)) && fVar1 < local_34 != (fVar1 == local_34)) {
                cVar3 = (**(code **)(*param_1 + 0xc))(*piVar7,*piVar9);
                if (cVar3 != '\0') {
                  *(int *)(*param_2 + *piVar7 * 4) = *piVar9;
                  *piVar7 = -1;
                }
              }
            }
            iStack_44 = iStack_44 + 1;
            piVar2 = piVar7;
          } while (iStack_44 < (int)uVar4);
          iVar8 = iStack_40;
        }
        iStack_50 = iStack_50 + 1;
        *piVar9 = -1;
      }
      iStack_40 = iVar8 + 1;
      piVar9 = piVar9 + 2;
      uStack_3c = uStack_3c - 1;
    } while (uStack_3c != 0);
    uStack_3c = 0;
  }
  if (-1 < iStack_38) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_4c,iStack_38 * 8);
  }
  return iStack_50;
}

