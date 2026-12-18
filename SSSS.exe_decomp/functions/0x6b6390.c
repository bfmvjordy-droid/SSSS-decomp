// rea decompile_all
// name: FUN_006b6390
// address: 0x6b6390
// body: available
// range: 0x6b6390-0x6b68f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b6390(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f14b94;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  iVar5 = 0;
  if (in_ECX[0x6d] != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) goto LAB_006b63cf;
  }
  if (in_ECX[0x70] != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) goto LAB_006b63cf;
  }
  if (in_ECX[0x74] != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) goto LAB_006b63cf;
  }
  if (in_ECX[0x76] != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) goto LAB_006b63cf;
  }
  if (in_ECX[0x78] != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) goto LAB_006b63cf;
  }
  if (in_ECX[0x7a] != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) goto LAB_006b63cf;
  }
  if (in_ECX[0x7c] != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) goto LAB_006b63cf;
  }
  if (in_ECX[0x7e] != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) {
LAB_006b63cf:
      FUN_007dbee0();
      FUN_007dc180();
      ExceptionList = local_10;
      return;
    }
  }
  cVar1 = FUN_006b0710();
  if (cVar1 != '\x01') {
    (**(code **)(*(int *)in_ECX[0x6d] + 4))();
    (**(code **)(*(int *)in_ECX[0x70] + 4))();
    (**(code **)(*(int *)in_ECX[0x74] + 4))();
    (**(code **)(*(int *)in_ECX[0x76] + 4))();
    (**(code **)(*(int *)in_ECX[0x78] + 4))();
    (**(code **)(*(int *)in_ECX[0x7a] + 4))();
    (**(code **)(*(int *)in_ECX[0x7c] + 4))();
    (**(code **)(*(int *)in_ECX[0x7e] + 4))();
    iVar2 = FUN_004046a0(0x4d0,0,0xffffffff,0);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00569ce0();
    }
    local_8 = 0xffffffff;
    in_ECX[100] = iVar2;
    uVar3 = FUN_00605240(0);
    FUN_005689e0(uVar3);
    FUN_00508110(in_ECX[100]);
    iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
    local_8 = 1;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00552350();
    }
    local_8 = 0xffffffff;
    in_ECX[0x6e] = iVar2;
    FUN_005523c0(in_ECX[0x6d]);
    FUN_00508110(in_ECX[0x6e]);
    iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
    local_8 = 2;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00568510();
    }
    local_8 = 0xffffffff;
    in_ECX[0x6f] = iVar2;
    uVar3 = FUN_00605240(1);
    FUN_00568590(uVar3);
    FUN_00508110(in_ECX[0x6f]);
    iVar2 = FUN_004046a0(0x4f0,0,0xffffffff,0);
    local_8 = 3;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_005b63b0();
    }
    local_8 = 0xffffffff;
    in_ECX[0x71] = iVar2;
    FUN_005b6bb0(in_ECX[0x70],0,0);
    FUN_00508110(in_ECX[0x71]);
    iVar2 = FUN_004046a0(0x360,0,0xffffffff,0);
    local_8 = 4;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_005b7e50();
    }
    local_8 = 0xffffffff;
    in_ECX[0x72] = iVar2;
    FUN_005b85f0(in_ECX[0x70],0,0,0);
    FUN_00508110(in_ECX[0x72]);
    iVar2 = FUN_004046a0(0x220,0,0xffffffff,0);
    local_8 = 5;
    if (iVar2 != 0) {
      iVar5 = FUN_005aed00();
    }
    local_8 = 0xffffffff;
    in_ECX[0x73] = iVar5;
    uVar3 = FUN_00547b90();
    uVar4 = FUN_00547b90(uVar3);
    FUN_005ae580(in_ECX[0x74],uVar4,uVar3);
    FUN_00508110(in_ECX[0x73]);
    iVar5 = FUN_004046a0(0x170,0,0xffffffff,0);
    local_8 = 6;
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005cfe90();
    }
    local_8 = 0xffffffff;
    in_ECX[0x75] = iVar5;
    FUN_005cff00(in_ECX[0x76]);
    FUN_00508110(in_ECX[0x75]);
    iVar5 = FUN_004046a0(0x2e0,0,0xffffffff,0);
    local_8 = 7;
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0054de00();
    }
    local_8 = 0xffffffff;
    in_ECX[0x77] = iVar5;
    FUN_0054e440(in_ECX[0x78],in_ECX[0x70]);
    FUN_00508110(in_ECX[0x77]);
    iVar5 = FUN_004046a0(0x1b0,0,0xffffffff,0);
    local_8 = 8;
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005aef50();
    }
    local_8 = 0xffffffff;
    in_ECX[0x79] = iVar5;
    FUN_005af010(in_ECX[0x7a]);
    FUN_00508110(in_ECX[0x79]);
    iVar5 = FUN_004046a0(0x1e0,0,0xffffffff,0);
    local_8 = 9;
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005ec470();
    }
    local_8 = 0xffffffff;
    in_ECX[0x7b] = iVar5;
    FUN_005ebb20();
    FUN_00508110(in_ECX[0x7b]);
    iVar5 = FUN_004046a0(0x1e0,0,0xffffffff,0);
    local_8 = 10;
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005bec60();
    }
    local_8 = 0xffffffff;
    in_ECX[0x7d] = iVar5;
    FUN_005bede0(in_ECX[0x7c]);
    FUN_00508110(in_ECX[0x7d]);
    iVar5 = FUN_004046a0(0x1b0,0,0xffffffff,0);
    local_8 = 0xb;
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005e7ef0();
    }
    local_8 = 0xffffffff;
    in_ECX[0x7f] = iVar5;
    FUN_005e8660(in_ECX[0x7e]);
    FUN_00508110(in_ECX[0x7f]);
    (**(code **)(*in_ECX + 0x128))(0);
    FUN_005ed1c0(2);
  }
  ExceptionList = local_10;
  return;
}

