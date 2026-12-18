// rea decompile_all
// name: FUN_007a7930
// address: 0x7a7930
// body: available
// range: 0x7a7930-0x7a7b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a7930(byte param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_24 [12];
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f195d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  local_18 = FUN_00505350();
  if (local_18 != 0) {
    uVar1 = FUN_007a57e0(1,0x1000000,0x4000,0x200,in_ECX,FUN_007a3db0,"RenderPass::renderBegin");
    *(undefined4 *)(in_ECX + 0x41f0) = uVar1;
    FUN_00604f70(uVar1);
    FUN_00505450();
    local_14 = (undefined4 *)thunk_FUN_004181e0();
    uVar1 = FUN_005f7250();
    *local_14 = uVar1;
    iVar2 = FUN_007a3d50(uVar1);
    *(undefined4 *)(iVar2 + 0x6c) = 1;
    *(undefined4 *)(iVar2 + 0x70) = 0;
    *(undefined4 *)(iVar2 + 0x60) = 0xffffffff;
    *(undefined4 *)(iVar2 + 100) = 0xffffffff;
    if ((param_1 & 0x20) != 0) {
      uVar1 = FUN_007a57e0(1,&LAB_01000401,0x4000,0x200,in_ECX,FUN_007a43c0,
                           "RenderPass::renderDummyShadow");
      *(undefined4 *)(in_ECX + 0x41f8) = uVar1;
      FUN_00604f70(uVar1);
      FUN_00505450();
      local_14 = (undefined4 *)thunk_FUN_004181e0();
      uVar1 = FUN_005f7250();
      *local_14 = uVar1;
      iVar2 = FUN_007a3d50(uVar1);
      *(undefined4 *)(iVar2 + 0x6c) = 5;
      *(undefined4 *)(iVar2 + 0x70) = 1;
      FUN_006a5dd0();
      local_8 = 0;
      FUN_00602450(2);
      FUN_006024c0(7);
      FUN_006024a0(0xffffffff);
      FUN_00602460(0,0x30);
      FUN_00602480(0x31);
      uVar1 = FUN_00602530(0x33,local_24);
      *(undefined4 *)(iVar2 + 0x60) = uVar1;
      *(undefined4 *)(iVar2 + 100) = 0xffffffff;
      local_8 = 0xffffffff;
      FUN_006a64d0();
    }
    uVar1 = FUN_007a57e0(0,0x5000000,0x400,0x100,in_ECX,&LAB_007a7560,"RenderPass::updateYebisTask")
    ;
    *(undefined4 *)(in_ECX + 0x41f4) = uVar1;
    FUN_00604f70(uVar1);
    FUN_00505450();
    local_14 = (undefined4 *)thunk_FUN_004181e0();
    uVar1 = FUN_005f7250();
    *local_14 = uVar1;
    iVar2 = FUN_007a3d50(uVar1);
    *(undefined4 *)(iVar2 + 0x6c) = 7;
    *(undefined4 *)(iVar2 + 0x70) = 0;
    FUN_006a5dd0();
    FUN_006024c0(3);
    FUN_006024a0(0xffffffff);
    *(undefined4 *)(iVar2 + 0x60) = 0xffffffff;
    *(undefined4 *)(iVar2 + 100) = 0xffffffff;
    FUN_006a64d0();
  }
  ExceptionList = local_10;
  return;
}

