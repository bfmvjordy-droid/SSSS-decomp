// rea decompile_all
// name: FUN_006dde70
// address: 0x6dde70
// body: available
// range: 0x6dde70-0x6de00c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006dde70(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  FUN_00607c90();
  uVar1 = FUN_00526ec0();
  switch(uVar1) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    iVar2 = FUN_005b0790();
    if (iVar2 == 0) goto switchD_006dde84_default;
    uVar1 = 1;
    break;
  case 2:
    iVar2 = FUN_005b0790();
    if (iVar2 == 0) goto switchD_006dde84_default;
    uVar1 = 2;
    break;
  case 3:
    iVar2 = FUN_005b0790();
    if (iVar2 == 0) goto switchD_006dde84_default;
    uVar1 = 3;
    break;
  case 4:
    iVar2 = FUN_005b0790();
    if (iVar2 == 0) goto switchD_006dde84_default;
    uVar1 = 4;
    break;
  case 5:
    iVar2 = FUN_005b0790();
    if (iVar2 == 0) goto switchD_006dde84_default;
    uVar1 = 5;
    break;
  case 6:
    iVar2 = FUN_005b0790();
    if (iVar2 == 0) goto switchD_006dde84_default;
    uVar1 = 6;
    break;
  case 7:
    uVar1 = 7;
    break;
  default:
    goto switchD_006dde84_default;
  }
  FUN_00725d40(uVar1,1);
switchD_006dde84_default:
  FUN_007296e0();
  uVar3 = FUN_00727b60();
  uVar4 = FUN_007251f0(1);
  if (uVar3 <= uVar4) {
    uVar5 = 0;
    uVar1 = 0x78;
    FUN_007296e0(0x78,0);
    FUN_007289a0(uVar1,uVar5);
  }
  FUN_007296e0();
  uVar3 = FUN_00727b60();
  uVar4 = FUN_007251f0(2);
  if (uVar3 <= uVar4) {
    uVar5 = 0;
    uVar1 = 0x79;
    FUN_007296e0(0x79,0);
    FUN_007289a0(uVar1,uVar5);
  }
  FUN_007296e0();
  uVar3 = FUN_00727b60();
  uVar4 = FUN_007251f0(3);
  if (uVar3 <= uVar4) {
    uVar5 = 0;
    uVar1 = 0x7a;
    FUN_007296e0(0x7a,0);
    FUN_007289a0(uVar1,uVar5);
  }
  FUN_007296e0();
  uVar3 = FUN_00727b60();
  uVar4 = FUN_007251f0(4);
  if (uVar3 <= uVar4) {
    uVar5 = 0;
    uVar1 = 0x7b;
    FUN_007296e0(0x7b,0);
    FUN_007289a0(uVar1,uVar5);
  }
  FUN_007296e0();
  uVar3 = FUN_00727b60();
  uVar4 = FUN_007251f0(5);
  if (uVar3 <= uVar4) {
    uVar5 = 0;
    uVar1 = 0x7c;
    FUN_007296e0(0x7c,0);
    FUN_007289a0(uVar1,uVar5);
  }
  FUN_007296e0();
  uVar3 = FUN_00727b60();
  uVar4 = FUN_007251f0(6);
  if (uVar3 <= uVar4) {
    uVar5 = 0;
    uVar1 = 0x7d;
    FUN_007296e0(0x7d,0);
    FUN_007289a0(uVar1,uVar5);
  }
  return;
}

