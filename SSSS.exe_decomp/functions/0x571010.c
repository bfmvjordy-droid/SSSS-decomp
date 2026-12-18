// rea decompile_all
// name: FUN_00571010
// address: 0x571010
// body: available
// range: 0x571010-0x57159f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00571010(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f08936;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  if (param_1 == 0) {
    if (*(int *)(in_ECX + 0x178) == 0) {
      if ((*(int *)(in_ECX + 0x164) == *(int *)(in_ECX + 0x16c)) &&
         (*(int *)(in_ECX + 0x168) == *(int *)(in_ECX + 0x170))) {
        ExceptionList = local_10;
        return 1;
      }
      if (*(int *)(in_ECX + 0x198) != 0) {
        FUN_00570430(1);
        *(undefined4 *)(in_ECX + 0x198) = 0;
      }
      iVar2 = FUN_00518cc0(*(undefined2 *)(in_ECX + 0x174));
      if (iVar2 != 0) {
        iVar2 = FUN_00526e90();
        if (iVar2 == *(int *)(in_ECX + 0x164)) {
          iVar2 = FUN_00526ea0();
          if (iVar2 == *(int *)(in_ECX + 0x168)) {
            *(int *)(in_ECX + 0x178) = *(int *)(in_ECX + 0x178) + 1;
            *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x164);
            *(int *)(in_ECX + 0x170) = *(int *)(in_ECX + 0x168);
            ExceptionList = local_10;
            return 0;
          }
        }
        FUN_006050a0(*(undefined2 *)(in_ECX + 0x174));
        FUN_006051a0(*(undefined2 *)(in_ECX + 0x174));
        FUN_00570200(*(undefined2 *)(in_ECX + 0x174));
      }
      if ((*(int *)(in_ECX + 0x1f0) < 0) && (-1 < *(int *)(in_ECX + 500))) {
        FUN_00503210(*(int *)(in_ECX + 500));
        *(undefined4 *)(in_ECX + 500) = *(undefined4 *)(in_ECX + 0x1f0);
      }
      else if ((*(int *)(in_ECX + 0x1ec) != 0) && (-1 < *(int *)(in_ECX + 0x1f0))) {
        FUN_00503210(*(undefined4 *)(in_ECX + 500));
        FUN_00503210(*(undefined4 *)(in_ECX + 0x1f0));
        *(undefined4 *)(in_ECX + 500) = *(undefined4 *)(in_ECX + 0x1f0);
        FUN_00503200(*(undefined4 *)(in_ECX + 0x1f0),*(undefined4 *)(in_ECX + 0x1ec),1);
      }
      cVar1 = FUN_005701f0(*(undefined2 *)(in_ECX + 0x174),*(undefined4 *)(in_ECX + 0x164),
                           *(undefined4 *)(in_ECX + 0x168),0,0,*(undefined4 *)(in_ECX + 0x18c),
                           *(undefined4 *)(in_ECX + 400));
      if (cVar1 != '\0') {
        *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x164);
        *(undefined4 *)(in_ECX + 0x170) = *(undefined4 *)(in_ECX + 0x168);
      }
      *(int *)(in_ECX + 0x178) = *(int *)(in_ECX + 0x178) + 1;
      ExceptionList = local_10;
      return 0;
    }
    if (*(int *)(in_ECX + 0x178) != 1) {
      ExceptionList = local_10;
      return 1;
    }
    if (-1 < *(int *)(in_ECX + 500)) {
      cVar1 = FUN_005701e0(*(int *)(in_ECX + 500));
      if (cVar1 != '\0') {
        ExceptionList = local_10;
        return 0;
      }
      if (-1 < *(int *)(in_ECX + 0x1f8)) {
        *(undefined4 *)(in_ECX + 0x1f8) = 0xffffffff;
      }
    }
    cVar1 = FUN_00570210(*(undefined2 *)(in_ECX + 0x174));
    if (cVar1 != '\0') {
      ExceptionList = local_10;
      return 0;
    }
    iVar2 = FUN_004046a0(0x590,0,0xffffffff,0);
    local_8 = 1;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00774c80();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x198) = uVar3;
    iVar2 = FUN_00518cc0(*(undefined2 *)(in_ECX + 0x174));
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(in_ECX + 0x198);
      uVar4 = FUN_005701d0(0xffff);
      FUN_00776190(uVar3,uVar4);
      FUN_00570ce0(iVar2);
    }
    *(undefined4 *)(in_ECX + 0x178) = 0;
    ExceptionList = local_10;
    return 0;
  }
  if (((-1 < *(int *)(in_ECX + 0x1f8)) && (-1 < *(int *)(in_ECX + 500))) &&
     (cVar1 = FUN_005701e0(*(int *)(in_ECX + 500)), cVar1 == '\0')) {
    FUN_007e3510(*(undefined4 *)(in_ECX + 500),*(undefined4 *)(in_ECX + 0x1f8),0,0,0,0,0);
    *(undefined4 *)(in_ECX + 0x1f8) = 0xffffffff;
  }
  iVar2 = *(int *)(in_ECX + 0x178);
  if (iVar2 == 0) {
    if ((*(int *)(in_ECX + 0x164) == *(int *)(in_ECX + 0x16c)) &&
       (*(int *)(in_ECX + 0x168) == *(int *)(in_ECX + 0x170))) {
      *(undefined4 *)(in_ECX + 0x17c) = 1;
      ExceptionList = local_10;
      return 1;
    }
    if (*(int *)(in_ECX + 0x198) != 0) {
      FUN_00570430(1);
      *(undefined4 *)(in_ECX + 0x198) = 0;
    }
    iVar2 = FUN_00518cc0(*(undefined2 *)(in_ECX + 0x174));
    if (iVar2 != 0) {
      iVar2 = FUN_00526e90();
      if (iVar2 == *(int *)(in_ECX + 0x164)) {
        iVar2 = FUN_00526ea0();
        if (iVar2 == *(int *)(in_ECX + 0x168)) {
          *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x164);
          *(int *)(in_ECX + 0x170) = *(int *)(in_ECX + 0x168);
          goto LAB_00571185;
        }
      }
      FUN_006050a0(*(undefined2 *)(in_ECX + 0x174));
      FUN_006051a0(*(undefined2 *)(in_ECX + 0x174));
      FUN_00570200(*(undefined2 *)(in_ECX + 0x174));
    }
    if ((*(int *)(in_ECX + 0x1f0) < 0) && (-1 < *(int *)(in_ECX + 500))) {
      FUN_00503210(*(int *)(in_ECX + 500));
      *(undefined4 *)(in_ECX + 500) = *(undefined4 *)(in_ECX + 0x1f0);
    }
    else if ((*(int *)(in_ECX + 0x1ec) != 0) && (-1 < *(int *)(in_ECX + 0x1f0))) {
      FUN_00503210(*(undefined4 *)(in_ECX + 500));
      FUN_00503210(*(undefined4 *)(in_ECX + 0x1f0));
      *(undefined4 *)(in_ECX + 500) = *(undefined4 *)(in_ECX + 0x1f0);
      FUN_00503200(*(undefined4 *)(in_ECX + 0x1f0),*(undefined4 *)(in_ECX + 0x1ec),1);
    }
    cVar1 = FUN_005701f0(*(undefined2 *)(in_ECX + 0x174),*(undefined4 *)(in_ECX + 0x164),
                         *(undefined4 *)(in_ECX + 0x168),0,0,*(undefined4 *)(in_ECX + 0x18c),
                         *(undefined4 *)(in_ECX + 400));
    if (cVar1 != '\0') {
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x164);
      *(undefined4 *)(in_ECX + 0x170) = *(undefined4 *)(in_ECX + 0x168);
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        *(undefined4 *)(in_ECX + 0x17c) = 1;
        *(undefined4 *)(in_ECX + 0x178) = 0;
        ExceptionList = local_10;
        return 1;
      }
      ExceptionList = local_10;
      return 1;
    }
    if (-1 < *(int *)(in_ECX + 500)) {
      cVar1 = FUN_005701e0(*(int *)(in_ECX + 500));
      if (-1 < *(int *)(in_ECX + 0x1f8)) {
        FUN_007e3510(*(undefined4 *)(in_ECX + 500),*(int *)(in_ECX + 0x1f8),0,0,0,0,0);
        *(undefined4 *)(in_ECX + 0x1f8) = 0xffffffff;
      }
      if (cVar1 != '\0') {
        ExceptionList = local_10;
        return 1;
      }
    }
    cVar1 = FUN_00570210(*(undefined2 *)(in_ECX + 0x174));
    if (cVar1 != '\0') {
      ExceptionList = local_10;
      return 1;
    }
    iVar2 = FUN_004046a0(0x590,0,0xffffffff,0);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00774c80();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x198) = uVar3;
    iVar2 = FUN_00518cc0(*(undefined2 *)(in_ECX + 0x174));
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(in_ECX + 0x198);
      uVar4 = FUN_005701d0(0xffff);
      FUN_00776190(uVar3,uVar4);
      FUN_00570ce0(iVar2);
    }
  }
LAB_00571185:
  *(int *)(in_ECX + 0x178) = *(int *)(in_ECX + 0x178) + 1;
  ExceptionList = local_10;
  return 1;
}

