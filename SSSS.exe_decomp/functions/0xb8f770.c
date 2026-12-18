// rea decompile_all
// name: FUN_00b8f770
// address: 0xb8f770
// body: available
// range: 0xb8f770-0xb8fdec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb8fdcb to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * FUN_00b8f770(void)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  longlong lVar4;
  char cVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  int in_ECX;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int local_240;
  int local_234;
  int local_228;
  uint local_224;
  uint local_220;
  uint local_21c;
  uint *local_20c;
  uint local_208;
  undefined1 local_200 [512];
  
  local_240 = *(int *)(in_ECX + 0x34);
  local_234 = *(int *)(in_ECX + 0x28) * 3 + 1;
  do {
    uVar3 = *(uint *)(*(int *)(in_ECX + 0x30) + -8 + *(int *)(in_ECX + 0x34) * 8);
    puVar1 = (uint *)(*(int *)(in_ECX + 0x30) + -8 + *(int *)(in_ECX + 0x34) * 8);
    puVar6 = (uint *)puVar1[1];
    uVar21 = *(uint *)(uVar3 + 0x14 + (int)puVar6 * 4);
    if ((uVar21 & 0xfffffffc) == 0) {
LAB_00b8fd64:
      *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + -1;
      iVar17 = local_240 + -1;
    }
    else {
      iVar17 = *(int *)(uVar3 + 8 + (9 >> ((char)puVar6 * '\x02' & 0x1fU) & 3U) * 4);
      iVar16 = *(int *)(*(int *)(uVar3 + 8 + (int)puVar6 * 4) + 8);
      iVar7 = *(int *)(iVar17 + 8);
      if (iVar16 < iVar7) {
LAB_00b8f7e8:
        uVar21 = uVar3;
      }
      else {
        if (iVar16 <= iVar7) {
          iVar16 = *(int *)(*(int *)(uVar3 + 8 + (int)puVar6 * 4) + 0xc);
          iVar17 = *(int *)(iVar17 + 0xc);
          if ((iVar16 < iVar17) || (iVar16 <= iVar17)) goto LAB_00b8f7e8;
        }
        puVar6 = (uint *)(uVar21 & 3);
        uVar21 = uVar21 & 0xfffffffc;
      }
      puVar6 = (uint *)((uint)*(ushort *)(uVar21 + 0x22) & 1 << ((byte)puVar6 & 0x1f));
      if (((uint)puVar6 & 7) != 0) goto LAB_00b8fd64;
      uVar21 = puVar1[1];
      uVar10 = *(uint *)(uVar3 + 0x14 + uVar21 * 4);
      bVar11 = (char)uVar21 * '\x02';
      iVar17 = *(int *)((uVar10 & 0xfffffffc) + 8 + (0x12 >> ((byte)uVar10 & 3) * '\x02' & 3U) * 4);
      iVar16 = *(int *)(iVar17 + 8);
      iVar7 = *(int *)(uVar3 + 8 + (9 >> (bVar11 & 0x1f) & 3U) * 4);
      iVar20 = *(int *)(uVar3 + 8 + uVar21 * 4);
      iVar19 = *(int *)(uVar3 + 8 + (0x12 >> (bVar11 & 0x1f) & 3U) * 4);
      iVar17 = *(int *)(iVar17 + 0xc);
      iVar12 = *(int *)(iVar19 + 0xc) - iVar17;
      iVar13 = *(int *)(iVar20 + 0xc) - iVar17;
      iVar19 = *(int *)(iVar19 + 8) - iVar16;
      iVar20 = *(int *)(iVar20 + 8) - iVar16;
      iVar16 = *(int *)(iVar7 + 8) - iVar16;
      iVar17 = *(int *)(iVar7 + 0xc) - iVar17;
      iVar7 = (int)lVar4;
      lVar4 = (longlong)(iVar19 * iVar13 - iVar12 * iVar20) *
              (longlong)(iVar16 * iVar16 + iVar17 * iVar17) +
              (longlong)(iVar19 * iVar19 + iVar12 * iVar12) *
              (longlong)(iVar20 * iVar17 - iVar13 * iVar16) +
              (longlong)(iVar20 * iVar20 + iVar13 * iVar13) *
              (longlong)(iVar12 * iVar16 - iVar19 * iVar17);
      puVar6 = (uint *)-iVar7;
      iVar17 = -((int)((ulonglong)lVar4 >> 0x20) + (uint)(iVar7 != 0));
      if ((0 < iVar17) || (-1 < iVar17)) goto LAB_00b8fd64;
      uVar3 = *puVar1;
      local_20c = (uint *)puVar1[1];
      *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + -1;
      uVar21 = *(uint *)(uVar3 + 0x14 + (int)local_20c * 4);
      iVar17 = local_240 + -1;
      puVar6 = local_20c;
      if ((uVar21 & 0xfffffffc) != 0) {
        iVar16 = *(int *)(uVar3 + 8 + (int)local_20c * 4);
        bVar11 = (char)local_20c * '\x02';
        iVar7 = *(int *)(uVar3 + 8 + (9 >> (bVar11 & 0x1f) & 3U) * 4);
        iVar20 = *(int *)(iVar7 + 8);
        if (*(int *)(iVar16 + 8) < iVar20) {
LAB_00b8f97b:
          uVar10 = uVar3;
        }
        else {
          if (*(int *)(iVar16 + 8) <= iVar20) {
            iVar7 = *(int *)(iVar7 + 0xc);
            if ((*(int *)(iVar16 + 0xc) < iVar7) || (*(int *)(iVar16 + 0xc) <= iVar7))
            goto LAB_00b8f97b;
          }
          puVar6 = (uint *)(uVar21 & 3);
          uVar10 = uVar21 & 0xfffffffc;
        }
        puVar6 = (uint *)(1 << ((byte)puVar6 & 0x1f));
        if (((uint)*(ushort *)(uVar10 + 0x22) & (uint)puVar6 & 7) == 0) {
          local_220 = uVar21 & 3;
          local_224 = uVar21 & 0xfffffffc;
          uVar21 = 0x12 >> (bVar11 & 0x1f) & 3;
          iVar7 = *(int *)(uVar3 + 8 + uVar21 * 4);
          iVar20 = *(int *)(local_224 + 8 + (0x12 >> (char)local_220 * '\x02' & 3U) * 4);
          iVar19 = *(int *)(iVar7 + 0xc);
          iVar7 = *(int *)(iVar7 + 8);
          puVar6 = (uint *)(*(int *)(iVar20 + 0xc) - iVar19);
          if (0 < (*(int *)(iVar16 + 8) - iVar7) * (int)puVar6 -
                  (*(int *)(iVar16 + 0xc) - iVar19) * (*(int *)(iVar20 + 8) - iVar7)) {
            iVar16 = *(int *)(local_224 + 8 + local_220 * 4);
            puVar6 = (uint *)(*(int *)(iVar16 + 0xc) - *(int *)(iVar20 + 0xc));
            if (0 < (*(int *)(*(int *)(uVar3 + 8 + uVar21 * 4) + 0xc) - *(int *)(iVar20 + 0xc)) *
                    (*(int *)(iVar16 + 8) - *(int *)(iVar20 + 8)) -
                    (*(int *)(*(int *)(uVar3 + 8 + uVar21 * 4) + 8) - *(int *)(iVar20 + 8)) *
                    (int)puVar6) {
              cVar5 = (char)uVar21;
              iVar17 = *(int *)(uVar3 + 8 + uVar21 * 4);
              iVar16 = *(int *)(uVar3 + 8 + (9 >> cVar5 * '\x02' & 3U) * 4);
              iVar7 = *(int *)(iVar17 + 8);
              iVar20 = *(int *)(iVar16 + 8);
              if ((iVar7 < iVar20) ||
                 (((iVar7 <= iVar20 && (*(int *)(iVar17 + 0xc) <= *(int *)(iVar16 + 0xc))) ||
                  (uVar10 = *(uint *)(uVar3 + 0x14 + uVar21 * 4), (uVar10 & 0xfffffffc) == 0)))) {
                uVar8 = uVar21;
                uVar10 = uVar3;
              }
              else {
                uVar8 = uVar10 & 3;
                uVar10 = uVar10 & 0xfffffffc;
              }
              uVar8 = 1 << (sbyte)uVar8 & (uint)*(ushort *)(uVar10 + 0x22) & 7;
              *(ushort *)(uVar10 + 0x22) = *(ushort *)(uVar10 + 0x22) & (~(ushort)uVar8 | 0xfff8);
              uVar10 = *(uint *)(uVar3 + 0x14 + (int)local_20c * 4);
              uVar9 = uVar10 & 0xfffffffc;
              uVar10 = 0x12 >> ((byte)uVar10 & 3) * '\x02' & 3;
              iVar17 = *(int *)(*(int *)(uVar9 + 8 + uVar10 * 4) + 8);
              iVar16 = *(int *)(uVar9 + 8 + (9 >> (char)uVar10 * '\x02' & 3U) * 4);
              iVar7 = *(int *)(iVar16 + 8);
              if (((iVar7 <= iVar17) &&
                  ((iVar7 < iVar17 ||
                   (*(int *)(iVar16 + 0xc) < *(int *)(*(int *)(uVar9 + 8 + uVar10 * 4) + 0xc))))) &&
                 (uVar14 = *(uint *)(uVar9 + 0x14 + uVar10 * 4), (uVar14 & 0xfffffffc) != 0)) {
                uVar10 = uVar14 & 3;
                uVar9 = uVar14 & 0xfffffffc;
              }
              uVar14 = 1 << (sbyte)uVar10 & (uint)*(ushort *)(uVar9 + 0x22) & 7;
              *(ushort *)(uVar9 + 0x22) = *(ushort *)(uVar9 + 0x22) & (~(ushort)uVar14 | 0xfff8);
              uVar10 = *(uint *)(uVar3 + 0x14 + (int)local_20c * 4);
              uVar9 = uVar10 & 3;
              uVar10 = uVar10 & 0xfffffffc;
              uVar15 = 0x12 >> (char)uVar9 * '\x02' & 3;
              *(undefined4 *)(uVar3 + 8 + (int)local_20c * 4) =
                   *(undefined4 *)(uVar10 + 8 + uVar15 * 4);
              *(undefined4 *)(uVar10 + 8 + uVar9 * 4) = *(undefined4 *)(uVar3 + 8 + uVar21 * 4);
              local_208 = *(uint *)(uVar3 + 0x14 + uVar21 * 4);
              uVar18 = local_208 & 3;
              local_208 = local_208 & 0xfffffffc;
              *(uint *)(uVar10 + 0x14 + uVar9 * 4) = local_208 + uVar18;
              if (local_208 != 0) {
                *(uint *)(local_208 + 0x14 + uVar18 * 4) = uVar9 + uVar10;
              }
              local_21c = *(uint *)(uVar10 + 0x14 + uVar15 * 4);
              uVar9 = local_21c & 3;
              local_21c = local_21c & 0xfffffffc;
              *(uint *)(uVar3 + 0x14 + (int)local_20c * 4) = local_21c + uVar9;
              if (local_21c != 0) {
                *(uint *)(local_21c + 0x14 + uVar9 * 4) = (int)local_20c + uVar3;
              }
              *(uint *)(uVar3 + 0x14 + uVar21 * 4) = uVar10 + uVar15;
              if (uVar10 != 0) {
                *(uint *)(uVar10 + 0x14 + uVar15 * 4) = uVar3 + uVar21;
              }
              if (uVar8 != 0) {
                uVar10 = *(uint *)(uVar3 + 0x14 + uVar21 * 4);
                uVar8 = uVar10 & 0xfffffffc;
                uVar10 = 9 >> ((byte)uVar10 & 3) * '\x02' & 3;
                iVar17 = *(int *)(uVar8 + 8 + (9 >> (char)uVar10 * '\x02' & 3U) * 4);
                iVar16 = *(int *)(*(int *)(uVar8 + 8 + uVar10 * 4) + 8);
                iVar7 = *(int *)(iVar17 + 8);
                if (((iVar7 <= iVar16) &&
                    ((iVar7 < iVar16 ||
                     (*(int *)(iVar17 + 0xc) < *(int *)(*(int *)(uVar8 + 8 + uVar10 * 4) + 0xc)))))
                   && (uVar9 = *(uint *)(uVar8 + 0x14 + uVar10 * 4), (uVar9 & 0xfffffffc) != 0)) {
                  uVar10 = uVar9 & 3;
                  uVar8 = uVar9 & 0xfffffffc;
                }
                uVar2 = *(ushort *)(uVar8 + 0x22);
                *(ushort *)(uVar8 + 0x22) = ((1 << (sbyte)uVar10 | uVar2) ^ uVar2) & 7 ^ uVar2;
              }
              if (uVar14 != 0) {
                uVar10 = 9 >> cVar5 * '\x02' & 3;
                iVar17 = *(int *)(uVar3 + 8 + (9 >> (char)uVar10 * '\x02' & 3U) * 4);
                iVar16 = *(int *)(uVar3 + 8 + uVar10 * 4);
                iVar7 = *(int *)(iVar16 + 8);
                iVar20 = *(int *)(iVar17 + 8);
                if ((iVar7 < iVar20) ||
                   (((iVar7 <= iVar20 && (*(int *)(iVar16 + 0xc) <= *(int *)(iVar17 + 0xc))) ||
                    (uVar8 = *(uint *)(uVar3 + 0x14 + uVar10 * 4), (uVar8 & 0xfffffffc) == 0)))) {
                  uVar8 = uVar3;
                }
                else {
                  uVar10 = uVar8 & 3;
                  uVar8 = uVar8 & 0xfffffffc;
                }
                uVar2 = *(ushort *)(uVar8 + 0x22);
                *(ushort *)(uVar8 + 0x22) = ((1 << (sbyte)uVar10 | uVar2) ^ uVar2) & 7 ^ uVar2;
              }
              iVar17 = *(int *)(in_ECX + 0x34) + 2;
              uVar10 = *(uint *)(in_ECX + 0x38) & 0x3fffffff;
              if ((int)uVar10 < iVar17) {
                iVar16 = uVar10 * 2;
                if (iVar17 < iVar16) {
                  iVar17 = iVar16;
                }
                puVar6 = (uint *)FUN_009afb80(&local_228,&PTR_vftable_01b05524,
                                              (int *)(in_ECX + 0x30),iVar17,8);
                if (local_228 == 1) {
                  *(undefined1 *)(in_ECX + 0x648) = 1;
                  return puVar6;
                }
              }
              else {
                local_228 = 0;
              }
              iVar17 = *(int *)(in_ECX + 0x34);
              *(int *)(in_ECX + 0x34) = iVar17 + 2;
              puVar6 = (uint *)(*(int *)(in_ECX + 0x30) + iVar17 * 8);
              *puVar6 = uVar3;
              puVar6[1] = 9 >> cVar5 * '\x02' & 3;
              uVar3 = *(uint *)(uVar3 + 0x14 + uVar21 * 4);
              puVar6[2] = uVar3 & 0xfffffffc;
              puVar6[3] = 0x12 >> ((byte)uVar3 & 3) * '\x02' & 3;
              iVar17 = local_240 + 1;
            }
          }
        }
      }
    }
    local_240 = iVar17;
    if ((local_240 < 1) || (local_234 = local_234 + -1, local_234 == 0)) {
      if (local_234 == 0) {
        FUN_009b79a0(local_200,0x200);
        FUN_009b7f80("Infinite cycle detected during triangulation");
        FUN_009b78c0(0xd26e67e,local_200,
                     "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/Triangulator/hkgpTriangulator.inl"
                     ,0x8ec);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      return puVar6;
    }
  } while( true );
}

