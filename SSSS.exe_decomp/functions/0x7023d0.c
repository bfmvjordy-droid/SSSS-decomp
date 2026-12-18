// rea decompile_all
// name: FUN_007023d0
// address: 0x7023d0
// body: available
// range: 0x7023d0-0x702d12 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007023d0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16f63;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  if ((((((in_ECX[100] != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) ||
        ((in_ECX[0x71] != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)))) ||
       ((in_ECX[0x73] != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)))) ||
      ((in_ECX[0x75] != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)))) ||
     (((((in_ECX[0x7c] != 0 && (iVar2 = FUN_007de6e0(), iVar2 == 0)) ||
        ((in_ECX[0x7d] != 0 && (iVar2 = FUN_007de6e0(), iVar2 == 0)))) ||
       ((in_ECX[0x78] != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)))) ||
      (((in_ECX[0x76] != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)) ||
       ((in_ECX[0x7a] != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)))))))) {
    FUN_007dbee0();
    FUN_007dc180();
    ExceptionList = local_10;
    return;
  }
  if ((-1 < in_ECX[0xaa]) && (cVar1 = FUN_005ef370(), cVar1 != '\0')) {
    ExceptionList = local_10;
    return;
  }
  iVar2 = FUN_006fac50();
  if ((iVar2 != 1) && (cVar1 = FUN_006b0710(), cVar1 != '\x01')) {
    FUN_005ef150();
    iVar2 = FUN_006b9d60();
    if (iVar2 != 2) {
      FUN_00607c90();
      iVar2 = FUN_006bf3f0();
      if ((iVar2 == 0x15) && (in_ECX[0x91] != 0)) {
        FUN_005d31e0();
        in_ECX[0x91] = 0;
      }
    }
    FUN_00767720();
    iVar2 = FUN_007671a0();
    if (iVar2 != 0) {
      FUN_00767210();
      (**(code **)(*(int *)in_ECX[100] + 4))();
      (**(code **)(*(int *)in_ECX[0x71] + 4))();
      (**(code **)(*(int *)in_ECX[0x73] + 4))();
      (**(code **)(*(int *)in_ECX[0x75] + 4))();
      if (in_ECX[0x7c] != 0) {
        FUN_007defa0();
      }
      (**(code **)(*(int *)in_ECX[0x78] + 4))();
      (**(code **)(*(int *)in_ECX[0x76] + 4))();
      if (in_ECX[0x7d] != 0) {
        FUN_007defa0();
      }
      (**(code **)(*(int *)in_ECX[0x7a] + 4))();
      if (in_ECX[0x7e] != 0) {
        FUN_007defa0();
      }
      FUN_005f72e0();
      FUN_00503ba0();
      FUN_005031d0();
      FUN_005031b0();
      FUN_007db800();
      FUN_00520360();
      iVar2 = FUN_004046a0();
      local_8 = 0;
      if (iVar2 == 0) {
        local_18 = 0;
      }
      else {
        local_18 = FUN_00598020();
      }
      in_ECX[0x65] = local_18;
      local_8 = 0xffffffff;
      FUN_00547b90();
      FUN_00598180();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 1;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00596930();
      }
      local_8 = 0xffffffff;
      in_ECX[0x66] = iVar2;
      FUN_00605240();
      FUN_005969c0();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 2;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00569ce0();
      }
      local_8 = 0xffffffff;
      in_ECX[0x67] = iVar2;
      FUN_00605240();
      FUN_005689e0();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 3;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00568510();
      }
      local_8 = 0xffffffff;
      in_ECX[0x68] = iVar2;
      FUN_00605240();
      FUN_00568590();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 4;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005e5e70();
      }
      local_8 = 0xffffffff;
      in_ECX[0x69] = iVar2;
      FUN_00547b90();
      FUN_00605240();
      FUN_005e1c20();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 5;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005d65d0();
      }
      local_8 = 0xffffffff;
      in_ECX[0x6a] = iVar2;
      FUN_00547b90();
      FUN_00605240();
      FUN_005d6a50();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 6;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005d3650();
      }
      local_8 = 0xffffffff;
      in_ECX[0x6c] = iVar2;
      FUN_00547b90();
      FUN_00605240();
      FUN_005d38a0();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 7;
      if (iVar2 == 0) {
        local_18 = 0;
      }
      else {
        local_18 = FUN_005b7e50();
      }
      in_ECX[0x6d] = local_18;
      local_8 = 0xffffffff;
      FUN_00547b90();
      FUN_005b85f0();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 8;
      if (iVar2 == 0) {
        local_18 = 0;
      }
      else {
        local_18 = FUN_005b63b0();
      }
      in_ECX[0x6e] = local_18;
      local_8 = 0xffffffff;
      FUN_00547b90();
      FUN_005b6bb0();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 9;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00546e90();
      }
      local_8 = 0xffffffff;
      in_ECX[0x72] = iVar2;
      FUN_007db800();
      FUN_00605240();
      FUN_00549540();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 10;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005e72a0();
      }
      local_8 = 0xffffffff;
      in_ECX[0x74] = iVar2;
      FUN_005e76a0();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 0xb;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005acf00();
      }
      local_8 = 0xffffffff;
      in_ECX[0x79] = iVar2;
      FUN_005ac150();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 0xc;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005a21c0();
      }
      local_8 = 0xffffffff;
      in_ECX[0x7b] = iVar2;
      FUN_00547b90();
      FUN_005a27f0(in_ECX[0x7a]);
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 0xd;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00594b30();
      }
      local_8 = 0xffffffff;
      in_ECX[0x6f] = iVar2;
      FUN_00605240();
      FUN_00594ff0();
      FUN_00508110();
      iVar2 = FUN_004046a0();
      local_8 = 0xe;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005aed00();
      }
      local_8 = 0xffffffff;
      in_ECX[0x70] = iVar2;
      FUN_00547b90();
      FUN_005ae580();
      FUN_00508110();
      iVar2 = FUN_004046a0(0x170);
      local_8 = 0xf;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005cfe90();
      }
      local_8 = 0xffffffff;
      in_ECX[0x77] = iVar2;
      FUN_00607c90();
      FUN_00605240();
      FUN_005cff00();
      FUN_00508110();
      iVar2 = FUN_004046a0(0x2e0,0);
      local_8 = 0x10;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0054de00();
      }
      local_8 = 0xffffffff;
      in_ECX[0x104e] = iVar2;
      FUN_0054e440();
      FUN_00508110();
      iVar2 = *in_ECX;
      in_ECX[0x8c] = 1;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar2 + 0xac))(0x41a00000);
      in_ECX[0x90] = 0;
      FUN_005ed1c0(2);
    }
  }
  ExceptionList = local_10;
  return;
}

