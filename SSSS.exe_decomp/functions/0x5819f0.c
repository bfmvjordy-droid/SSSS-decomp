// rea decompile_all
// name: FUN_005819f0
// address: 0x5819f0
// body: available
// range: 0x5819f0-0x581e84 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005819f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  int extraout_EDX;
  undefined1 local_40 [16];
  undefined1 local_30 [20];
  int local_1c;
  int local_18;
  undefined4 *local_14;
  
  local_18 = FUN_00607c90();
  if (local_18 != 0) {
    local_14 = (undefined4 *)FUN_0054c050();
    iVar2 = FUN_0054c060();
    if (local_14 == (undefined4 *)iVar2) {
      uVar6 = FUN_0057e690();
      *(undefined4 *)(in_ECX + 0x69c) = uVar6;
      uVar6 = FUN_0057e690();
      *(undefined4 *)(in_ECX + 0x6a0) = uVar6;
      uVar6 = FUN_0057e6b0();
      *(undefined4 *)(in_ECX + 0x6b4) = uVar6;
      uVar6 = FUN_0057e6d0();
      *(undefined4 *)(in_ECX + 0x6b8) = uVar6;
      pfVar3 = (float *)FUN_00540b60(local_30);
      pfVar4 = (float *)FUN_00540b60(local_40);
      fVar1 = (*pfVar3 - *pfVar4) * (float)-*(int *)(in_ECX + 0x69c);
    }
    else {
      fVar1 = 0.0;
      *(undefined4 *)(in_ECX + 0x69c) = 0;
      *(undefined4 *)(in_ECX + 0x6a0) = 0;
      *(undefined4 *)(in_ECX + 0x6b4) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x6b8) = 0xffffffff;
    }
    *(float *)(in_ECX + 0x6a4) = fVar1;
  }
  *(undefined4 *)(in_ECX + 0x164) = param_1;
  local_14 = (undefined4 *)(in_ECX + 0x184);
  *(undefined4 *)(in_ECX + 0x168) = param_2;
  iVar2 = 0;
  do {
    FUN_0057dba0(0,0);
    (**(code **)(*(int *)*local_14 + 0x1c))(0);
    FUN_0057e2f0(iVar2);
    local_14 = local_14 + 1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x20);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
  FUN_00540c90(0,0x41200000,0);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
  FUN_00540c90(0,0x41200000,0);
  iVar2 = FUN_0053c6e0(param_1);
  *(int *)(in_ECX + 0x694) = iVar2;
  *(undefined4 *)(in_ECX + 0x698) = 0;
  local_14 = (undefined4 *)0x0;
  if (0 < iVar2) {
    do {
      piVar5 = (int *)FUN_0053c6b0(param_1,local_14);
      if (piVar5 != (int *)0x0) {
        if (0 < *piVar5) {
          iVar2 = FUN_0057e2f0(*(undefined4 *)(in_ECX + 0x698));
          if (iVar2 != 0) {
            FUN_00580870(*piVar5);
            uVar6 = FUN_0053cbf0(param_2,*piVar5);
            FUN_0057e350(*(undefined4 *)(in_ECX + 0x698),local_14,uVar6,local_14,0,*piVar5);
            if (*(int *)(in_ECX + 0x6b4) == -1) {
              *(undefined4 **)(in_ECX + 0x6b4) = local_14;
            }
            if (*(int *)(in_ECX + 0x6b8) == -1) {
              *(undefined4 *)(in_ECX + 0x6b8) = 0;
            }
            *(int *)(in_ECX + 0x698) = *(int *)(in_ECX + 0x698) + 1;
          }
        }
        if (0 < piVar5[1]) {
          iVar2 = FUN_0057e2f0(*(undefined4 *)(in_ECX + 0x698));
          if (iVar2 != 0) {
            FUN_00580870(piVar5[1]);
            uVar6 = FUN_0053cbf0(param_2,piVar5[1]);
            FUN_0057e350(*(undefined4 *)(in_ECX + 0x698),local_14,uVar6,local_14,1,piVar5[1]);
            if (*(int *)(in_ECX + 0x6b4) == -1) {
              *(undefined4 **)(in_ECX + 0x6b4) = local_14;
            }
            if (*(int *)(in_ECX + 0x6b8) == -1) {
              *(undefined4 *)(in_ECX + 0x6b8) = 1;
            }
            *(int *)(in_ECX + 0x698) = *(int *)(in_ECX + 0x698) + 1;
          }
        }
        if (0 < piVar5[2]) {
          iVar2 = FUN_0057e2f0(*(undefined4 *)(in_ECX + 0x698));
          if (iVar2 != 0) {
            FUN_00580870(piVar5[2]);
            uVar6 = FUN_0053cbf0(param_2,piVar5[2]);
            puVar7 = local_14;
            FUN_0057e350(*(undefined4 *)(in_ECX + 0x698),local_14,uVar6,local_14,2,piVar5[2]);
            if (*(int *)(in_ECX + 0x6b4) == -1) {
              *(undefined4 **)(in_ECX + 0x6b4) = puVar7;
            }
            if (*(int *)(in_ECX + 0x6b8) == -1) {
              *(undefined4 *)(in_ECX + 0x6b8) = 2;
            }
            *(int *)(in_ECX + 0x698) = *(int *)(in_ECX + 0x698) + 1;
          }
        }
      }
      local_14 = (undefined4 *)((int)local_14 + 1);
    } while ((int)local_14 < *(int *)(in_ECX + 0x694));
  }
  if (local_18 != 0) {
    uVar6 = FUN_0054c050();
    iVar2 = FUN_00723a90(uVar6);
    if (iVar2 == 0) {
      uVar6 = FUN_0054c050(0,1);
      FUN_00723430(uVar6);
    }
  }
  iVar2 = *(int *)(in_ECX + 0x694) + -5;
  if (*(int *)(in_ECX + 0x69c) != 0) {
    FUN_0057dde0();
    iVar2 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 0x69c) < iVar2) {
    FUN_0057dde0();
  }
  FUN_0057dec0();
  FUN_0057f970();
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x698)) {
    local_14 = (undefined4 *)(in_ECX + 0x184);
    do {
      FUN_00581700(param_4);
      local_14 = (undefined4 *)((int)local_14 + 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x698));
  }
  if (local_18 != 0) {
    local_14 = (undefined4 *)0x40;
    do {
      FUN_0057f5a0(0xd,0,0,1);
      local_14 = (undefined4 *)((int)local_14 + -1);
    } while (local_14 != (undefined4 *)0x0);
    uVar6 = FUN_0054c050();
    local_1c = FUN_00723ae0(uVar6);
    iVar2 = 0;
    if (0 < local_1c) {
      local_14 = (undefined4 *)(in_ECX + 0x204);
      do {
        uVar6 = FUN_0054c050(iVar2);
        puVar7 = (undefined4 *)FUN_00723bc0(uVar6);
        if (puVar7 != (undefined4 *)0x0) {
          FUN_0057f5a0(*puVar7,puVar7[1],puVar7[2],0);
        }
        local_14 = (undefined4 *)((int)local_14 + 4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_1c);
    }
  }
  *(undefined4 *)(in_ECX + 0x6a8) = 0;
  *(undefined4 *)(in_ECX + 0x6ac) = 0;
  *(undefined4 *)(in_ECX + 0x6bc) = 0;
  *(undefined4 *)(in_ECX + 0x6b0) = 0;
  *(undefined4 *)(in_ECX + 0x6c4) = 0;
  *(undefined4 *)(in_ECX + 0x6c8) = 0;
  FUN_0057d9a0();
  return;
}

