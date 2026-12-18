// rea decompile_all
// name: FUN_00ecc9a0
// address: 0xecc9a0
// body: available
// range: 0xecc9a0-0xecc9d9 inclusive
// range: 0xecc9e0-0xecd019 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xeccefa to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ecc9a0(int param_1,int *param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_270;
  int local_26c;
  int local_268;
  uint local_264;
  uint local_260;
  uint local_25c;
  undefined4 *local_258;
  uint local_254;
  uint local_250;
  uint local_24c;
  int local_248;
  int local_244;
  uint local_240 [4];
  int local_230;
  int local_22c;
  undefined1 local_228 [24];
  undefined1 local_210 [524];
  
  uVar7 = 0;
  local_258 = (undefined4 *)0x0;
  local_254 = 0;
  local_250 = 0x80000000;
  local_268 = 0;
  local_264 = 0;
  local_260 = 0x80000000;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      FUN_00ecc800(uVar7);
      if (local_264 == (local_260 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b0551c,&local_268,0x10);
      }
      if (local_264 * 0x10 + local_268 != 0) {
        FUN_00ecc820(local_240);
      }
      local_264 = local_264 + 1;
      FUN_00ecec10();
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0xc));
  }
  local_248 = 0;
  local_25c = 0;
  if (param_3 == '\0') {
    if (*(int *)(param_1 + 0x18) == 0) goto LAB_00eccf01;
    local_26c = 0;
    do {
      puVar8 = (uint *)(*(int *)(param_1 + 0x14) + local_26c);
      FUN_00ec5860(*puVar8,puVar8[1],puVar8[2]);
      uVar7 = *puVar8;
      uVar6 = puVar8[1];
      local_22c = FUN_00ec4ea0(uVar6);
      uVar1 = puVar8[2];
      local_244 = FUN_00ec4ea0(uVar1);
      local_230 = FUN_00ec4ea0(uVar7);
      if ((((local_22c == 0) || (cVar2 = FUN_00ec4de0(local_228,&local_270), cVar2 == '\0')) &&
          ((local_244 == 0 || (cVar2 = FUN_00ec4de0(local_228,&local_270), cVar2 == '\0')))) &&
         ((local_230 == 0 || (cVar2 = FUN_00ec4de0(local_228,&local_270), cVar2 == '\0')))) {
        local_24c = local_254;
        local_240[0] = uVar7;
        local_240[1] = uVar6;
        local_240[2] = uVar1;
        FUN_00ec5860(uVar7,uVar6,uVar1);
        iVar3 = 0;
        do {
          uVar7 = local_240[iVar3];
          iVar3 = iVar3 + 1;
          FUN_00ecc520(local_240[iVar3 % 3],local_228,local_24c,0);
          FUN_00ecc520(uVar7,local_228,local_24c,1);
        } while (iVar3 < 3);
        if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
        }
        *(uint *)(*param_2 + param_2[1] * 4) = local_24c;
        param_2[1] = param_2[1] + 1;
        puVar9 = (undefined4 *)(*(int *)(param_1 + 0x14) + local_26c);
        if (local_254 == (local_250 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_258,0x10);
        }
        puVar5 = local_258 + local_254 * 4;
        *puVar5 = *puVar9;
        puVar5[1] = puVar9[1];
        puVar5[2] = puVar9[2];
        puVar5[3] = puVar9[3];
        local_254 = local_254 + 1;
      }
      else {
        if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
        }
        *(uint *)(*param_2 + param_2[1] * 4) = local_270;
        param_2[1] = param_2[1] + 1;
        local_248 = local_248 + 1;
      }
      local_26c = local_26c + 0x10;
      local_25c = local_25c + 1;
    } while (local_25c < *(uint *)(param_1 + 0x18));
  }
  else {
    if (*(int *)(param_1 + 0x18) == 0) goto LAB_00eccf01;
    local_26c = 0;
    do {
      puVar8 = (uint *)(*(int *)(param_1 + 0x14) + local_26c);
      FUN_00ec5860(*puVar8,puVar8[1],puVar8[2]);
      local_270 = *puVar8;
      uVar7 = puVar8[1];
      local_230 = FUN_00ec4ea0(uVar7);
      uVar6 = puVar8[2];
      local_244 = FUN_00ec4ea0(uVar6);
      local_22c = FUN_00ec4ea0(local_270);
      if ((((local_230 == 0) || (cVar2 = FUN_00ec4e40(local_228,&local_24c), cVar2 == '\0')) &&
          ((local_244 == 0 || (cVar2 = FUN_00ec4e40(local_228,&local_24c), cVar2 == '\0')))) &&
         ((local_22c == 0 || (cVar2 = FUN_00ec4e40(local_228,&local_24c), cVar2 == '\0')))) {
        uVar1 = local_270;
        local_240[0] = local_270;
        local_270 = local_254;
        local_240[1] = uVar7;
        local_240[2] = uVar6;
        FUN_00ec5860(uVar1,uVar7,uVar6);
        iVar3 = 0;
        do {
          uVar7 = local_240[iVar3];
          iVar3 = iVar3 + 1;
          FUN_00ecc520(local_240[iVar3 % 3],local_228,local_270,0);
          FUN_00ecc520(uVar7,local_228,local_270,1);
        } while (iVar3 < 3);
        if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
        }
        *(uint *)(*param_2 + param_2[1] * 4) = local_270;
        param_2[1] = param_2[1] + 1;
        puVar9 = (undefined4 *)(*(int *)(param_1 + 0x14) + local_26c);
        if (local_254 == (local_250 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_258,0x10);
        }
        puVar5 = local_258 + local_254 * 4;
        *puVar5 = *puVar9;
        puVar5[1] = puVar9[1];
        puVar5[2] = puVar9[2];
        puVar5[3] = puVar9[3];
        local_254 = local_254 + 1;
      }
      else {
        if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
        }
        *(uint *)(*param_2 + param_2[1] * 4) = local_24c;
        param_2[1] = param_2[1] + 1;
        local_248 = local_248 + 1;
      }
      local_26c = local_26c + 0x10;
      local_25c = local_25c + 1;
    } while (local_25c < *(uint *)(param_1 + 0x18));
  }
  iVar3 = local_248;
  if (0 < local_248) {
    FUN_009b79a0(local_210,0x200);
    uVar4 = *(undefined4 *)(param_1 + 0x18);
    pcVar11 = " triangles.";
    pcVar10 = " duplicate triangles out of a total of ";
    FUN_009b7f80("Removed ");
    FUN_009b8040(iVar3);
    FUN_009b7f80(pcVar10);
    FUN_009b8040(uVar4);
    FUN_009b7f80(pcVar11);
    FUN_009b7890(0xffffffff,local_210,"Misc\\hkGeometryUtils.cpp",0x2ff);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
LAB_00eccf01:
  uVar7 = *(uint *)(param_1 + 0x1c);
  if ((int)(uVar7 & 0x3fffffff) < (int)local_254) {
    if (-1 < (int)uVar7) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*(undefined4 *)(param_1 + 0x14),uVar7 << 4);
    }
    local_25c = local_254 << 4;
    uVar4 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_25c);
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    *(int *)(param_1 + 0x1c) = (int)(local_25c + ((int)local_25c >> 0x1f & 0xfU)) >> 4;
  }
  *(uint *)(param_1 + 0x18) = local_254;
  puVar9 = *(undefined4 **)(param_1 + 0x14);
  uVar7 = local_264;
  if (0 < (int)local_254) {
    puVar5 = local_258;
    uVar6 = local_254;
    do {
      *puVar9 = *puVar5;
      puVar9[1] = puVar5[1];
      puVar9[2] = puVar5[2];
      puVar9[3] = puVar5[3];
      puVar5 = puVar5 + 4;
      puVar9 = puVar9 + 4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  while (-1 < (int)(uVar7 - 1)) {
    FUN_00ecec10();
    uVar7 = uVar7 - 1;
  }
  local_264 = 0;
  if (-1 < (int)local_260) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_268,local_260 << 4);
  }
  local_268 = 0;
  local_260 = 0x80000000;
  local_254 = 0;
  if (-1 < (int)local_250) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_258,local_250 << 4);
  }
  return;
}

