// rea decompile_all
// name: FUN_00740780
// address: 0x740780
// body: available
// range: 0x740780-0x7408ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00740780(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_14 [2];
  int local_c;
  undefined4 local_8;
  
  iVar1 = FUN_00745ae0();
  FUN_00768f90();
  local_8 = FUN_00740420();
  uVar2 = FUN_0073cec0();
  FUN_00732930();
  local_14[0] = *(undefined4 *)(local_c + 0xc);
  uVar3 = FUN_0073cee0();
  switch(uVar3) {
  case 0:
    local_8 = FUN_0073cf20();
    uVar3 = FUN_00742ca0();
    *(undefined4 *)(iVar1 + 0x108) = uVar3;
    uVar3 = FUN_00742cb0((int)*(short *)(iVar1 + 0x182));
    *(undefined4 *)(iVar1 + 0x104) = uVar3;
    FUN_0076b000(uVar2,local_14,0,iVar1);
    FUN_0073cec0();
    return;
  case 1:
    local_8 = FUN_0073cf20();
    uVar3 = FUN_00742cd0((int)*(short *)(iVar1 + 0x182));
    *(undefined4 *)(iVar1 + 0x108) = uVar3;
    uVar3 = FUN_00742cf0((int)*(short *)(iVar1 + 0x182));
    *(undefined4 *)(iVar1 + 0x104) = uVar3;
    uVar3 = 2;
    break;
  case 2:
    iVar4 = FUN_00739d40();
    iVar5 = *(int *)(iVar1 + 0x130) * 0xd0;
    *(undefined4 *)(iVar1 + 0x108) = *(undefined4 *)(iVar4 + 0x48 + iVar5);
    *(undefined4 *)(iVar1 + 0x104) =
         *(undefined4 *)(*(int *)(iVar4 + iVar5 + 0x5c) + *(short *)(iVar1 + 0x182) * 4);
    FUN_0076b000(uVar2,local_14,6,iVar1);
    FUN_0073cec0();
    return;
  case 3:
    iVar5 = FUN_00739d40();
    iVar6 = *(int *)(iVar1 + 0x130) * 0xd0;
    iVar4 = *(short *)(iVar1 + 0x182) * 4;
    *(undefined4 *)(iVar1 + 0x108) = *(undefined4 *)(iVar4 + *(int *)(iVar6 + 0x70 + iVar5));
    *(undefined4 *)(iVar1 + 0x104) = *(undefined4 *)(iVar4 + *(int *)(iVar6 + iVar5 + 0x74));
    uVar3 = 8;
    break;
  default:
    goto switchD_007407cc_default;
  }
  FUN_0076aab0(uVar2,local_14,uVar3,iVar1);
switchD_007407cc_default:
  FUN_0073cec0();
  return;
}

