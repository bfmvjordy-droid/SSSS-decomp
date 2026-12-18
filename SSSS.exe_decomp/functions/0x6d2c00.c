// rea decompile_all
// name: FUN_006d2c00
// address: 0x6d2c00
// body: available
// range: 0x6d2c00-0x6d3136 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d2c00(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *in_ECX;
  char cVar6;
  undefined4 uVar7;
  int local_10;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*in_ECX + 0xb8))();
  if (cVar1 != '\0') {
    return;
  }
  FUN_00607c90();
  puVar2 = (undefined4 *)FUN_005141c0();
  iVar3 = FUN_005ef150();
  if (iVar3 == 0) {
    return;
  }
  cVar1 = FUN_005ef130();
  if (cVar1 != '\0') {
    FUN_005eee20(9);
    return;
  }
  if (in_ECX[0x82] == 0) {
    if (in_ECX[0x84] != 0) {
      FUN_005eee20(0x15);
      return;
    }
    if (in_ECX[0x83] == 0) {
      FUN_005eee20(3);
      return;
    }
    FUN_005eee20(0x17);
    return;
  }
  iVar3 = FUN_006d21f0();
  uVar7 = 9;
  FUN_00506da0(9);
  uVar7 = FUN_00506c10(uVar7);
  puVar4 = (undefined4 *)FUN_0053c3e0(uVar7,in_ECX[0x81],iVar3);
  uVar7 = 8;
  FUN_00506da0(8);
  uVar7 = FUN_00506c10(uVar7);
  iVar5 = FUN_0053cb40(uVar7,in_ECX[0x81]);
  FUN_006caa90(iVar3 + 1);
  FUN_006d2150(*puVar4);
  FUN_006d2160(puVar4[0xc]);
  local_10 = FUN_006d21d0();
  local_8 = FUN_006d21e0();
  if (local_10 < 0) {
    local_10 = FUN_0053c450(puVar4[2]);
    local_8 = FUN_0053c480(puVar4[2]);
  }
  FUN_00505f00();
  *puVar2 = puVar4[10];
  FUN_006ae280(2);
  FUN_006ae290(0xffffffff);
  if (0 < (int)puVar4[0xd]) {
    FUN_006ae290(puVar4[0xd]);
  }
  puVar2[2] = 4;
  uVar7 = FUN_0053c4c0(puVar4[0xb]);
  puVar2[1] = uVar7;
  FUN_00505f50(0,local_10);
  uVar7 = FUN_0053c450(puVar4[8]);
  FUN_00505f50(1,uVar7);
  FUN_00505f70(0,local_8);
  uVar7 = FUN_0053c480(puVar4[8]);
  FUN_00505f70(1,uVar7);
  uVar7 = FUN_00554200(0);
  uVar7 = FUN_00504c80(local_10,local_8,uVar7);
  FUN_00505f90(0,uVar7);
  uVar7 = FUN_0053c480(puVar4[8],0);
  uVar7 = FUN_0053c450(puVar4[8],uVar7);
  uVar7 = FUN_00504c80(uVar7);
  FUN_00505f90(1,uVar7);
  FUN_00505fb0(0,0);
  FUN_00505fb0(1,1);
  FUN_00505fd0(0,0);
  FUN_00505fd0(1,8);
  puVar2[0xf] = "MNS_SIS.fev";
  FUN_006bf420();
  FUN_006bf450();
  FUN_006bf460();
  FUN_006bf430();
  FUN_006bf440();
  cVar1 = -1 < *(int *)(iVar5 + 0x20);
  if ((bool)cVar1) {
    uVar7 = FUN_0054c0a0(0);
    uVar7 = FUN_0054c060(uVar7);
    iVar3 = FUN_00723840(uVar7);
    FUN_006d2180(0,*(undefined4 *)(iVar5 + 0x20),iVar3 == 3);
  }
  if (-1 < *(int *)(iVar5 + 0x24)) {
    uVar7 = FUN_0054c0a0(1);
    uVar7 = FUN_0054c060(uVar7);
    iVar3 = FUN_00723840(uVar7);
    FUN_006d2180(cVar1,*(undefined4 *)(iVar5 + 0x24),iVar3 == 3);
    cVar1 = cVar1 + '\x01';
  }
  if (-1 < *(int *)(iVar5 + 0x28)) {
    uVar7 = FUN_0054c0a0(2);
    uVar7 = FUN_0054c060(uVar7);
    iVar3 = FUN_00723840(uVar7);
    FUN_006d2180(cVar1,*(undefined4 *)(iVar5 + 0x28),iVar3 == 3);
  }
  cVar1 = -1 < (int)puVar4[0xe];
  if ((bool)cVar1) {
    FUN_006d2190(0,puVar4[0xe]);
  }
  if (-1 < (int)puVar4[0xf]) {
    FUN_006d2190(cVar1,puVar4[0xf]);
    cVar1 = cVar1 + '\x01';
  }
  if (-1 < (int)puVar4[0x10]) {
    FUN_006d2190(cVar1,puVar4[0x10]);
    cVar1 = cVar1 + '\x01';
  }
  cVar6 = -1 < (int)puVar4[0x11];
  if ((bool)cVar6) {
    FUN_006d21a0(0,puVar4[0x11]);
  }
  if (-1 < (int)puVar4[0x12]) {
    FUN_006d21a0(cVar6,puVar4[0x12]);
    cVar6 = cVar6 + '\x01';
  }
  if (-1 < (int)puVar4[0x13]) {
    FUN_006d21a0(cVar6,puVar4[0x13]);
    cVar6 = cVar6 + '\x01';
  }
  FUN_00602d00();
  uVar7 = puVar4[0x14];
  switch(uVar7) {
  case 1:
    FUN_006d2170(uVar7);
    FUN_00602af0();
    FUN_005eee20(0x12);
    return;
  case 2:
    FUN_006d2170(uVar7);
    iVar3 = FUN_005541c0(0);
    if (((iVar3 == 2) || (iVar3 == 7)) || (iVar3 == 0x35)) {
      FUN_006d2190(cVar1,0x8d);
    }
    iVar3 = FUN_005541c0(1);
    if (((iVar3 != 2) && (iVar3 != 7)) && (iVar3 != 0x35)) goto switchD_006d2fcc_default;
    uVar7 = 0x8d;
    break;
  case 3:
    FUN_006d2170(uVar7);
    iVar3 = FUN_005541c0(0);
    if (iVar3 == 0x18) {
      FUN_006d2190(cVar1,0x8e);
    }
    iVar3 = FUN_005541c0(1);
    if (iVar3 != 0x18) goto switchD_006d2fcc_default;
    uVar7 = 0x8e;
    break;
  case 4:
    FUN_006d2170(uVar7);
    iVar3 = FUN_005541c0(0);
    if ((iVar3 == 0x17) || (iVar3 == 0x3c)) {
      FUN_006d2190(cVar1,0x8f);
    }
    iVar3 = FUN_005541c0(1);
    if ((iVar3 != 0x17) && (iVar3 != 0x3c)) goto switchD_006d2fcc_default;
    uVar7 = 0x8f;
    break;
  default:
    goto switchD_006d2fcc_default;
  }
  FUN_006d21a0(cVar6,uVar7);
switchD_006d2fcc_default:
  FUN_00602af0();
  FUN_005eee20(0x12);
  return;
}

