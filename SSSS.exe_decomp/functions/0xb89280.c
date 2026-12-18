// rea decompile_all
// name: FUN_00b89280
// address: 0xb89280
// body: available
// range: 0xb89280-0xb89528 inclusive
// range: 0xb89545-0xb89610 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb8951f with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb89524 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00b89280(int *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  bool bVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  byte bVar11;
  int in_ECX;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *local_244;
  uint local_238;
  int local_21c [3];
  undefined1 local_210 [524];
  
  *param_1 = *param_2;
  uVar13 = param_2[1];
  param_1[1] = uVar13;
  if (*(int *)(*param_1 + 8 + uVar13 * 4) == param_3) {
    return param_1;
  }
  iVar9 = *(int *)(param_3 + 0xc);
  iVar2 = *(int *)(param_3 + 8);
  puVar8 = (undefined4 *)*param_2;
  local_244 = *(undefined4 **)(in_ECX + 0x24);
  bVar7 = true;
  if (local_244 != (undefined4 *)0x0) {
    local_238 = uVar13;
    do {
      if (!bVar7) {
        uVar13 = 0;
        local_238 = 0;
        puVar8 = local_244;
        local_244 = (undefined4 *)*local_244;
      }
      iVar12 = *(int *)(puVar8[uVar13 + 2] + 0xc);
      iVar3 = *(int *)(puVar8[uVar13 + 2] + 8);
      for (iVar12 = (*(int *)(puVar8[(9 >> ((char)uVar13 * '\x02' & 0x1fU) & 3U) + 2] + 8) - iVar3)
                    * (iVar9 - iVar12) -
                    (*(int *)(puVar8[(9 >> ((char)uVar13 * '\x02' & 0x1fU) & 3U) + 2] + 0xc) -
                    iVar12) * (iVar2 - iVar3); iVar3 = *(int *)(in_ECX + 0x28), iVar12 < 0;
          iVar12 = (*(int *)(puVar8[(9 >> (char)uVar13 * '\x02' & 3U) + 2] + 8) - iVar3) *
                   (iVar9 - iVar12) -
                   (*(int *)(puVar8[(9 >> (char)uVar13 * '\x02' & 3U) + 2] + 0xc) - iVar12) *
                   (iVar2 - iVar3)) {
        puVar1 = puVar8 + uVar13 + 5;
        puVar8 = (undefined4 *)(*puVar1 & 0xfffffffc);
        uVar13 = 9 >> ((byte)*puVar1 & 3) * '\x02' & 3;
        iVar12 = *(int *)(puVar8[uVar13 + 2] + 0xc);
        iVar3 = *(int *)(puVar8[uVar13 + 2] + 8);
        local_238 = uVar13;
      }
      for (; 0 < iVar3; iVar3 = iVar3 + -1) {
        bVar11 = (char)uVar13 * '\x02';
        uVar13 = 0x12 >> (bVar11 & 0x1f) & 3;
        uVar15 = 9 >> (bVar11 & 0x1f) & 3;
        iVar4 = *(int *)(puVar8[uVar15 + 2] + 0xc);
        iVar5 = *(int *)(puVar8[uVar15 + 2] + 8);
        local_21c[0] = (*(int *)(puVar8[(9 >> (char)uVar15 * '\x02' & 3U) + 2] + 8) - iVar5) *
                       (iVar9 - iVar4) -
                       (*(int *)(puVar8[(9 >> (char)uVar15 * '\x02' & 3U) + 2] + 0xc) - iVar4) *
                       (iVar2 - iVar5);
        iVar4 = *(int *)(puVar8[uVar13 + 2] + 0xc);
        iVar5 = *(int *)(puVar8[uVar13 + 2] + 8);
        local_21c[1] = (*(int *)(puVar8[(9 >> (char)uVar13 * '\x02' & 3U) + 2] + 8) - iVar5) *
                       (iVar9 - iVar4) -
                       (*(int *)(puVar8[(9 >> (char)uVar13 * '\x02' & 3U) + 2] + 0xc) - iVar4) *
                       (iVar2 - iVar5);
        uVar14 = (uint)(local_21c[1] <= local_21c[0]);
        if (-1 < local_21c[uVar14]) {
          switch((-(local_21c[1] != 0) & 0xfcU) + (-(local_21c[0] != 0) & 0xfeU) + 6 + (iVar12 == 0)
                 & 7) {
          case 0:
          case 1:
          case 5:
            *param_1 = (int)puVar8;
            param_1[1] = local_238;
            return param_1;
          case 2:
          case 3:
            *param_1 = (int)puVar8;
            param_1[1] = uVar15;
            return param_1;
          case 4:
          case 6:
            *param_1 = (int)puVar8;
            param_1[1] = uVar13;
            return param_1;
          }
          if ((_DAT_0246d4c4 & 1) == 0) {
            _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
            DAT_0246d4bc = 0;
            DAT_0246d4c0 = 0;
          }
          iVar9 = DAT_0246d4c0;
          *param_1 = DAT_0246d4bc;
          param_1[1] = iVar9;
          return param_1;
        }
        uVar15 = *(uint *)(local_21c[uVar14 * 2 + -6] + 0x14 + local_21c[uVar14 * 2 + -5] * 4);
        iVar12 = -local_21c[uVar14];
        uVar13 = uVar15 & 3;
        puVar8 = (undefined4 *)(uVar15 & 0xfffffffc);
        local_238 = uVar13;
      }
      bVar7 = false;
    } while (local_244 != (undefined4 *)0x0);
  }
  FUN_009b79a0(local_210,0x200);
  FUN_009b7f80("Cycle detected during point location");
  iVar9 = FUN_009b7920(0xb8c66b5f,local_210,
                       "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/Triangulator/hkgpTriangulator.inl"
                       ,0x3aa);
  if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  pcVar6 = (code *)swi(3);
  piVar10 = (int *)(*pcVar6)();
  return piVar10;
}

