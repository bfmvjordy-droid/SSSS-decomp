// rea decompile_all
// name: FUN_006f2ff0
// address: 0x6f2ff0
// body: available
// range: 0x6f2ff0-0x6f36ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006f2ff0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  undefined4 uVar8;
  undefined4 uVar9;
  char local_41c [1024];
  undefined4 local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16736;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  FUN_005141c0();
  local_1c = 0;
  uVar2 = FUN_006c6ec0();
  switch(uVar2) {
  case 0:
    FUN_005956d0(0,0);
    FUN_006c6eb0(5);
    ExceptionList = local_10;
    return local_1c;
  case 5:
    uVar9 = 0;
    uVar8 = 0;
    uVar2 = FUN_006ae260(0);
    uVar4 = FUN_00554200(0);
    uVar5 = FUN_005541e0(0);
    uVar3 = FUN_005541c0(0);
    cVar1 = FUN_005701f0(0,uVar3,uVar5,uVar4,uVar2,uVar8,uVar9);
    if (cVar1 != '\0') {
      FUN_005956d0(0x28,0);
      FUN_006c6eb0(6);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 6:
    cVar1 = FUN_00570210(0);
    if (cVar1 == '\0') {
      FUN_006c6eb0(9);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 9:
    uVar9 = 0;
    uVar8 = 0;
    uVar2 = FUN_006ae260(1);
    uVar4 = FUN_00554200(1);
    uVar5 = FUN_005541e0(1);
    uVar3 = FUN_005541c0(1);
    cVar1 = FUN_005701f0(1,uVar3,uVar5,uVar4,uVar2,uVar8,uVar9);
    if (cVar1 != '\0') {
      FUN_005956d0(0x50,0);
      FUN_006c6eb0(10);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 10:
    cVar1 = FUN_00570210(1);
    if (cVar1 == '\0') {
      FUN_006c6eb0(0xd);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0xd:
    iVar7 = thunk_FUN_005bc7f0();
    if (iVar7 != 0) {
      uVar2 = FUN_00515250();
      iVar7 = FUN_00506df0(uVar2);
      uVar2 = FUN_0068f490(iVar7 + 4);
      sprintf(local_41c,"%s\\%s.PEB",uVar2);
      FUN_00692770(local_41c);
      FUN_00547b40(1);
    }
    iVar7 = FUN_00745290();
    uVar2 = FUN_00515250();
    *(undefined4 *)(iVar7 + 0x510) = uVar2;
    FUN_00767720();
    uVar2 = FUN_00515250();
    FUN_00767830(uVar2);
    FUN_006c6eb0(0xe);
    ExceptionList = local_10;
    return local_1c;
  case 0xe:
    FUN_00767720();
    iVar7 = FUN_007671a0();
    if (iVar7 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    local_18 = FUN_00518cc0(0);
    uVar2 = FUN_00554200(0);
    uVar2 = FUN_00526ea0(uVar2);
    uVar2 = FUN_00526e90(uVar2);
    uVar2 = FUN_00504c10(uVar2);
    cVar1 = FUN_00604f80(0,0,uVar2);
    if (cVar1 != '\0') {
      FUN_006c6eb0(0xf);
    }
    FUN_005956d0(100,0);
    ExceptionList = local_10;
    return local_1c;
  case 0xf:
    cVar1 = FUN_00604fb0(0);
    if (cVar1 == '\0') {
      FUN_006c6eb0(0x10);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x10:
    local_18 = FUN_00518cc0(1);
    uVar2 = FUN_00554200(1);
    uVar2 = FUN_00526ea0(uVar2);
    uVar2 = FUN_00526e90(uVar2);
    uVar2 = FUN_00504c10(uVar2);
    cVar1 = FUN_00604f80(1,0,uVar2);
    if (cVar1 != '\0') {
      FUN_006c6eb0(0x11);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x11:
    cVar1 = FUN_00604fb0(1);
    if (cVar1 == '\0') {
      FUN_006c6eb0(0x20);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x20:
    local_11 = '\x01';
    local_18 = FUN_00602fc0();
    iVar7 = 0;
    if (0 < local_18) {
      do {
        cVar1 = FUN_00605010(iVar7);
        if (cVar1 == '\0') {
          local_11 = '\0';
        }
        cVar1 = FUN_00605110(iVar7);
        if (cVar1 == '\0') {
          local_11 = '\0';
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_18);
      if (local_11 == '\0') {
        ExceptionList = local_10;
        return local_1c;
      }
    }
    FUN_006c6eb0(0x21);
    ExceptionList = local_10;
    return local_1c;
  case 0x21:
    local_11 = '\x01';
    local_18 = FUN_00602fc0();
    iVar7 = 0;
    if (0 < local_18) {
      do {
        cVar1 = FUN_00601970(iVar7);
        if (cVar1 != '\0') {
          local_11 = '\0';
        }
        cVar1 = FUN_00601990(iVar7);
        if (cVar1 != '\0') {
          local_11 = '\0';
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_18);
      if (local_11 == '\0') {
        ExceptionList = local_10;
        return local_1c;
      }
    }
    FUN_005956d0(100,1);
    iVar7 = FUN_00601ad0();
    if ((iVar7 == 1) || (iVar7 == 3)) {
      FUN_00595980();
      FUN_006c6eb0(0x22);
      ExceptionList = local_10;
      return local_1c;
    }
LAB_006f36c8:
    FUN_006c6eb0(0x25);
    ExceptionList = local_10;
    return local_1c;
  case 0x22:
    iVar7 = FUN_005956c0();
    if (iVar7 != 0) {
      FUN_005f72e0(5);
      FUN_005f72e0(10);
      FUN_005f72e0(0x17);
      local_18 = FUN_004046a0(0x250,0,0xffffffff,0);
      local_8 = 0;
      if (local_18 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_005d0040();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1b0) = uVar2;
      iVar7 = FUN_00601ad0();
      if (iVar7 != 3) {
        uVar2 = FUN_00547b90();
        uVar4 = FUN_00547b90(uVar2);
      }
      else {
        uVar2 = FUN_00547b90();
        uVar4 = FUN_00547b90(uVar2);
      }
      uVar6 = (uint)(iVar7 == 3);
      uVar5 = FUN_00605240(0x11);
      FUN_005d0640(uVar5,uVar6,uVar4,uVar2);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1b0));
      local_18 = FUN_004046a0(0x4d0,0,0xffffffff,0);
      local_8 = 1;
      if (local_18 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_00569ce0();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1b4) = uVar2;
      uVar2 = FUN_00605240(0);
      FUN_005689e0(uVar2);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1b4));
      FUN_00568f90(1);
      uVar2 = FUN_00547b90();
      FUN_0056a920(1,&DAT_01af4858,1,uVar2);
      FUN_006f1b60();
      FUN_006c6eb0(0x23);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x23:
    iVar7 = FUN_005d1be0();
    if (iVar7 != 0) {
      iVar7 = FUN_0065c6a0();
      if (iVar7 != 0) {
        iVar7 = FUN_007e1f90();
        if (iVar7 != 0) {
          FUN_007e3510(0,0x13,0,0,0,0,0);
        }
        FUN_005d01e0();
        FUN_00569220();
        FUN_006c6eb0(0x24);
        ExceptionList = local_10;
        return 0;
      }
      uVar6 = FUN_006f0870(0);
      if ((uVar6 & 1) != 0) {
        iVar7 = FUN_007e1f90();
        if (iVar7 != 0) {
          FUN_007e3510(0,0x13,0,0,0,0,0);
        }
        FUN_005d01e0();
        FUN_00569220();
        FUN_006c6eb0(0x24);
        ExceptionList = local_10;
        return local_1c;
      }
    }
    break;
  case 0x24:
    iVar7 = FUN_005d1be0();
    if (iVar7 != 0) goto LAB_006f36c8;
    break;
  case 0x25:
    local_1c = 1;
  }
  ExceptionList = local_10;
  return local_1c;
}

