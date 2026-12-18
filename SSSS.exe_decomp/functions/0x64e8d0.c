// rea decompile_all
// name: FUN_0064e8d0
// address: 0x64e8d0
// body: available
// range: 0x64e8d0-0x64ec1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0064e8d0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  undefined1 *puVar7;
  undefined1 local_70 [28];
  undefined1 local_54 [16];
  undefined1 local_44 [32];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = local_44 + 0x40;
  puStack_18 = &LAB_00f119cb;
  local_1c = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_1c;
  iVar1 = FUN_00649e70();
  if ((iVar1 != 0) && (in_stack_00000024 != 0)) {
    FUN_0064bae0();
    FUN_0064bae0();
    local_14 = CONCAT31(local_14._1_3_,2);
    uVar2 = FUN_00649e70();
    FUN_0064e420(uVar2);
    uVar6 = 0;
    iVar1 = FUN_00649e70();
    if (iVar1 != 0) {
      do {
        uVar2 = FUN_00649e80(uVar6);
        FUN_00649e80(uVar6);
        FUN_0064c420(uVar2);
        uVar6 = uVar6 + 1;
        uVar3 = FUN_00649e70();
      } while (uVar6 < uVar3);
    }
    FUN_004134e0(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020);
    FUN_0064e420(0);
    local_24 = 0;
    iVar1 = FUN_00649e70();
    if (iVar1 != 0) {
      do {
        iVar1 = FUN_00649e70();
        FUN_0064e420(iVar1 + 1);
        FUN_0064e420(iVar1 + 1);
        uVar2 = FUN_00649e80(iVar1);
        uVar4 = FUN_00649e80(iVar1);
        puVar7 = local_70;
        uVar5 = FUN_00649e80(local_24);
        FUN_0064c780(uVar5,puVar7,uVar4,uVar2);
        FUN_00649e80(iVar1);
        iVar1 = FUN_00649e90();
        if (iVar1 == 0) {
          FUN_0064cb50();
          FUN_0064cb50();
        }
        uVar3 = local_24 + 1;
        local_24 = uVar3;
        uVar6 = FUN_00649e70();
      } while (uVar3 < uVar6);
    }
    FUN_0064e5b0(in_stack_00000024,local_44);
    uVar6 = 0;
    iVar1 = FUN_00649e70();
    if (iVar1 != 0) {
      do {
        FUN_0064bb00();
        local_14._0_1_ = 3;
        FUN_00649e80(uVar6);
        FUN_0064c2b0();
        puVar7 = local_54;
        FUN_00649e80(uVar6);
        FUN_0064cb80(puVar7);
        local_14 = CONCAT31(local_14._1_3_,2);
        FUN_0064c070();
        uVar6 = uVar6 + 1;
        uVar3 = FUN_00649e70();
      } while (uVar6 < uVar3);
    }
    FUN_0064bae0();
    local_14._0_1_ = 4;
    FUN_0064e320();
    FUN_0064e790(local_70);
    local_14 = CONCAT31(local_14._1_3_,2);
    FUN_0064dfc0();
    uVar6 = 0;
    iVar1 = FUN_00649e70();
    if (iVar1 != 0) {
      do {
        FUN_0064bb00();
        local_14._0_1_ = 5;
        FUN_00649e80(uVar6);
        FUN_0064c2b0();
        puVar7 = local_70;
        FUN_00649e80(uVar6);
        FUN_0064cb80(puVar7);
        local_14 = CONCAT31(local_14._1_3_,2);
        FUN_0064c070();
        uVar6 = uVar6 + 1;
        uVar3 = FUN_00649e70();
      } while (uVar6 < uVar3);
    }
    FUN_0064bae0();
    local_14._0_1_ = 6;
    FUN_0064e320();
    FUN_0064e790(local_54);
    local_14 = CONCAT31(local_14._1_3_,2);
    FUN_0064dfc0();
    uVar6 = 0;
    iVar1 = FUN_00649e70();
    if (iVar1 != 0) {
      do {
        FUN_0064bb00();
        local_14._0_1_ = 7;
        FUN_00649e80(uVar6);
        FUN_0064c2b0();
        puVar7 = local_70;
        FUN_00649e80(uVar6);
        FUN_0064cb80(puVar7);
        local_14 = CONCAT31(local_14._1_3_,2);
        FUN_0064c070();
        uVar6 = uVar6 + 1;
        uVar3 = FUN_00649e70();
      } while (uVar6 < uVar3);
    }
    FUN_0064bae0();
    local_14._0_1_ = 8;
    FUN_0064e320();
    FUN_0064e790(local_54);
    local_14._0_1_ = 2;
    FUN_0064dfc0();
    local_14._0_1_ = 1;
    FUN_0064dfc0();
    local_14 = (uint)local_14._1_3_ << 8;
    FUN_0064dfc0();
  }
  local_14 = 0xffffffff;
  FUN_0064dfc0();
  ExceptionList = local_1c;
  return;
}

