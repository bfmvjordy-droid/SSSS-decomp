// rea decompile_all
// name: FUN_0064cf10
// address: 0x64cf10
// body: available
// range: 0x64cf10-0x64d0ec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0064cf10(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_30 [32];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f11910;
  local_10 = ExceptionList;
  uVar5 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && (param_1 != param_2)) {
    ExceptionList = &local_10;
    FUN_0064bb00();
    local_8 = 0;
    uVar1 = FUN_00649e90();
    FUN_0064c530(uVar1);
    iVar2 = FUN_00649e90();
    if (iVar2 != 0) {
      do {
        puVar3 = (undefined4 *)FUN_00649eb0(uVar5);
        uVar8 = 0x3f800000;
        iVar2 = FUN_00649eb0(uVar5);
        uVar1 = *(undefined4 *)(iVar2 + 8);
        iVar2 = FUN_00649eb0(uVar5);
        uVar7 = *(undefined4 *)(iVar2 + 4);
        uVar6 = *puVar3;
        FUN_00649eb0(uVar5);
        FUN_0064a550(uVar6,uVar7,uVar1,uVar8);
        uVar5 = uVar5 + 1;
        uVar4 = FUN_00649e90();
      } while (uVar5 < uVar4);
    }
    uVar1 = FUN_00649e90();
    FUN_0064c530(uVar1);
    uVar5 = 0;
    iVar2 = FUN_00649e90();
    if (iVar2 != 0) {
      do {
        puVar3 = (undefined4 *)FUN_00649eb0(uVar5);
        uVar8 = 0x3f800000;
        iVar2 = FUN_00649eb0(uVar5);
        uVar1 = *(undefined4 *)(iVar2 + 8);
        iVar2 = FUN_00649eb0(uVar5);
        uVar7 = *(undefined4 *)(iVar2 + 4);
        uVar6 = *puVar3;
        FUN_00649eb0(uVar5);
        FUN_0064a550(uVar6,uVar7,uVar1,uVar8);
        uVar5 = uVar5 + 1;
        uVar4 = FUN_00649e90();
      } while (uVar5 < uVar4);
    }
    uVar1 = FUN_00649e90();
    FUN_0064c530(uVar1);
    uVar5 = 0;
    iVar2 = FUN_00649e90();
    if (iVar2 != 0) {
      do {
        puVar3 = (undefined4 *)FUN_00649eb0(uVar5);
        uVar8 = 0x3f800000;
        uVar1 = puVar3[2];
        uVar7 = puVar3[1];
        uVar6 = *puVar3;
        FUN_00649eb0(uVar5);
        FUN_0064a550(uVar6,uVar7,uVar1,uVar8);
        uVar5 = uVar5 + 1;
        uVar4 = FUN_00649e90();
      } while (uVar5 < uVar4);
    }
    FUN_0064bb00();
    local_8._0_1_ = 1;
    FUN_0064c2b0();
    FUN_0064cb80(local_30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0064c070();
    local_8 = 0xffffffff;
    FUN_0064c070();
  }
  ExceptionList = local_10;
  return;
}

