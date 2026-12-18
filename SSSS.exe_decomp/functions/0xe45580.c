// rea decompile_all
// name: FUN_00e45580
// address: 0xe45580
// body: available
// range: 0xe45580-0xe457b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e45580(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar8 = *param_1;
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    iVar2 = FUN_009dd960(param_2,0);
    if (iVar2 == 0) {
      iVar2 = FUN_009cebc0(param_2);
      FUN_009dd210(iVar2,iVar2);
    }
    param_2 = iVar2;
  }
  iVar2 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  uVar3 = (**(code **)(*(int *)*param_1 + 8))();
  local_8 = 0;
  FUN_00e4dbe0(uVar3,1,0,&local_c);
  if (0 < local_8) {
    do {
      FUN_00e4af20(param_2,0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_8);
  }
  iStack_18 = 0;
  iStack_14 = 0;
  iStack_10 = -0x80000000;
  FUN_00e4dad0(iVar8,1,&iStack_18);
  iVar2 = 0;
  if (0 < iStack_14) {
    do {
      iVar5 = *(int *)(iStack_18 + iVar2 * 4);
      iVar7 = 0;
      if (0 < *(int *)(iVar5 + 0x10)) {
        piVar4 = *(int **)(iVar5 + 0xc);
        do {
          if (*piVar4 == param_2) {
            puVar6 = (undefined4 *)piVar4[1];
            piVar4 = puVar6 + 2;
            *piVar4 = *piVar4 + -1;
            if (*piVar4 == 0) {
              (**(code **)*puVar6)(1);
            }
            *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + -1;
            iVar1 = (*(int *)(iVar5 + 0x10) - iVar7) * 8;
            puVar6 = (undefined4 *)(*(int *)(iVar5 + 0xc) + iVar7 * 8);
            if (0 < iVar1) {
              iVar5 = (iVar1 - 1U >> 2) + 1;
              do {
                *puVar6 = puVar6[2];
                puVar6 = puVar6 + 1;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            break;
          }
          iVar7 = iVar7 + 1;
          piVar4 = piVar4 + 2;
        } while (iVar7 < *(int *)(iVar5 + 0x10));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_14);
  }
  iVar2 = *(int *)(iVar8 + 0x2c) + -1;
  if (-1 < iVar2) {
    piVar4 = (int *)(*(int *)(iVar8 + 0x28) + iVar2 * 0x18);
    do {
      if (*piVar4 == param_2) goto LAB_00e456ea;
      piVar4 = piVar4 + -6;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  iVar2 = -1;
LAB_00e456ea:
  *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + -1;
  iVar5 = (*(int *)(iVar8 + 0x2c) - iVar2) * 0x18;
  puVar6 = (undefined4 *)(*(int *)(iVar8 + 0x28) + iVar2 * 0x18);
  if (0 < iVar5) {
    iVar2 = (iVar5 - 1U >> 3) + 1;
    do {
      *puVar6 = puVar6[6];
      puVar6[1] = puVar6[7];
      puVar6 = puVar6 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  do {
    iVar2 = 0;
    if (0 < *(int *)(iVar8 + 0x2c)) {
      piVar4 = *(int **)(iVar8 + 0x28);
      do {
        if (*piVar4 == param_2) goto LAB_00e45747;
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 6;
      } while (iVar2 < *(int *)(iVar8 + 0x2c));
    }
    iVar8 = *(int *)(iVar8 + 0x18);
  } while (iVar8 != 0);
LAB_00e45747:
  iStack_14 = 0;
  if (-1 < iStack_10) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_18,iStack_10 * 4);
  }
  iStack_18 = 0;
  local_8 = 0;
  iStack_10 = 0x80000000;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 * 4);
  }
  return;
}

