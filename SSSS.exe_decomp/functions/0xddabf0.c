// rea decompile_all
// name: FUN_00ddabf0
// address: 0xddabf0
// body: available
// range: 0xddabf0-0xddad35 inclusive
// range: 0xddad3b-0xddb3d1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xddad2c with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xddad31 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00ddabf0(float *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  float fVar9;
  code *pcVar10;
  float fVar11;
  ushort uVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  char *pcVar22;
  undefined4 *local_12a4;
  float local_1250;
  float local_124c;
  float local_1248;
  float local_1244;
  float local_1240;
  float local_123c;
  float local_1238;
  float local_1234;
  float local_1214;
  undefined1 local_1210 [512];
  float local_1010 [1023];
  undefined4 uStack_14;
  
  uStack_14 = 0xddac00;
  iVar15 = (int)param_1[0x12] + param_2 * 4;
  if ((*(char *)((int)param_1[0x12] + 3 + param_2 * 4) == *(char *)(iVar15 + 2)) &&
     (*(char *)(iVar15 + 2) == *(char *)(iVar15 + 1))) {
    uVar13 = (uint)*(byte *)(iVar15 + 1);
  }
  else {
    iVar15 = ((int *)param_1[0x11])[1];
    uVar13 = 0;
    if (0 < iVar15) {
      pbVar14 = (byte *)(*(int *)param_1[0x11] + 3);
      do {
        if (((*pbVar14 & 1) == 0) && (param_2 == *pbVar14 >> 1)) goto LAB_00ddac68;
        uVar13 = uVar13 + 1;
        pbVar14 = pbVar14 + 4;
      } while ((int)uVar13 < iVar15);
    }
    uVar13 = 0xffffffff;
  }
