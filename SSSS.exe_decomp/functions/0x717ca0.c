// rea decompile_all
// name: FUN_00717ca0
// address: 0x717ca0
// body: available
// range: 0x717ca0-0x717f0c inclusive
// range: 0x717f10-0x71806a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00717ca0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int local_c;
  int local_8;
  
  FUN_00607c90();
  puVar1 = (undefined4 *)FUN_005141c0();
  iVar2 = FUN_005ef150();
  FUN_00767720();
  FUN_00767310();
  FUN_007670d0();
  if (iVar2 == 0) {
    return;
  }
  FUN_00745290();
  FUN_00742330();
  thunk_FUN_005bc7f0();
  FUN_00697510();
  FUN_00690d90();
  FUN_00715ee0(*(undefined4 *)(in_ECX + 0x204));
  iVar2 = FUN_00715d90();
  if (iVar2 == 0) {
    FUN_005eee20(2);
    return;
  }
  FUN_006bf400(*(undefined4 *)(in_ECX + 0x208));
  FUN_00505f00();
  puVar1[2] = 4;
  uVar3 = FUN_00714c10();
  *puVar1 = uVar3;
  uVar3 = FUN_00715d40();
  FUN_006ae280(uVar3);
  uVar3 = FUN_00715d50();
  FUN_006ae290(uVar3);
  uVar3 = FUN_005e7360();
  puVar1[1] = uVar3;
  uVar3 = FUN_00547200(0);
  FUN_00505f50(0,uVar3);
  uVar3 = FUN_00547200(1);
  FUN_00505f50(1,uVar3);
  uVar3 = FUN_00547230(0);
  FUN_00505f70(0,uVar3);
  uVar3 = FUN_00547230(1);
  FUN_00505f70(1,uVar3);
  uVar3 = FUN_00547260(0);
  FUN_00505f90(0,uVar3);
  uVar3 = FUN_00547260(1);
  FUN_00505f90(1,uVar3);
  FUN_006bf420();
  FUN_006bf450();
  FUN_006bf460();
  FUN_006bf430();
  FUN_006bf440();
  iVar2 = *(int *)(in_ECX + 0x204);
  if (iVar2 == 0) {
    uVar3 = 0;
LAB_00717e61:
    FUN_00505fb0(0,uVar3);
    uVar3 = 1;
LAB_00717e6c:
    FUN_00505fb0(1,uVar3);
  }
  else {
    if (iVar2 == 1) {
      FUN_00505fb0(0,0);
      uVar3 = 0;
      goto LAB_00717e6c;
    }
    if (iVar2 == 2) {
      uVar3 = 1;
      goto LAB_00717e61;
    }
  }
  iVar2 = *(int *)(in_ECX + 0x204);
  if (iVar2 == 0) {
    uVar3 = 0;
LAB_00717e9b:
    FUN_00505fd0(0,uVar3);
    uVar3 = 8;
LAB_00717ea6:
    FUN_00505fd0(1,uVar3);
  }
  else {
    if (iVar2 == 1) {
      FUN_00505fd0(0,0);
      uVar3 = 1;
      goto LAB_00717ea6;
    }
    if (iVar2 == 2) {
      uVar3 = 8;
      goto LAB_00717e9b;
    }
  }
  iVar2 = FUN_00526ec0();
  if (iVar2 == 7) {
    FUN_00503ba0(*(undefined4 *)(in_ECX + 400));
    FUN_005031d0();
    uVar3 = FUN_007db800();
    local_8 = 0;
    uVar4 = FUN_005541e0(0);
    uVar5 = FUN_005541c0(0);
    iVar2 = FUN_00723240(uVar5,uVar4);
    local_c = 0;
    do {
      iVar6 = (int)*(short *)(iVar2 + local_c * 2);
      iVar7 = FUN_00550390(iVar6);
      if (((iVar7 != 0) && (iVar6 = FUN_0051efd0(uVar3,iVar6), iVar6 != 0)) &&
         (0 < *(int *)(iVar6 + 0x30))) {
        FUN_006bf470(local_8,*(int *)(iVar6 + 0x30) + 0x92);
        local_8 = local_8 + 1;
      }
      local_c = local_c + 1;
    } while (local_c < 8);
    local_8 = 0;
    uVar4 = FUN_005541e0(1);
    uVar5 = FUN_005541c0(1);
    iVar2 = FUN_00723240(uVar5,uVar4);
    local_c = 0;
    do {
      iVar6 = (int)*(short *)(iVar2 + local_c * 2);
      iVar7 = FUN_00550390(iVar6);
      if (((iVar7 != 0) && (iVar6 = FUN_0051efd0(uVar3,iVar6), iVar6 != 0)) &&
         (0 < *(int *)(iVar6 + 0x30))) {
        FUN_006bf480(local_8,*(int *)(iVar6 + 0x30) + 0x92);
        local_8 = local_8 + 1;
      }
      local_c = local_c + 1;
    } while (local_c < 8);
  }
  iVar2 = *(int *)(in_ECX + 0x204);
  if (iVar2 == 0) {
    uVar3 = FUN_00715d60();
    FUN_006d2190(0,uVar3);
    uVar3 = FUN_00715d80();
  }
  else if (iVar2 == 1) {
    uVar3 = FUN_00715d60();
    FUN_006d2190(0,uVar3);
    uVar3 = FUN_00715d70();
  }
  else {
    if (iVar2 != 2) goto LAB_00718053;
    FUN_006d2190(0,0);
    uVar3 = 0;
  }
  FUN_006d21a0(0,uVar3);
LAB_00718053:
  puVar1[0xf] = "MNS_SIS.fev";
  FUN_005eee20(0x12);
  return;
}

