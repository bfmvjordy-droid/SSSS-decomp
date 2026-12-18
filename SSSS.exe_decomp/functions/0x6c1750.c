// rea decompile_all
// name: FUN_006c1750
// address: 0x6c1750
// body: available
// range: 0x6c1750-0x6c196e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_006c1750(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int local_5c [14];
  int local_24 [2];
  undefined1 local_1c [8];
  undefined1 local_14 [4];
  int local_10;
  undefined1 local_c [8];
  
  piVar1 = param_1;
  uVar6 = 0;
  *param_1 = -1;
  param_1[1] = 0;
  iVar2 = FUN_00607c90();
  if (iVar2 != 0) {
    uVar8 = 0x17;
    FUN_00506da0(0x17);
    local_10 = FUN_00506c10(uVar8);
    if (local_10 != 0) {
      uVar8 = 0x1a;
      FUN_00506da0(0x1a);
      iVar2 = FUN_00506c10(uVar8);
      if (iVar2 != 0) {
        iVar2 = FUN_006c0c20(param_2);
        local_5c[0] = 9;
        local_5c[1] = 8;
        local_5c[2] = 10;
        local_5c[3] = 6;
        local_5c[4] = 5;
        local_5c[5] = 7;
        local_5c[6] = 3;
        local_5c[7] = 2;
        local_5c[8] = 4;
        param_1 = (int *)0x0;
        local_5c[9] = 0;
        local_5c[10] = 0;
        local_5c[0xb] = 0;
        do {
          if (uVar6 == 1) {
            uVar8 = 4;
            if (iVar2 != 0) {
              if (iVar2 == 1) {
                uVar8 = 3;
              }
              else if (iVar2 == 2) {
                uVar8 = 2;
              }
            }
            iVar3 = FUN_006bee40(uVar8);
            if (iVar3 == 0) goto LAB_006c182c;
          }
          else {
LAB_006c182c:
            iVar3 = FUN_0053bf70(local_10,local_5c[uVar6 + iVar2 * 3]);
            param_1 = (int *)((int)param_1 + iVar3);
            local_5c[uVar6 + 9] = iVar3;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < 3);
        FUN_00722050();
        uVar6 = FUN_00721f10();
        uVar6 = uVar6 % (uint)param_1;
        uVar7 = 0;
        param_1 = (int *)0x0;
        do {
          if (uVar7 == 1) {
            uVar8 = 4;
            if (iVar2 != 0) {
              if (iVar2 == 1) {
                uVar8 = 3;
              }
              else if (iVar2 == 2) {
                uVar8 = 2;
              }
            }
            iVar3 = FUN_006bee40(uVar8);
            if (iVar3 == 0) goto LAB_006c1894;
          }
          else {
LAB_006c1894:
            param_1 = (int *)((int)param_1 + local_5c[uVar7 + 9]);
            if ((uVar7 == 2) || ((int)uVar6 < (int)param_1)) {
              if (uVar7 == 0) goto LAB_006c1945;
              if (uVar7 != 1) {
                if (uVar7 != 2) {
                  return piVar1;
                }
                if (iVar2 == 0) {
                  uVar8 = 7;
                  puVar5 = local_1c;
                }
                else if (iVar2 == 1) {
                  uVar8 = 6;
                  puVar5 = local_c;
                }
                else {
                  if (iVar2 != 2) {
                    return piVar1;
                  }
                  uVar8 = 5;
                  puVar5 = local_14;
                }
                piVar4 = (int *)FUN_006bec90(puVar5,uVar8);
                iVar2 = *piVar4;
                piVar1[1] = piVar4[1];
                *piVar1 = iVar2;
                return piVar1;
              }
              if (iVar2 == 0) {
                uVar8 = 4;
                piVar4 = local_5c + 10;
LAB_006c192d:
                piVar4 = (int *)FUN_006bec90(piVar4,uVar8);
                iVar2 = piVar4[1];
                *piVar1 = *piVar4;
                piVar1[1] = iVar2;
              }
              else {
                if (iVar2 == 1) {
                  uVar8 = 3;
                  piVar4 = local_5c + 0xc;
                  goto LAB_006c192d;
                }
                if (iVar2 == 2) {
                  uVar8 = 2;
                  piVar4 = local_24;
                  goto LAB_006c192d;
                }
              }
              if (*piVar1 != -1) {
                return piVar1;
              }
LAB_006c1945:
              *piVar1 = 0;
              FUN_00722050();
              uVar6 = FUN_00721f10();
              piVar1[1] = uVar6 % 3 + 1;
              return piVar1;
            }
          }
          uVar7 = uVar7 + 1;
          if (2 < uVar7) {
            return piVar1;
          }
        } while( true );
      }
    }
  }
  return param_1;
}