LAB_00ddac68:
  FUN_00d9ce80(uVar13,&local_1250);
  uVar13 = (uint)*(byte *)((int)param_1[0x15] + 1 +
                          (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2);
  if (0xff < uVar13) {
    uVar13 = 0x100;
  }
  puVar2 = (ushort *)((int)param_1[0x15] + (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2);
  uVar18 = (uint)puVar2[1];
  uVar8 = *puVar2 >> 4;
  uVar12 = uVar8 & 3;
  if ((uVar8 & 3) == 0) {
    iVar15 = (int)param_1[0x14] + uVar18 * 8;
    iVar20 = 0;
    if (0 < (int)(uVar13 - 1)) {
      fVar11 = param_1[7] * 0.0 + param_1[3];
      fVar9 = *param_1;
      fVar3 = param_1[1];
      fVar4 = param_1[2];
      fVar5 = param_1[4];
      fVar6 = param_1[5];
      fVar7 = param_1[6];
      pfVar16 = local_1010 + 2;
      while( true ) {
        iVar17 = iVar20 * 8;
        uVar18 = *(uint *)(iVar15 + iVar20 * 8);
        uVar1 = *(uint *)(iVar15 + 4 + iVar20 * 8);
        iVar20 = iVar20 + 2;
        pfVar16[-2] = (float)(*(uint *)(iVar15 + iVar17) & 0x1fffff) * fVar5 + fVar9;
        pfVar16[-1] = (float)(uVar18 >> 0x15 | (uVar1 & 0x3ff) << 0xb) * fVar6 + fVar3;
        *pfVar16 = (float)(uVar1 >> 10) * fVar7 + fVar4;
        pfVar16[1] = fVar11;
        uVar18 = *(uint *)(iVar15 + -8 + iVar20 * 8);
        uVar1 = *(uint *)(iVar15 + -4 + iVar20 * 8);
        pfVar16[2] = (float)(*(uint *)(iVar15 + -8 + iVar20 * 8) & 0x1fffff) * fVar5 + fVar9;
        pfVar16[3] = fVar6 * (float)(uVar18 >> 0x15 | (uVar1 & 0x3ff) << 0xb) + fVar3;
        pfVar16[4] = (float)(uVar1 >> 10) * fVar7 + fVar4;
        pfVar16[5] = fVar11;
        if ((int)(uVar13 - 1) <= iVar20) break;
        pfVar16 = pfVar16 + 8;
      }
    }
    if (iVar20 < (int)uVar13) {
      uVar18 = *(uint *)(iVar15 + iVar20 * 8);
      uVar1 = *(uint *)(iVar15 + 4 + iVar20 * 8);
      local_1010[iVar20 * 4] =
           param_1[4] * (float)(*(uint *)(iVar15 + iVar20 * 8) & 0x1fffff) + *param_1;
      local_1010[iVar20 * 4 + 1] =
           (float)(uVar18 >> 0x15 | (uVar1 & 0x3ff) << 0xb) * param_1[5] + param_1[1];
      local_1010[iVar20 * 4 + 2] = (float)(uVar1 >> 10) * param_1[6] + param_1[2];
      local_1010[iVar20 * 4 + 3] = param_1[7] * 0.0 + param_1[3];
    }
  }
  else {
    if (uVar12 == 1) {
      iVar15 = (int)param_1[0x14] + uVar18 * 8;
      iVar20 = 0;
      fVar3 = (local_1240 - local_1250) * DAT_01ed3cc0;
      fVar4 = DAT_01ed3cc4 * (local_123c - local_124c);
      fVar9 = DAT_01ed3cc8 * (local_1238 - local_1248);
      local_1214 = DAT_01ed3ccc * (local_1234 - local_1244);
      if (0 < (int)(uVar13 - 1)) {
        fVar5 = local_1214 * 0.0 + local_1244;
        pfVar16 = local_1010 + 2;
        do {
          uVar18 = *(uint *)(iVar15 + 4 + iVar20 * 4);
          iVar17 = iVar20 - (iVar20 + 1U & 1);
          iVar20 = iVar20 + 2;
          pfVar16[-2] = (float)(uVar18 & 0x7ff) * fVar3 + local_1250;
          pfVar16[-1] = (float)(uVar18 >> 0xb & 0x7ff) * fVar4 + local_124c;
          *pfVar16 = (float)(uVar18 >> 0x16) * fVar9 + local_1248;
          pfVar16[1] = fVar5;
          uVar18 = *(uint *)(iVar15 + 4 + iVar17 * 4);
          pfVar16[2] = (float)(uVar18 & 0x7ff) * fVar3 + local_1250;
          pfVar16[3] = (float)(uVar18 >> 0xb & 0x7ff) * fVar4 + local_124c;
          pfVar16[4] = (float)(uVar18 >> 0x16) * fVar9 + local_1248;
          pfVar16[5] = fVar5;
          pfVar16 = pfVar16 + 8;
        } while (iVar20 < (int)(uVar13 - 1));
      }
      if ((int)uVar13 <= iVar20) goto LAB_00ddb321;
      pfVar16 = local_1010 + iVar20 * 4;
      uVar18 = *(uint *)(iVar15 + 4 + iVar20 * 4);
      *pfVar16 = fVar3 * (float)(uVar18 & 0x7ff) + local_1250;
      local_1010[iVar20 * 4 + 1] = (float)(uVar18 >> 0xb & 0x7ff) * fVar4 + local_124c;
      fVar9 = fVar9 * (float)(uVar18 >> 0x16);
    }
    else {
      if (uVar12 != 2) {
        FUN_009b79a0(local_1210,0x200);
        pcVar22 = " not implemented";
        uVar13 = *(ushort *)
                  ((int)param_1[0x15] + (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2) >> 4
                 & 3;
        FUN_009b7f80("Compression method #");
        FUN_009b8040(uVar13);
        FUN_009b7f80(pcVar22);
        iVar15 = FUN_009b7920(0x902f09ed,local_1210,
                              "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                              ,499);
        if (iVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        pcVar10 = (code *)swi(3);
        (*pcVar10)();
        return;
      }
      iVar15 = (int)param_1[0x14] + uVar18 * 8;
      uVar18 = 0;
      fVar3 = (local_1240 - local_1250) * DAT_01ed3cd0;
      fVar4 = (local_123c - local_124c) * DAT_01ed3cd4;
      fVar9 = (local_1238 - local_1248) * DAT_01ed3cd8;
      local_1214 = (local_1234 - local_1244) * DAT_01ed3cdc;
      if (0 < (int)(uVar13 - 1)) {
        fVar5 = local_1214 * 0.0 + local_1244;
        pfVar16 = local_1010 + 2;
        do {
          uVar8 = *(ushort *)(iVar15 + 6 + ((uVar18 & 0xfffffffc) - (uVar18 & 3)) * 2);
          uVar1 = uVar18 + 1;
          uVar18 = uVar18 + 2;
          pfVar16[-2] = (float)(uVar8 & 0x1f) * fVar3 + local_1250;
          pfVar16[-1] = fVar4 * (float)(uVar8 >> 5 & 0x1f) + local_124c;
          *pfVar16 = fVar9 * (float)(uVar8 >> 10) + local_1248;
          pfVar16[1] = fVar5;
          uVar8 = *(ushort *)(iVar15 + 6 + ((uVar1 & 0xfffffffc) - (uVar1 & 3)) * 2);
          pfVar16[2] = (float)(uVar8 & 0x1f) * fVar3 + local_1250;
          pfVar16[3] = fVar4 * (float)(uVar8 >> 5 & 0x1f) + local_124c;
          pfVar16[4] = fVar9 * (float)(uVar8 >> 10) + local_1248;
          pfVar16[5] = fVar5;
          pfVar16 = pfVar16 + 8;
        } while ((int)uVar18 < (int)(uVar13 - 1));
      }
      if ((int)uVar13 <= (int)uVar18) goto LAB_00ddb321;
      pfVar16 = local_1010 + uVar18 * 4;
      uVar8 = *(ushort *)(iVar15 + 6 + ((uVar18 & 0xfffffffc) - (uVar18 & 3)) * 2);
      *pfVar16 = fVar3 * (float)(uVar8 & 0x1f) + local_1250;
      local_1010[uVar18 * 4 + 1] = fVar4 * (float)(uVar8 >> 5 & 0x1f) + local_124c;
      fVar9 = fVar9 * (float)(uVar8 >> 10);
    }
    pfVar16[2] = fVar9 + local_1248;
    pfVar16[3] = local_1214 * 0.0 + local_1244;
  }
LAB_00ddb321:
  fVar9 = param_1[0x16];
  uVar18 = *(uint *)((int)param_1[0x11] + 0x54) & 0xff;
  iVar15 = 0;
  local_12a4 = (undefined4 *)0x0;
  iVar20 = uVar18 - 1;
  if (4 < uVar18) {
    do {
      iVar17 = iVar20 + iVar15 >> 1;
      iVar19 = param_2 - *(byte *)((int)fVar9 + 4 + iVar17 * 8);
      if (-1 < iVar19) {
        if (iVar19 < (int)(uint)*(byte *)((int)fVar9 + 5 + iVar17 * 8)) {
          local_12a4 = (undefined4 *)((int)fVar9 + iVar17 * 8);
          goto LAB_00ddb3ad;
        }
        iVar15 = iVar17 + 1;
        iVar17 = iVar20;
      }
      uVar18 = (iVar17 - iVar15) + 1;
      iVar20 = iVar17;
    } while (4 < (int)uVar18);
  }
  iVar20 = 0;
  puVar21 = (undefined4 *)((int)fVar9 + iVar15 * 8);
  if (0 < (int)uVar18) {
    do {
      if ((-1 < (int)(param_2 - *(byte *)(puVar21 + 1))) &&
         ((int)(param_2 - *(byte *)(puVar21 + 1)) < (int)(uint)*(byte *)((int)puVar21 + 5))) {
        local_12a4 = puVar21;
        break;
      }
      iVar20 = iVar20 + 1;
      puVar21 = puVar21 + 2;
    } while (iVar20 < (int)uVar18);
  }
LAB_00ddb3ad:
  FUN_00dd4590(local_1010,uVar13,*local_12a4,param_3);
  return;
}

