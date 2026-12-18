// rea decompile_all
// name: FUN_006d4370
// address: 0x6d4370
// body: available
// range: 0x6d4370-0x6d493e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d4370(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  char cVar9;
  undefined4 uVar10;
  undefined4 local_2c;
  int local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  int local_8;
  
  FUN_00607c90();
  puVar1 = (undefined4 *)FUN_005141c0();
  iVar2 = FUN_006d21f0();
  uVar10 = 9;
  FUN_00506da0(9);
  uVar10 = FUN_00506c10(uVar10);
  uVar3 = FUN_0054c0a0(iVar2);
  puVar4 = (undefined4 *)FUN_0053c3e0(uVar10,uVar3);
  uVar3 = 8;
  FUN_00506da0(8);
  uVar3 = FUN_00506c10(uVar3);
  uVar5 = FUN_0054c0a0();
  iVar6 = FUN_0053cb40(uVar3,uVar5);
  FUN_006caa90(iVar2 + 1);
  FUN_006d2150(*puVar4);
  FUN_006d2160(puVar4[0xc]);
  FUN_006d21b0(*puVar4);
  local_8 = FUN_006d21d0();
  local_20 = FUN_006d21e0();
  local_2c = FUN_006d3c20();
  if (local_8 < 0) {
    local_8 = FUN_0053c450(puVar4[2]);
    local_20 = FUN_0053c480(puVar4[2]);
    local_2c = puVar4[3];
  }
  else {
    local_14 = 0xffffffff;
    local_18 = 0;
    local_c = 0;
    local_24 = 0;
    do {
      iVar7 = FUN_0046bb70("EVE_3_14_0",0);
      if (iVar7 != -1) {
        uVar3 = FUN_0054c0a0(iVar2 + 1);
        iVar2 = FUN_0053c3e0(uVar10,uVar3);
        iVar7 = FUN_0053c450(puVar4[2]);
        if (local_8 == iVar7) {
          local_14 = FUN_0053c450(*(undefined4 *)(iVar2 + 8));
          local_18 = FUN_0053c480(*(undefined4 *)(iVar2 + 8));
          local_c = *(undefined4 *)(iVar2 + 0xc);
        }
        else {
          iVar7 = FUN_0053c450(puVar4[4]);
          if (local_8 == iVar7) {
            local_14 = FUN_0053c450(*(undefined4 *)(iVar2 + 0x10));
            local_18 = FUN_0053c480(*(undefined4 *)(iVar2 + 0x10));
            local_c = *(undefined4 *)(iVar2 + 0x14);
          }
          else {
            local_14 = FUN_0053c450(*(undefined4 *)(iVar2 + 0x18));
            local_18 = FUN_0053c480(*(undefined4 *)(iVar2 + 0x18));
            local_c = *(undefined4 *)(iVar2 + 0x1c);
          }
        }
        break;
      }
      local_24 = local_24 + 1;
    } while (local_24 == 0);
    FUN_0054c100(local_14);
    FUN_0054c110(local_18);
    FUN_0054c120(local_c);
  }
  FUN_00505f00();
  *puVar1 = puVar4[10];
  FUN_006ae280(1);
  FUN_006ae290(0xffffffff);
  if (0 < (int)puVar4[0xd]) {
    FUN_006ae290(puVar4[0xd]);
  }
  puVar1[2] = 4;
  uVar10 = FUN_0053c4c0(puVar4[0xb]);
  puVar1[1] = uVar10;
  FUN_00505f50(0,local_8);
  uVar10 = FUN_0053c450(puVar4[8]);
  FUN_00505f50(1,uVar10);
  FUN_00505f70(0,local_20);
  uVar10 = FUN_0053c480(puVar4[8]);
  FUN_00505f70(1,uVar10);
  uVar10 = FUN_00504c80(local_8,local_20,local_2c);
  FUN_00505f90(0,uVar10);
  uVar10 = FUN_0053c480(puVar4[8],puVar4[9]);
  uVar10 = FUN_0053c450(puVar4[8],uVar10);
  uVar10 = FUN_00504c80(uVar10);
  FUN_00505f90(1,uVar10);
  FUN_00505fb0(0,0);
  FUN_00505fb0(1,1);
  FUN_00505fd0(0,0);
  FUN_00505fd0(1,8);
  puVar1[0xf] = "MNS_SIS.fev";
  FUN_006bf420();
  FUN_006bf450();
  FUN_006bf460();
  FUN_006bf430();
  FUN_006bf440();
  cVar8 = -1 < *(int *)(iVar6 + 0x20);
  if ((bool)cVar8) {
    uVar10 = FUN_0054c0a0(0);
    uVar10 = FUN_0054c060(uVar10);
    iVar2 = FUN_00723840(uVar10);
    FUN_006d2180(0,*(undefined4 *)(iVar6 + 0x20),iVar2 == 3);
  }
  if (-1 < *(int *)(iVar6 + 0x24)) {
    uVar10 = FUN_0054c0a0(1);
    uVar10 = FUN_0054c060(uVar10);
    iVar2 = FUN_00723840(uVar10);
    FUN_006d2180(cVar8,*(undefined4 *)(iVar6 + 0x24),iVar2 == 3);
    cVar8 = cVar8 + '\x01';
  }
  if (-1 < *(int *)(iVar6 + 0x28)) {
    uVar10 = FUN_0054c0a0(2);
    uVar10 = FUN_0054c060(uVar10);
    iVar2 = FUN_00723840(uVar10);
    FUN_006d2180(cVar8,*(undefined4 *)(iVar6 + 0x28),iVar2 == 3);
  }
  cVar8 = -1 < (int)puVar4[0xe];
  if ((bool)cVar8) {
    FUN_006d2190(0,puVar4[0xe]);
  }
  if (-1 < (int)puVar4[0xf]) {
    FUN_006d2190(cVar8,puVar4[0xf]);
    cVar8 = cVar8 + '\x01';
  }
  if (-1 < (int)puVar4[0x10]) {
    FUN_006d2190(cVar8,puVar4[0x10]);
    cVar8 = cVar8 + '\x01';
  }
  cVar9 = -1 < (int)puVar4[0x11];
  if ((bool)cVar9) {
    FUN_006d21a0(0,puVar4[0x11]);
  }
  if (-1 < (int)puVar4[0x12]) {
    FUN_006d21a0(cVar9,puVar4[0x12]);
    cVar9 = cVar9 + '\x01';
  }
  if (-1 < (int)puVar4[0x13]) {
    FUN_006d21a0(cVar9,puVar4[0x13]);
    cVar9 = cVar9 + '\x01';
  }
  FUN_00602d00();
  uVar10 = puVar4[0x14];
  switch(uVar10) {
  case 1:
    FUN_006d2170(uVar10);
    FUN_00602af0();
    return;
  case 2:
    FUN_006d2170(uVar10);
    iVar2 = FUN_005541c0(0);
    if (((iVar2 == 2) || (iVar2 == 7)) || (iVar2 == 0x35)) {
      FUN_006d2190(cVar8,0x8d);
    }
    iVar2 = FUN_005541c0(1);
    if (((iVar2 != 2) && (iVar2 != 7)) && (iVar2 != 0x35)) goto switchD_006d482d_default;
    uVar10 = 0x8d;
    break;
  case 3:
    FUN_006d2170(uVar10);
    iVar2 = FUN_005541c0(0);
    if (iVar2 == 0x18) {
      FUN_006d2190(cVar8,0x8e);
    }
    iVar2 = FUN_005541c0(1);
    if (iVar2 != 0x18) goto switchD_006d482d_default;
    uVar10 = 0x8e;
    break;
  case 4:
    FUN_006d2170(uVar10);
    iVar2 = FUN_005541c0(0);
    if ((iVar2 == 0x17) || (iVar2 == 0x3c)) {
      FUN_006d2190(cVar8,0x8f);
    }
    iVar2 = FUN_005541c0(1);
    if ((iVar2 != 0x17) && (iVar2 != 0x3c)) goto switchD_006d482d_default;
    uVar10 = 0x8f;
    break;
  default:
    goto switchD_006d482d_default;
  }
  FUN_006d21a0(cVar9,uVar10);
switchD_006d482d_default:
  FUN_00602af0();
  return;
}

