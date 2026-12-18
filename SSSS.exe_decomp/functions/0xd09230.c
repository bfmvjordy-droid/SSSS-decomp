// rea decompile_all
// name: FUN_00d09230
// address: 0xd09230
// body: available
// range: 0xd09230-0xd092fc inclusive
// range: 0xd09300-0xd0946c inclusive
// range: 0xd09470-0xd09549 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd09288 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xd0928d to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00d09230(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte bVar7;
  int in_ECX;
  int iVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  char local_221;
  undefined1 local_210 [524];
  
  uVar10 = 0;
  if (*(int *)(in_ECX + 0x44) != 0) {
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Shape already baked! Cannot add more instances.");
    iVar3 = FUN_009b7920(0x153ea950,local_210,"Collide\\StaticCompound\\hkpStaticCompoundShape.cpp",
                         0x5e);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar1 = (code *)swi(3);
    iVar3 = (*pcVar1)();
    return iVar3;
  }
  local_221 = '\x01';
  cVar2 = (**(code **)(*param_1 + 0x10))();
  if (cVar2 == '\0') {
    piVar4 = (int *)(**(code **)(*param_1 + 0x3c))();
    uVar11 = FUN_009ddf50(param_1,0xffffffff);
    if (uVar11 == 0xffffffff) {
      uVar11 = 0;
      for (uVar5 = (**(code **)(*piVar4 + 8))(); uVar5 != 0xffffffff;
          uVar5 = (**(code **)(*piVar4 + 0xc))(uVar5)) {
        if (uVar11 <= uVar5) {
          uVar11 = uVar5;
        }
      }
      FUN_009dde90(&PTR_vftable_01b05524,param_1,uVar11);
    }
    while (uVar11 = uVar11 >> 1, uVar11 != 0) {
      local_221 = local_221 + '\x01';
    }
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
  }
  else {
    uVar10 = 1;
  }
  cVar2 = FUN_009b9220(&DAT_01b06270,0x3a83126f);
  uVar11 = uVar10;
  if ((cVar2 == '\0') &&
     (uVar11 = uVar10 | 2,
     (DAT_01b055f8 != (float)param_2[10] || DAT_01b055f4 != (float)param_2[9]) ||
     DAT_01b055f0 != (float)param_2[8])) {
    uVar11 = uVar10 | 6;
    if (0.0 <= (float)param_2[9]) {
      bVar9 = 0;
    }
    else {
      bVar9 = 2;
    }
    if (0.0 <= (float)param_2[10]) {
      bVar7 = 0;
    }
    else {
      bVar7 = 4;
    }
    switch(bVar7 | bVar9 | (float)param_2[8] < 0.0) {
    case 1:
    case 2:
    case 4:
    case 7:
      uVar11 = uVar10 | 0xe;
    }
  }
  iVar3 = *(int *)(in_ECX + 0x24) + 1;
  iVar8 = 1;
  while (iVar3 = iVar3 >> 1, iVar3 != 0) {
    iVar8 = iVar8 + 1;
  }
  cVar2 = *(char *)(in_ECX + 0x18);
  if (*(char *)(in_ECX + 0x18) <= local_221) {
    cVar2 = local_221;
  }
  if (0x20 < cVar2 + iVar8) {
    return -1;
  }
  *(char *)(in_ECX + 0x18) = cVar2;
  if (*(uint *)(in_ECX + 0x24) == (*(uint *)(in_ECX + 0x28) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x20),0x40);
  }
  iVar3 = *(int *)(in_ECX + 0x24);
  *(int *)(in_ECX + 0x24) = iVar3 + 1;
  puVar6 = (undefined4 *)(iVar3 * 0x40 + *(int *)(in_ECX + 0x20));
  *puVar6 = *param_2;
  puVar6[1] = param_2[1];
  puVar6[2] = param_2[2];
  puVar6[3] = param_2[3];
  puVar6[4] = param_2[4];
  puVar6[5] = param_2[5];
  puVar6[6] = param_2[6];
  puVar6[7] = param_2[7];
  puVar6[8] = param_2[8];
  puVar6[9] = param_2[9];
  puVar6[10] = param_2[10];
  puVar6[0xc] = param_1;
  puVar6[0xb] = 0x3f000000;
  puVar6[3] = uVar11 | 0x3f000000;
  puVar6[0xd] = 0;
  puVar6[0xe] = 0xffffffff;
  puVar6[0xf] = 0;
  if (*(char *)(in_ECX + 0x19) == '\x01') {
    FUN_0060bc10();
  }
  return *(int *)(in_ECX + 0x24) + -1;
}

