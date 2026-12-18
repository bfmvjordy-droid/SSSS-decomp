// rea decompile_all
// name: FUN_00581230
// address: 0x581230
// body: available
// range: 0x581230-0x5814cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00581230(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  undefined4 local_10;
  int local_c;
  
  iVar1 = *(int *)(in_ECX + 0x694);
  local_10 = 0;
  local_c = 0;
  iVar2 = FUN_0057daa0();
  if ((((iVar2 != 0) || (*(int *)(in_ECX + 0x69c) != *(int *)(in_ECX + 0x6a0))) ||
      (*(int *)(in_ECX + 0x6c4) != 0)) || (*(int *)(in_ECX + 0x6c8) != 0)) {
    return 0;
  }
  iVar2 = *(int *)(in_ECX + 0x6b4);
  if ((iVar2 < iVar1 + -1) && (iVar6 = 1, 1 < iVar1 - iVar2)) {
    do {
      iVar3 = FUN_00607c90();
      piVar4 = (int *)FUN_0053c6b0(*(undefined4 *)(in_ECX + 0x164),*(int *)(in_ECX + 0x6b4) + iVar6)
      ;
      if ((iVar3 != 0) && (piVar4 != (int *)0x0)) {
        iVar3 = *(int *)(in_ECX + 0x6b8);
        if (iVar3 == 0) {
          if (*piVar4 < 1) {
LAB_005813e1:
            if (0 < piVar4[1]) {
              uVar5 = FUN_0054c050(piVar4[1]);
              iVar3 = FUN_00723970(uVar5);
              if (iVar3 != 0) {
                *(undefined4 *)(in_ECX + 0x6b8) = 1;
                goto LAB_0058142e;
              }
            }
            goto LAB_0058140a;
          }
          uVar5 = FUN_0054c050(*piVar4);
          iVar3 = FUN_00723970(uVar5);
          if (iVar3 == 0) goto LAB_005813e1;
LAB_0058142e:
          *(int *)(in_ECX + 0x6b4) = *(int *)(in_ECX + 0x6b4) + iVar6;
        }
        else {
          if (iVar3 != 1) {
            if (iVar3 == 2) {
              if (0 < piVar4[2]) {
                uVar5 = FUN_0054c050(piVar4[2]);
                iVar3 = FUN_00723970(uVar5);
                if (iVar3 != 0) goto LAB_0058142e;
              }
              if (0 < piVar4[1]) {
                uVar5 = FUN_0054c050(piVar4[1]);
                iVar3 = FUN_00723970(uVar5);
                if (iVar3 != 0) {
                  *(undefined4 *)(in_ECX + 0x6b8) = 1;
                  goto LAB_0058142e;
                }
              }
              if (0 < *piVar4) {
                uVar5 = FUN_0054c050(*piVar4);
                iVar3 = FUN_00723970(uVar5);
                if (iVar3 != 0) {
                  *(undefined4 *)(in_ECX + 0x6b8) = 0;
                  goto LAB_0058142e;
                }
              }
            }
            goto LAB_00581434;
          }
          if (0 < piVar4[1]) {
            uVar5 = FUN_0054c050(piVar4[1]);
            iVar3 = FUN_00723970(uVar5);
            if (iVar3 != 0) goto LAB_0058142e;
          }
          if (0 < *piVar4) {
            uVar5 = FUN_0054c050(*piVar4);
            iVar3 = FUN_00723970(uVar5);
            if (iVar3 != 0) {
              *(undefined4 *)(in_ECX + 0x6b8) = 0;
              goto LAB_0058142e;
            }
          }
LAB_0058140a:
          if (0 < piVar4[2]) {
            uVar5 = FUN_0054c050(piVar4[2]);
            iVar3 = FUN_00723970(uVar5);
            if (iVar3 != 0) {
              *(undefined4 *)(in_ECX + 0x6b8) = 2;
              goto LAB_0058142e;
            }
          }
        }
      }
LAB_00581434:
      if (iVar2 != *(int *)(in_ECX + 0x6b4)) {
        local_10 = 1;
        local_c = iVar6;
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x694) - *(int *)(in_ECX + 0x6b4));
  }
  iVar2 = *(int *)(in_ECX + 0x69c);
  iVar6 = *(int *)(in_ECX + 0x6b4) - iVar2;
  if (3 < iVar6) {
    if (iVar6 < 5) {
      iVar2 = iVar2 + 1;
    }
    else {
      iVar2 = iVar2 + local_c;
    }
    *(int *)(in_ECX + 0x69c) = iVar2;
    if (iVar1 + -5 < *(int *)(in_ECX + 0x69c)) {
      *(int *)(in_ECX + 0x69c) = iVar1 + -5;
      return local_10;
    }
    *(undefined4 *)(in_ECX + 0x6ac) = 0;
    *(undefined4 *)(in_ECX + 0x6b0) = 0;
    *(undefined4 *)(in_ECX + 0x6a8) = *(undefined4 *)(in_ECX + 0x6a4);
  }
  return local_10;
}

