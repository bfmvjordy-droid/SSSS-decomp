// rea decompile_all
// name: FUN_006742e0
// address: 0x6742e0
// body: available
// range: 0x6742e0-0x6744a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006742e0(uint param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  undefined8 uVar10;
  
  *(uint *)(in_ECX + 0xd0 + param_3 * 8) = param_1;
  *(undefined4 *)(in_ECX + 0xd4 + param_3 * 8) = param_2;
  if (param_3 != 3) {
    *(undefined4 *)(in_ECX + 0xa8) = 2;
    return;
  }
  uVar2 = *(uint *)(in_ECX + 0xd4);
  uVar5 = *(uint *)(in_ECX + 0xb4);
  uVar3 = *(uint *)(in_ECX + 0xd0);
  iVar7 = 0;
  uVar4 = *(uint *)(in_ECX + 0xb0);
  param_1 = 0;
  if ((uVar5 <= uVar2) && ((uVar5 < uVar2 || (uVar4 <= uVar3)))) {
    param_1 = uVar3 - uVar4;
    if ((uVar2 - uVar5 != (uint)(uVar3 < uVar4)) || (1000 < param_1)) {
      param_1 = 1000;
    }
    iVar7 = 1;
  }
  cVar8 = false;
  uVar2 = *(uint *)(in_ECX + 0xdc);
  uVar5 = *(uint *)(in_ECX + 0xbc);
  uVar3 = *(uint *)(in_ECX + 0xd8);
  uVar4 = *(uint *)(in_ECX + 0xb8);
  if ((uVar5 <= uVar2) && ((uVar5 < uVar2 || (uVar4 <= uVar3)))) {
    uVar6 = uVar3 - uVar4;
    if ((uVar2 - uVar5 != (uint)(uVar3 < uVar4)) || (1000 < uVar6)) {
      uVar6 = 1000;
    }
    cVar8 = CARRY4(param_1,uVar6);
    param_1 = param_1 + uVar6;
    iVar7 = iVar7 + 1;
  }
  uVar2 = *(uint *)(in_ECX + 0xe4);
  uVar5 = *(uint *)(in_ECX + 0xc4);
  uVar3 = *(uint *)(in_ECX + 0xe0);
  uVar4 = *(uint *)(in_ECX + 0xc0);
  if ((uVar5 <= uVar2) && ((uVar5 < uVar2 || (uVar4 <= uVar3)))) {
    uVar6 = uVar3 - uVar4;
    if ((uVar2 - uVar5 != (uint)(uVar3 < uVar4)) || (1000 < uVar6)) {
      uVar6 = 1000;
    }
    bVar9 = CARRY4(param_1,uVar6);
    param_1 = param_1 + uVar6;
    cVar8 = cVar8 + bVar9;
    iVar7 = iVar7 + 1;
  }
  uVar2 = *(uint *)(in_ECX + 0xec);
  uVar5 = *(uint *)(in_ECX + 0xcc);
  uVar3 = *(uint *)(in_ECX + 0xe8);
  uVar4 = *(uint *)(in_ECX + 200);
  if ((uVar5 <= uVar2) && ((uVar5 < uVar2 || (uVar4 <= uVar3)))) {
    uVar6 = uVar3 - uVar4;
    if ((uVar2 - uVar5 != (uint)(uVar3 < uVar4)) || (1000 < uVar6)) {
      uVar6 = 1000;
    }
    bVar9 = CARRY4(param_1,uVar6);
    param_1 = param_1 + uVar6;
    cVar8 = cVar8 + bVar9;
    iVar7 = iVar7 + 1;
  }
  if (iVar7 != 0) {
    uVar10 = __aulldiv(param_1,cVar8,iVar7,0);
    uVar5 = (uint)uVar10;
    puVar1 = (uint *)(in_ECX + 0x98);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(in_ECX + 0x8c) = (int)((ulonglong)uVar10 >> 0x20);
    *(int *)(in_ECX + 0x9c) = *(int *)(in_ECX + 0x9c) + (uint)(0xfffffffe < uVar2);
    puVar1 = (uint *)(in_ECX + 0x90);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(uint *)(in_ECX + 0x88) = uVar5;
    *(int *)(in_ECX + 0x94) =
         *(int *)(in_ECX + 0x94) + *(int *)(in_ECX + 0x8c) + (uint)CARRY4(uVar2,uVar5);
    if ((*(int *)(in_ECX + 0x9c) != 0) || (*(int *)(in_ECX + 0x98) != 0)) {
      uVar10 = __aulldiv(*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),
                         *(int *)(in_ECX + 0x98),*(int *)(in_ECX + 0x9c));
      *(undefined8 *)(in_ECX + 0xa0) = uVar10;
    }
  }
  *(undefined4 *)(in_ECX + 0xa8) = 2;
  return;
}

