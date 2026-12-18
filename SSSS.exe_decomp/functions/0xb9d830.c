// rea decompile_all
// name: FUN_00b9d830
// address: 0xb9d830
// body: available
// range: 0xb9d830-0xb9d89c inclusive
// range: 0xb9d8db-0xb9dbe7 inclusive
// range: 0xb9dbf0-0xb9dcc5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb9d898 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b9d830(int *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  int local_244;
  undefined4 local_240;
  undefined4 local_23c;
  int local_238;
  undefined4 local_234;
  undefined4 local_230;
  int local_22c;
  int *local_228;
  int local_224;
  int local_220;
  undefined **local_21c;
  int iStack_218;
  uint uStack_214;
  undefined1 local_210 [524];
  
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    FUN_009b79a0(local_210,0x200);
    iVar8 = param_1[8];
    FUN_009b7f80("Flip edge ");
    FUN_009b8180(iVar8);
    FUN_009b7890(0,local_210,0,0);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
    return 1;
  }
  local_224 = *(int *)(*(int *)(*param_1 + 8 + param_1[1] * 4) + 8);
  local_220 = *(int *)(*(int *)(*param_1 + 8 + (9 >> ((char)param_1[1] * '\x02' & 0x1fU) & 3U) * 4)
                      + 8);
  puVar4 = (undefined4 *)(local_224 * 0x30 + *(int *)(in_ECX + 0xb0));
  uVar7 = local_220 * 0x30 + *(int *)(in_ECX + 0xb0);
  local_234 = 0;
  local_230 = 0;
  local_22c = -0x80000000;
  local_228 = (int *)in_ECX;
  FUN_00b9bf70(puVar4 + 3);
  local_240 = 0;
  local_23c = 0;
  local_238 = -0x80000000;
  FUN_00b9b7b0(puVar4);
  piVar2 = local_228;
  if (*(int *)((int)local_228 + 0x48) != 0) {
    cVar3 = (**(code **)(**(int **)((int)local_228 + 0x48) + 0x14))(param_1,&local_234);
    if (cVar3 == '\0') goto LAB_00b9d9b6;
    if (*(int *)((int)local_228 + 0x48) != 0) goto LAB_00b9da2c;
  }
  cVar3 = FUN_00b9a6c0(local_224,local_220,param_1 + 4,&local_234);
  if (cVar3 != '\0') {
LAB_00b9da2c:
    if (*(char *)((int)local_228 + 0x45) != '\0') {
      FUN_009e3090(&PTR_vftable_01b05524,puVar4[6],puVar4[7]);
      puVar4[7] = 0;
      if (-1 < (int)puVar4[8]) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar4[6],puVar4[8] * 4);
      }
      puVar4[6] = 0;
      puVar4[8] = 0x80000000;
    }
    *(byte *)(uVar7 + 0x28) = *(byte *)(uVar7 + 0x28) | *(byte *)(puVar4 + 10);
    *(int *)(uVar7 + 0x24) = param_1[8];
    FUN_009fe890(&local_240);
    FUN_00b9fa40(&local_234);
    puVar4[4] = 0;
    if (-1 < (int)puVar4[5]) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar4[3],puVar4[5] * 4);
    }
    puVar4[3] = 0;
    puVar4[5] = 0x80000000;
    puVar4[1] = 0;
    if (-1 < (int)puVar4[2]) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*puVar4,puVar4[2] * 4);
    }
    *puVar4 = 0;
    puVar4[2] = 0x80000000;
    piVar5 = (int *)(*(int *)(*(int *)((int)local_228 + 0x4c) + 8) + local_220 * 0x10);
    local_228 = param_1 + 4;
    *piVar5 = param_1[4];
    piVar5[1] = param_1[5];
    piVar5[2] = param_1[6];
    iVar8 = 0;
    piVar5[3] = param_1[7];
    if (0 < *(int *)(uVar7 + 0x10)) {
      do {
        FUN_00b9a0b0(*(undefined4 *)(*(int *)(uVar7 + 0xc) + iVar8 * 4));
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(uVar7 + 0x10));
    }
    uStack_214 = -(uint)(*(char *)((int)piVar2 + 0x45) != '\0') & uVar7;
    local_21c = hkgpCgoInternal::ICollapse::vftable;
    iStack_218 = (int)piVar2;
    FUN_00b96470(*param_1,param_1[1],0,&local_21c);
    if (*(char *)((int)piVar2 + 0x45) != '\0') {
      piVar5 = *(int **)(uVar7 + 0x18);
      iVar8 = *(int *)(*(int *)((int)piVar2 + 0xbc) + 0x28 + *piVar5 * 0x30);
      if (1 < *(int *)(uVar7 + 0x1c)) {
        local_244 = *(int *)(uVar7 + 0x1c) + -1;
        do {
          piVar5 = piVar5 + 1;
          iVar6 = *(int *)(*(int *)((int)piVar2 + 0xbc) + 0x28 + *piVar5 * 0x30);
          if (iVar6 < iVar8) {
            iVar8 = iVar6;
          }
          local_244 = local_244 + -1;
        } while (local_244 != 0);
      }
      iVar6 = 0;
      if (0 < *(int *)(uVar7 + 0x1c)) {
        do {
          iVar1 = iVar6 * 4;
          iVar6 = iVar6 + 1;
          *(int *)(*(int *)(*(int *)(uVar7 + 0x18) + iVar1) * 0x30 + 0x28 +
                  *(int *)((int)piVar2 + 0xbc)) = iVar8;
        } while (iVar6 < *(int *)(uVar7 + 0x1c));
      }
      if (*(int *)((int)piVar2 + 0x34) != 0) {
        (**(code **)(**(int **)((int)piVar2 + 0x34) + 0xc))
                  (*(undefined4 *)(uVar7 + 0x18),*(undefined4 *)(uVar7 + 0x1c),iVar8);
      }
    }
    if (*(int *)((int)piVar2 + 0x34) != 0) {
      (**(code **)(**(int **)((int)piVar2 + 0x34) + 8))(local_224,local_220,local_228,param_1[8]);
    }
    local_21c = hkgpIndexedMesh::IVertexRemoval::vftable;
    local_23c = 0;
    if (-1 < local_238) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_240,local_238 * 4);
    }
    local_240 = 0;
    local_238 = 0x80000000;
    local_230 = 0;
    if (-1 < local_22c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_234,local_22c * 4);
    }
    return 1;
  }
LAB_00b9d9b6:
  FUN_00b9b3e0(param_1);
  local_23c = 0;
  if (-1 < local_238) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_240,local_238 * 4);
  }
  local_240 = 0;
  local_238 = 0x80000000;
  local_230 = 0;
  if (-1 < local_22c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_234,local_22c * 4);
  }
  return 0;
}

