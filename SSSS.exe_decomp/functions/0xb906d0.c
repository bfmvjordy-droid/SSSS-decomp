// rea decompile_all
// name: FUN_00b906d0
// address: 0xb906d0
// body: available
// range: 0xb906d0-0xb906ea inclusive
// range: 0xb906f0-0xb90708 inclusive
// range: 0xb90710-0xb90717 inclusive
// range: 0xb90720-0xb90c72 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb90c67 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b906d0(void)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  uint local_250;
  int local_23c;
  int local_234;
  undefined1 local_200 [512];
  
  local_23c = *(int *)(in_ECX + 0x28) * 3 + 1;
  while( true ) {
    piVar19 = *(int **)(in_ECX + 0x24);
    local_234 = 0;
    if (piVar19 == (int *)0x0) break;
    do {
      local_250 = 0;
      do {
        uVar7 = piVar19[local_250 + 5];
        if ((uVar7 & 0xfffffffc) != 0) {
          bVar10 = (byte)local_250;
          bVar9 = bVar10 * '\x02';
          iVar5 = piVar19[local_250 + 2];
          iVar2 = piVar19[(9 >> (bVar9 & 0x1f) & 3U) + 2];
          if (*(int *)(iVar5 + 8) < *(int *)(iVar2 + 8)) {
LAB_00b9076b:
            piVar15 = piVar19;
          }
          else {
            if (*(int *)(iVar5 + 8) <= *(int *)(iVar2 + 8)) {
              if ((*(int *)(iVar5 + 0xc) < *(int *)(iVar2 + 0xc)) ||
                 (*(int *)(iVar5 + 0xc) <= *(int *)(iVar2 + 0xc))) goto LAB_00b9076b;
            }
            bVar10 = (byte)uVar7 & 3;
            piVar15 = (int *)(uVar7 & 0xfffffffc);
          }
          if (((uint)*(ushort *)((int)piVar15 + 0x22) & 1 << (bVar10 & 0x1f) & 7) == 0) {
            iVar6 = *(int *)((uVar7 & 0xfffffffc) + 8 +
                            (0x12 >> ((byte)uVar7 & 3) * '\x02' & 3U) * 4);
            iVar16 = *(int *)(iVar6 + 0xc);
            uVar4 = 0x12 >> (bVar9 & 0x1f) & 3;
            iVar6 = *(int *)(iVar6 + 8);
            iVar12 = *(int *)(iVar5 + 8) - iVar6;
            iVar20 = *(int *)(piVar19[uVar4 + 2] + 8) - iVar6;
            iVar5 = *(int *)(iVar5 + 0xc) - iVar16;
            iVar6 = *(int *)(iVar2 + 8) - iVar6;
            iVar11 = *(int *)(piVar19[uVar4 + 2] + 0xc) - iVar16;
            iVar16 = *(int *)(iVar2 + 0xc) - iVar16;
            lVar3 = (longlong)(iVar20 * iVar5 - iVar11 * iVar12) *
                    (longlong)(iVar6 * iVar6 + iVar16 * iVar16) +
                    (longlong)(iVar20 * iVar20 + iVar11 * iVar11) *
                    (longlong)(iVar12 * iVar16 - iVar5 * iVar6) +
                    (longlong)(iVar12 * iVar12 + iVar5 * iVar5) *
                    (longlong)(iVar11 * iVar6 - iVar20 * iVar16);
            iVar5 = -((int)((ulonglong)lVar3 >> 0x20) + (uint)((int)lVar3 != 0));
            if ((iVar5 < 1) && (iVar5 < 0)) {
              iVar5 = piVar19[local_250 + 2];
              if (*(int *)(iVar5 + 8) < *(int *)(iVar2 + 8)) {
LAB_00b908b0:
                piVar15 = piVar19;
                uVar8 = local_250;
              }
              else {
                if (*(int *)(iVar5 + 8) <= *(int *)(iVar2 + 8)) {
                  if ((*(int *)(iVar5 + 0xc) < *(int *)(iVar2 + 0xc)) ||
                     (*(int *)(iVar5 + 0xc) <= *(int *)(iVar2 + 0xc))) goto LAB_00b908b0;
                }
                uVar8 = uVar7 & 3;
                piVar15 = (int *)(uVar7 & 0xfffffffc);
              }
              if (((uint)*(ushort *)((int)piVar15 + 0x22) & 1 << ((byte)uVar8 & 0x1f) & 7) == 0) {
                iVar2 = piVar19[uVar4 + 2];
                iVar6 = *(int *)((uVar7 & 0xfffffffc) + 8 +
                                (0x12 >> (char)(uVar7 & 3) * '\x02' & 3U) * 4);
                if ((0 < (*(int *)(iVar6 + 0xc) - *(int *)(iVar2 + 0xc)) *
                         (*(int *)(iVar5 + 8) - *(int *)(iVar2 + 8)) -
                         (*(int *)(iVar6 + 8) - *(int *)(iVar2 + 8)) *
                         (*(int *)(piVar19[local_250 + 2] + 0xc) - *(int *)(iVar2 + 0xc))) &&
                   (iVar5 = *(int *)((uVar7 & 0xfffffffc) + 8 + (uVar7 & 3) * 4),
                   0 < (*(int *)(iVar2 + 0xc) - *(int *)(iVar6 + 0xc)) *
                       (*(int *)(iVar5 + 8) - *(int *)(iVar6 + 8)) -
                       (*(int *)(iVar2 + 8) - *(int *)(iVar6 + 8)) *
                       (*(int *)(iVar5 + 0xc) - *(int *)(iVar6 + 0xc)))) {
                  iVar5 = *(int *)(piVar19[uVar4 + 2] + 8);
                  iVar2 = *(int *)(piVar19[(9 >> (char)uVar4 * '\x02' & 3U) + 2] + 8);
                  if ((iVar5 < iVar2) ||
                     (((iVar5 <= iVar2 &&
                       (*(int *)(piVar19[uVar4 + 2] + 0xc) <=
                        *(int *)(piVar19[(9 >> (char)uVar4 * '\x02' & 3U) + 2] + 0xc))) ||
                      (uVar7 = piVar19[uVar4 + 5], (uVar7 & 0xfffffffc) == 0)))) {
                    piVar15 = piVar19;
                    uVar8 = uVar4;
                  }
                  else {
                    uVar8 = uVar7 & 3;
                    piVar15 = (int *)(uVar7 & 0xfffffffc);
                  }
                  uVar17 = 1 << (sbyte)uVar8 & (uint)*(ushort *)((int)piVar15 + 0x22) & 7;
                  *(ushort *)((int)piVar15 + 0x22) =
                       *(ushort *)((int)piVar15 + 0x22) & (~(ushort)uVar17 | 0xfff8);
                  uVar7 = piVar19[local_250 + 5] & 0xfffffffc;
                  uVar8 = 0x12 >> ((byte)piVar19[local_250 + 5] & 3) * '\x02' & 3;
                  iVar5 = *(int *)(*(int *)(uVar7 + 8 + uVar8 * 4) + 8);
                  iVar2 = *(int *)(uVar7 + 8 + (9 >> (char)uVar8 * '\x02' & 3U) * 4);
                  iVar6 = *(int *)(iVar2 + 8);
                  if (((iVar6 <= iVar5) &&
                      ((iVar6 < iVar5 ||
                       (*(int *)(iVar2 + 0xc) < *(int *)(*(int *)(uVar7 + 8 + uVar8 * 4) + 0xc)))))
                     && (uVar13 = *(uint *)(uVar7 + 0x14 + uVar8 * 4), (uVar13 & 0xfffffffc) != 0))
                  {
                    uVar8 = uVar13 & 3;
                    uVar7 = uVar13 & 0xfffffffc;
                  }
                  uVar13 = 1 << (sbyte)uVar8 & (uint)*(ushort *)(uVar7 + 0x22) & 7;
                  *(ushort *)(uVar7 + 0x22) = *(ushort *)(uVar7 + 0x22) & (~(ushort)uVar13 | 0xfff8)
                  ;
                  uVar7 = piVar19[local_250 + 5] & 3;
                  uVar21 = piVar19[local_250 + 5] & 0xfffffffc;
                  uVar14 = 0x12 >> (char)uVar7 * '\x02' & 3;
                  piVar19[local_250 + 2] = *(int *)(uVar21 + 8 + uVar14 * 4);
                  *(int *)(uVar21 + 8 + uVar7 * 4) = piVar19[uVar4 + 2];
                  uVar18 = piVar19[uVar4 + 5] & 3;
                  uVar8 = piVar19[uVar4 + 5] & 0xfffffffc;
                  *(uint *)(uVar21 + 0x14 + uVar7 * 4) = uVar8 + uVar18;
                  if (uVar8 != 0) {
                    *(uint *)(uVar8 + 0x14 + uVar18 * 4) = uVar7 + uVar21;
                  }
                  uVar7 = *(uint *)(uVar21 + 0x14 + uVar14 * 4);
                  uVar8 = uVar7 & 3;
                  uVar7 = uVar7 & 0xfffffffc;
                  piVar19[local_250 + 5] = uVar8 + uVar7;
                  if (uVar7 != 0) {
                    *(uint *)(uVar7 + 0x14 + uVar8 * 4) = local_250 + (int)piVar19;
                  }
                  piVar19[uVar4 + 5] = uVar14 + uVar21;
                  if (uVar21 != 0) {
                    *(uint *)(uVar21 + 0x14 + uVar14 * 4) = uVar4 + (int)piVar19;
                  }
                  if (uVar17 != 0) {
                    uVar7 = piVar19[uVar4 + 5] & 0xfffffffc;
                    uVar8 = 9 >> ((byte)piVar19[uVar4 + 5] & 3) * '\x02' & 3;
                    iVar5 = *(int *)(uVar7 + 8 + (9 >> (char)uVar8 * '\x02' & 3U) * 4);
                    iVar2 = *(int *)(uVar7 + 8 + uVar8 * 4);
                    iVar6 = *(int *)(iVar2 + 8);
                    iVar16 = *(int *)(iVar5 + 8);
                    if (((iVar16 <= iVar6) &&
                        ((iVar16 < iVar6 || (*(int *)(iVar5 + 0xc) < *(int *)(iVar2 + 0xc))))) &&
                       (uVar17 = *(uint *)(uVar7 + 0x14 + uVar8 * 4), (uVar17 & 0xfffffffc) != 0)) {
                      uVar8 = uVar17 & 3;
                      uVar7 = uVar17 & 0xfffffffc;
                    }
                    uVar1 = *(ushort *)(uVar7 + 0x22);
                    *(ushort *)(uVar7 + 0x22) = ((1 << (sbyte)uVar8 | uVar1) ^ uVar1) & 7 ^ uVar1;
                  }
                  if (uVar13 != 0) {
                    uVar7 = 9 >> (char)uVar4 * '\x02' & 3;
                    iVar5 = *(int *)(piVar19[uVar7 + 2] + 8);
                    iVar2 = *(int *)(piVar19[(9 >> (char)uVar7 * '\x02' & 3U) + 2] + 8);
                    if ((iVar5 < iVar2) ||
                       (((iVar5 <= iVar2 &&
                         (*(int *)(piVar19[uVar7 + 2] + 0xc) <=
                          *(int *)(piVar19[(9 >> (char)uVar7 * '\x02' & 3U) + 2] + 0xc))) ||
                        (uVar4 = piVar19[uVar7 + 5], (uVar4 & 0xfffffffc) == 0)))) {
                      piVar15 = piVar19;
                    }
                    else {
                      uVar7 = uVar4 & 3;
                      piVar15 = (int *)(uVar4 & 0xfffffffc);
                    }
                    uVar1 = *(ushort *)((int)piVar15 + 0x22);
                    *(ushort *)((int)piVar15 + 0x22) =
                         ((1 << (sbyte)uVar7 | uVar1) ^ uVar1) & 7 ^ uVar1;
                  }
                  local_234 = local_234 + 1;
                }
              }
            }
          }
        }
        local_250 = local_250 + 1;
      } while ((int)local_250 < 3);
      piVar19 = (int *)*piVar19;
    } while (piVar19 != (int *)0x0);
    if ((local_234 == 0) || (local_23c = local_23c + -1, local_23c == 0)) break;
  }
  if (local_23c == 0) {
    FUN_009b79a0(local_200,0x200);
    FUN_009b7f80("Infinite cycle detected during triangulation");
    FUN_009b78c0(0xd26e67d,local_200,
                 "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/Triangulator/hkgpTriangulator.inl"
                 ,0x7f2);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  return;
}

