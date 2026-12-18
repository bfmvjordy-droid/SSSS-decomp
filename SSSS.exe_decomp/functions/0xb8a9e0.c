// rea decompile_all
// name: FUN_00b8a9e0
// address: 0xb8a9e0
// body: available
// range: 0xb8a9e0-0xb8ac67 inclusive
// range: 0xb8aca8-0xb8ade8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb8ac5e with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb8ac63 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b8a9e0(undefined4 *param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  sbyte sVar10;
  int in_ECX;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *local_240;
  uint local_238;
  int local_21c [3];
  undefined1 local_210 [524];
  
  puVar12 = *(undefined4 **)(in_ECX + 0x244 + ((param_3 >> 0xb) * 0x10 + (param_2 >> 0xb)) * 4);
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = *(undefined4 **)(in_ECX + 0x24);
  }
  local_240 = *(undefined4 **)(in_ECX + 0x24);
  uVar9 = 0;
  local_238 = 0;
  bVar6 = true;
  if (local_240 != (undefined4 *)0x0) {
    do {
      if (!bVar6) {
        uVar9 = 0;
        local_238 = 0;
        puVar12 = local_240;
        local_240 = (undefined4 *)*local_240;
      }
      iVar11 = *(int *)(puVar12[uVar9 + 2] + 0xc);
      iVar2 = *(int *)(puVar12[uVar9 + 2] + 8);
      for (iVar11 = (*(int *)(puVar12[(9 >> (char)uVar9 * '\x02' & 3U) + 2] + 8) - iVar2) *
                    (param_3 - iVar11) -
                    (*(int *)(puVar12[(9 >> (char)uVar9 * '\x02' & 3U) + 2] + 0xc) - iVar11) *
                    (param_2 - iVar2); iVar2 = *(int *)(in_ECX + 0x28), iVar11 < 0;
          iVar11 = (*(int *)(puVar12[(9 >> (char)uVar9 * '\x02' & 3U) + 2] + 8) - iVar2) *
                   (param_3 - iVar11) -
                   (*(int *)(puVar12[(9 >> (char)uVar9 * '\x02' & 3U) + 2] + 0xc) - iVar11) *
                   (param_2 - iVar2)) {
        puVar1 = puVar12 + uVar9 + 5;
        puVar12 = (undefined4 *)(*puVar1 & 0xfffffffc);
        uVar9 = 9 >> ((byte)*puVar1 & 3) * '\x02' & 3;
        iVar11 = *(int *)(puVar12[uVar9 + 2] + 0xc);
        iVar2 = *(int *)(puVar12[uVar9 + 2] + 8);
        local_238 = uVar9;
      }
      for (; 0 < iVar2; iVar2 = iVar2 + -1) {
        sVar10 = (char)uVar9 * '\x02';
        uVar9 = 0x12 >> sVar10 & 3;
        uVar14 = 9 >> sVar10 & 3;
        iVar3 = *(int *)(puVar12[uVar14 + 2] + 0xc);
        iVar4 = *(int *)(puVar12[uVar14 + 2] + 8);
        local_21c[0] = (*(int *)(puVar12[(9 >> (char)uVar14 * '\x02' & 3U) + 2] + 8) - iVar4) *
                       (param_3 - iVar3) -
                       (*(int *)(puVar12[(9 >> (char)uVar14 * '\x02' & 3U) + 2] + 0xc) - iVar3) *
                       (param_2 - iVar4);
        iVar3 = *(int *)(puVar12[uVar9 + 2] + 0xc);
        iVar4 = *(int *)(puVar12[uVar9 + 2] + 8);
        local_21c[1] = (*(int *)(puVar12[(9 >> (char)uVar9 * '\x02' & 3U) + 2] + 8) - iVar4) *
                       (param_3 - iVar3) -
                       (*(int *)(puVar12[(9 >> (char)uVar9 * '\x02' & 3U) + 2] + 0xc) - iVar3) *
                       (param_2 - iVar4);
        uVar13 = (uint)(local_21c[1] <= local_21c[0]);
        if (-1 < local_21c[uVar13]) {
          switch((-(local_21c[1] != 0) & 0xfcU) + (-(local_21c[0] != 0) & 0xfeU) + 6 + (iVar11 == 0)
                 & 7) {
          case 0:
            param_1[1] = puVar12;
            *param_1 = 0;
            param_1[2] = local_238;
            return;
          case 1:
            *param_1 = 1;
            param_1[2] = local_238;
            param_1[1] = puVar12;
            return;
          case 2:
            *param_1 = 1;
            param_1[2] = uVar14;
            param_1[1] = puVar12;
            return;
          case 3:
            *param_1 = 2;
            param_1[1] = puVar12;
            param_1[2] = uVar14;
            return;
          case 4:
            *param_1 = 1;
            param_1[1] = puVar12;
            param_1[2] = uVar9;
            return;
          case 5:
            param_1[1] = puVar12;
            *param_1 = 2;
            param_1[2] = local_238;
            return;
          case 6:
            *param_1 = 2;
            param_1[2] = uVar9;
            param_1[1] = puVar12;
            return;
          }
          if ((_DAT_0246d4c4 & 1) == 0) {
            _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
            DAT_0246d4bc = 0;
            DAT_0246d4c0 = 0;
          }
          uVar8 = DAT_0246d4c0;
          uVar7 = DAT_0246d4bc;
          *param_1 = 3;
          param_1[1] = uVar7;
          param_1[2] = uVar8;
          return;
        }
        iVar11 = -local_21c[uVar13];
        uVar9 = *(uint *)(local_21c[uVar13 * 2 + -6] + 0x14 + local_21c[uVar13 * 2 + -5] * 4);
        puVar12 = (undefined4 *)(uVar9 & 0xfffffffc);
        uVar9 = uVar9 & 3;
        local_238 = uVar9;
      }
      bVar6 = false;
    } while (local_240 != (undefined4 *)0x0);
  }
  FUN_009b79a0(local_210,0x200);
  FUN_009b7f80("Cycle detected during point location");
  iVar11 = FUN_009b7920(0xb8c66b5f,local_210,
                        "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/Triangulator/hkgpTriangulator.inl"
                        ,0x3aa);
  if (iVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

