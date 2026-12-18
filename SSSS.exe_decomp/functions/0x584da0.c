// rea decompile_all
// name: FUN_00584da0
// address: 0x584da0
// body: available
// range: 0x584da0-0x58525a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00584da0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_00607c90();
  uVar6 = 9;
  FUN_00506da0(9);
  iVar1 = FUN_00506c10(uVar6);
  uVar6 = 8;
  FUN_00506da0(8);
  iVar2 = FUN_00506c10(uVar6);
  FUN_00584bc0(0,0,0);
  FUN_00584bc0(0,0,0);
  FUN_00584bc0(0,0,0);
  FUN_00584bc0(0,0,0);
  FUN_00584bc0(0,0,0);
  FUN_00584bc0(0,0,0);
  FUN_00584bc0(0,0,0);
  FUN_005827b0(&DAT_01175345,0,3);
  FUN_005827b0(&DAT_01175346,0,3);
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  if ((iVar1 != 0) && (iVar2 != 0)) {
    iVar3 = FUN_0053c390(iVar1,param_1);
    iVar2 = FUN_0053cb40(iVar2,param_1);
    if (iVar3 != 0) {
      iVar4 = FUN_0053c3e0(iVar1,param_1,0);
      FUN_0053c3e0(iVar1,param_1,1);
      FUN_0053c3e0(iVar1,param_1,2);
      if ((iVar4 != 0) && (-1 < *(int *)(iVar4 + 0x20))) {
        FUN_00584bc0(0,(float)*(int *)(&DAT_01ae3df0 + *(int *)(iVar4 + 0x20) * 8),
                     *(undefined4 *)(&DAT_01ae3df4 + *(int *)(iVar4 + 0x20) * 8));
      }
      if (-1 < *(int *)(iVar3 + 8)) {
        uVar6 = FUN_0054c050(param_1,0);
        iVar1 = FUN_007237e0(uVar6);
        FUN_00584bc0(iVar1 == 3,(float)*(int *)(&DAT_01ae3df0 + *(int *)(iVar3 + 8) * 8),
                     *(undefined4 *)(&DAT_01ae3df4 + *(int *)(iVar3 + 8) * 8));
      }
      if (-1 < *(int *)(iVar3 + 0x10)) {
        uVar6 = FUN_0054c050(param_1,1);
        iVar1 = FUN_007237e0(uVar6);
        FUN_00584bc0(iVar1 == 3,(float)*(int *)(&DAT_01ae3df0 + *(int *)(iVar3 + 0x10) * 8),
                     *(undefined4 *)(&DAT_01ae3df4 + *(int *)(iVar3 + 0x10) * 8));
      }
      if (-1 < *(int *)(iVar3 + 0x18)) {
        uVar6 = FUN_0054c050(param_1,2);
        iVar1 = FUN_007237e0(uVar6);
        FUN_00584bc0(iVar1 == 3,(float)*(int *)(&DAT_01ae3df0 + *(int *)(iVar3 + 0x18) * 8),
                     *(undefined4 *)(&DAT_01ae3df4 + *(int *)(iVar3 + 0x18) * 8));
      }
    }
    if (iVar2 != 0) {
      uVar6 = FUN_0054c050(param_1,0);
      iVar1 = FUN_00723840(uVar6);
      FUN_00584bc0(iVar1 == 3,0,0);
      uVar6 = FUN_0054c050(param_1,1);
      iVar1 = FUN_00723840(uVar6);
      FUN_00584bc0(iVar1 == 3,0,0);
      uVar6 = FUN_0054c050(param_1,2);
      iVar1 = FUN_00723840(uVar6);
      FUN_00584bc0(iVar1 == 3,0,0);
      FUN_00584c80(*(undefined4 *)(iVar2 + 0x20));
      FUN_00584c80(*(undefined4 *)(iVar2 + 0x24));
      FUN_00584c80(*(undefined4 *)(iVar2 + 0x28));
      iVar1 = *(int *)(iVar2 + 0x18);
      if (-1 < iVar1) {
        uVar7 = 3;
        uVar5 = 0;
        uVar6 = 0xffffffff;
        FUN_00547b90(iVar1,0xffffffff,0,3);
        uVar6 = FUN_007dedb0(iVar1,uVar6);
        FUN_005827f0(uVar6,uVar5,uVar7);
      }
      iVar1 = 0;
      do {
        if (iVar1 == 0) {
          iVar3 = *(int *)(iVar2 + 0x30);
LAB_00585143:
          if (iVar3 < 1) goto LAB_0058514e;
        }
        else {
          if (iVar1 == 1) {
            iVar3 = *(int *)(iVar2 + 0x34);
            goto LAB_00585143;
          }
          if (iVar1 == 2) {
            iVar3 = *(int *)(iVar2 + 0x38);
            goto LAB_00585143;
          }
LAB_0058514e:
          iVar3 = 0x83;
        }
        uVar5 = 5;
        uVar6 = 0xffffffff;
        FUN_00547b90(iVar3,0xffffffff,5);
        uVar6 = FUN_007dedb0(iVar3,uVar6);
        FUN_005833b0(uVar6,uVar5);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 3);
      iVar1 = 0;
      do {
        if (iVar1 == 0) {
          iVar3 = *(int *)(iVar2 + 0x20);
LAB_005851a3:
          if (0 < iVar3) {
            *(undefined4 *)(in_ECX + 0x1dc) = 1;
            uVar6 = FUN_0054c050(param_1,iVar1);
            iVar3 = FUN_00723840(uVar6);
            if (iVar3 != 3) {
              *(undefined4 *)(in_ECX + 0x1dc) = 0;
              break;
            }
          }
        }
        else {
          if (iVar1 == 1) {
            iVar3 = *(int *)(iVar2 + 0x24);
            goto LAB_005851a3;
          }
          if (iVar1 == 2) {
            iVar3 = *(int *)(iVar2 + 0x28);
            goto LAB_005851a3;
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 3);
    }
    iVar2 = 0;
    for (iVar1 = DAT_01ae4058; iVar1 != -1; iVar1 = (&DAT_01ae4060)[iVar1]) {
      if (iVar1 == param_1) {
        FUN_005827b0(*(undefined4 *)(iVar2 * 8 + 0x1ae405c),0,3);
        break;
      }
      iVar1 = iVar2 * 2;
      iVar2 = iVar2 + 1;
    }
  }
  iVar1 = *(int *)(in_ECX + 500);
  if (iVar1 == 0) {
    FUN_00582db0();
  }
  else {
    if (iVar1 == 1) {
      FUN_00582ff0();
      return;
    }
    if (iVar1 == 2) {
      FUN_00584950();
      return;
    }
  }
  return;
}

