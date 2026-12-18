// rea decompile_all
// name: FUN_007a4a90
// address: 0x7a4a90
// body: available
// range: 0x7a4a90-0x7a4c7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a4a90(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float10 fVar7;
  
  FUN_00607c90();
  FUN_00505350();
  iVar4 = FUN_00570220(10);
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)thunk_FUN_004181e0();
    uVar6 = FUN_007a3d50(*puVar5);
    FUN_007a3620(uVar6,0);
    FUN_007a9ba0();
    FUN_007abe70();
    fVar7 = (float10)FUN_0041bf60(0x3f000000);
    fVar1 = (float)fVar7;
    fVar7 = (float10)FUN_0041bf40(0x3f000000);
    fVar2 = (float)fVar7;
    FUN_007aaab0(param_1,0x12,0x22,fVar1,(float)fVar7,0);
    FUN_007aaab0(param_1,0x22,0x1e,fVar1,fVar2,1);
    fVar3 = -fVar1;
    FUN_007aaab0(param_1,0x12,0x22,fVar2,fVar3,0);
    FUN_007aaab0(param_1,0x22,0x1f,fVar2,fVar3,1);
    fVar2 = -fVar2;
    FUN_007aaab0(param_1,0x12,0x22,fVar3,fVar2,0);
    FUN_007aaab0(param_1,0x22,0x20,fVar3,fVar2,1);
    FUN_007aaab0(param_1,0x12,0x22,fVar2,fVar1,0);
    FUN_007aaab0(param_1,0x22,0x21,fVar2,fVar1,1);
    FUN_006a67c0(0,0,0x1e,0);
    FUN_006a67c0(0,1,0x1f,0);
    FUN_006a67c0(0,2,0x20,0);
    FUN_006a67c0(0,3,0x21,0);
    FUN_006a6980(0,0x24);
    FUN_006a6030();
    FUN_006a7f30(0x3f800000,0x3f800000);
    FUN_007a37a0(uVar6);
  }
  return;
}

