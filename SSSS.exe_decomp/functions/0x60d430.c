// rea decompile_all
// name: FUN_0060d430
// address: 0x60d430
// body: available
// range: 0x60d430-0x60d53a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0060d430(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  uVar3 = FUN_0060ba60();
  uVar8 = *(uint *)(in_ECX + 8);
  uVar4 = param_1;
  if ((uVar3 >> 2) - uVar8 < param_1) {
    uVar9 = FUN_0060a160();
    uVar8 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar4 = (uint)uVar9;
  }
  uVar7 = uVar8 >> 1;
  if (uVar7 < 8) {
    uVar7 = 8;
  }
  if ((uVar4 < uVar7) && (uVar8 <= (uVar3 >> 2) - uVar7)) {
    uVar4 = uVar7;
    param_1 = uVar7;
  }
  iVar1 = in_ECX + 0x15;
  uVar3 = *(uint *)(in_ECX + 0xc) >> 2;
  iVar5 = FUN_0060ce70(uVar8 + uVar4);
  uVar6 = FUN_0060bb10(*(int *)(in_ECX + 4) + uVar3 * 4,
                       *(int *)(in_ECX + 4) + *(int *)(in_ECX + 8) * 4,iVar5 + uVar3 * 4,iVar1);
  iVar2 = *(int *)(in_ECX + 4);
  if (param_1 < uVar3) {
    FUN_0060bb10(iVar2,iVar2 + param_1 * 4,uVar6,iVar1);
    uVar6 = FUN_0060bb10(*(int *)(in_ECX + 4) + param_1 * 4,*(int *)(in_ECX + 4) + uVar3 * 4,iVar5,
                         iVar1,param_1,0,iVar1);
    FUN_0060cf40(uVar6);
  }
  else {
    uVar6 = FUN_0060bb10(iVar2,iVar2 + uVar3 * 4,uVar6,iVar1,param_1 - uVar3,0);
    FUN_0060cf40(uVar6);
    FUN_0060cf40(iVar5,uVar3,0,iVar1);
  }
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_0060ba70(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  *(int *)(in_ECX + 4) = iVar5;
  return;
}

