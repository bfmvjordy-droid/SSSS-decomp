// rea decompile_all
// name: FUN_004d3490
// address: 0x4d3490
// body: available
// range: 0x4d3490-0x4d36e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d3490(int *param_1,byte *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  undefined8 *puVar9;
  int local_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [48];
  undefined4 uStack_88;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  int iStack_34;
  uint local_14;
  
  local_14 = DAT_01ed6da0 ^ (uint)&local_e4;
  if ((in_ECX != 0) && (param_1[0x38] != 0)) {
    iVar4 = *(int *)(in_ECX + 0xa78);
    local_e4 = 0;
    if (((*(byte *)(in_ECX + 0xa70) & 2) != 0) && (iVar4 != 0)) {
      if (*(int *)(iVar4 + 0xc) < 1) {
        local_e4 = 0;
      }
      else {
        local_e4 = *(int *)(**(int **)(iVar4 + 4) + 4);
      }
      iVar4 = local_e4;
      FUN_0042fdf0(local_e4,in_ECX,0xffffffff,0);
      FUN_0042fd40(iVar4,3);
    }
    puVar3 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0xa6c) + 0x10))(2,4);
    *puVar3 = 0x150002;
    puVar3[1] = 1;
    *(undefined4 *)(in_ECX + 0x858) = 1;
    FUN_004d2c30();
    iStack_34 = param_1[0x39];
    FUN_00434790(in_ECX + 0x10,auStack_b8);
    FUN_00442660(auStack_b8);
    iVar4 = (**(code **)(*param_1 + 0xc))();
    if (iVar4 != 0) {
      uStack_d8 = CONCAT44(0x3f800000,uStack_88);
      FUN_0041c0c0();
      puVar9 = &uStack_e0;
      fVar8 = (float10)FUN_004239a0(param_1 + 0x2c);
      pfVar5 = (float *)FUN_0045f0f0(auStack_d0,(float)fVar8,puVar9);
      uVar1 = *(undefined8 *)(param_1 + 0x2c);
      uVar2 = *(undefined8 *)(param_1 + 0x2e);
      uStack_e0._0_4_ = (float)uVar1;
      uStack_e0._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
      uStack_d8._0_4_ = (float)uVar2;
      uStack_d8._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
      fStack_70 = (float)uStack_e0 - *pfVar5;
      fStack_6c = uStack_e0._4_4_ - pfVar5[1];
      fStack_68 = (float)uStack_d8 - pfVar5[2];
      fStack_64 = uStack_d8._4_4_ - pfVar5[3];
      uStack_e0 = uVar1;
      uStack_d8 = uVar2;
      FUN_0041c0c0();
      fStack_64 = (float)param_1[0x2f];
    }
    if ((*param_2 & 1) == 0) {
      if (param_1[0x36] == 0) goto LAB_004d368e;
      piVar7 = (int *)(param_1[0x36] + -4);
      while( true ) {
        if (param_1 == (int *)0xffffff28) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = param_1 + 0x35;
        }
        if (piVar7 == piVar6) break;
        (**(code **)(*piVar7 + 0x18))(auStack_c0);
        if (piVar7[1] == 0) {
LAB_004d368e:
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(piVar7[1] + -4);
        }
      }
    }
    else {
      FUN_004d1ab0();
      if (param_1[0x36] == 0) goto LAB_004d3647;
      piVar7 = (int *)(param_1[0x36] + -4);
      while( true ) {
        if (param_1 == (int *)0xffffff28) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = param_1 + 0x35;
        }
        if (piVar7 == piVar6) break;
        (**(code **)(*piVar7 + 0x1c))(auStack_c0);
        if (piVar7[1] == 0) {
LAB_004d3647:
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(piVar7[1] + -4);
        }
      }
    }
    if (((*(byte *)(in_ECX + 0xa70) & 2) != 0) && (local_e4 != 0)) {
      FUN_004307c0(local_e4,in_ECX);
    }
  }
  __security_check_cookie(local_14 ^ (uint)&local_e4);
  return;
}

