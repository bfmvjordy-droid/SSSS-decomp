// rea decompile_all
// name: FUN_0068abd0
// address: 0x68abd0
// body: available
// range: 0x68abd0-0x68ad63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0068abd0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar1 = FUN_0067f730();
  switch(uVar1) {
  case 0:
    uVar1 = FUN_0067f7c0();
    uVar6 = FUN_0067f780(uVar1);
    uVar8 = 0;
    uVar7 = FUN_0067f860(0,uVar6);
    uVar5 = FUN_0067f820(uVar7);
    uVar2 = FUN_0067f800(uVar5);
    FUN_0068c950(uVar2,uVar5,uVar7,uVar8,uVar6,uVar1);
    return 1;
  case 1:
    uVar1 = FUN_0067f8f0();
    uVar6 = FUN_0067f780(uVar1);
    uVar7 = FUN_0067f820(uVar6);
    FUN_0068ca10(uVar7,uVar6,uVar1);
    return 1;
  case 2:
    uVar1 = FUN_0067f7c0();
    uVar6 = FUN_0067f780(uVar1);
    uVar8 = 0xffffffff;
    uVar7 = FUN_0067f860(0xffffffff,uVar6);
    iVar4 = FUN_0067f740(uVar7);
    iVar4 = iVar4 + -1;
    uVar5 = FUN_0067f8d0(iVar4);
    uVar2 = FUN_0067f8c0(uVar5);
    FUN_0068cad0(uVar2,uVar5,iVar4,uVar7,uVar8,uVar6,uVar1);
    return 1;
  case 3:
    break;
  case 4:
    uVar1 = FUN_0067f7c0();
    iVar4 = FUN_0067f740(uVar1);
    iVar4 = iVar4 + -1;
    uVar6 = FUN_0067f8e0(iVar4);
    FUN_0068cc10(uVar6,iVar4,uVar1);
    return 1;
  case 5:
    uVar1 = FUN_0067f7c0();
    uVar6 = FUN_0067f780(uVar1);
    uVar7 = FUN_0067f820(uVar6);
    uVar5 = FUN_0067f800(uVar7);
    FUN_0068ccc0(uVar5,uVar7,uVar6,uVar1);
    return 1;
  case 6:
    uVar1 = FUN_0067f8f0();
    uVar6 = FUN_0067f780(uVar1);
    uVar7 = FUN_0067f820(uVar6);
    FUN_0068cd80(uVar7,uVar6,uVar1);
    return 1;
  default:
    return 0;
  }
  uVar3 = FUN_0067f740();
  if (uVar3 < 3) {
    FUN_0068cbb0(0);
    return 1;
  }
  uVar3 = FUN_0067f740();
  if (uVar3 < 5) {
    FUN_0068cbb0(1);
    return 1;
  }
  FUN_0068cbb0(2);
  return 1;
}

