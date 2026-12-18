// rea decompile_all
// name: FUN_00b08580
// address: 0xb08580
// body: available
// range: 0xb08580-0xb091fa inclusive
// range: 0xb09200-0xb09494 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb0942f with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb09434 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_00b08580(undefined1 *param_1,float param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  code *pcVar3;
  ushort uVar4;
  ushort uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ushort uVar10;
  int iVar11;
  float *pfVar12;
  float fVar13;
  undefined4 uVar14;
  float *pfVar15;
  int iVar16;
  undefined1 *puVar17;
  int in_ECX;
  uint uVar18;
  uint extraout_ECX;
  float10 extraout_ST0;
  float10 fVar19;
  undefined8 uVar20;
  float *local_2b0;
  uint local_2ac;
  uint local_2a8;
  float local_2a4;
  float *local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_278;
  float local_274;
  float local_270 [6];
  float local_258;
  char local_251;
  undefined4 local_250;
  char local_249;
  undefined4 uStack_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  undefined1 local_230 [4];
  float local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  float local_218;
  float local_214;
  undefined1 local_210 [524];
  
  local_2a4 = _DAT_01b056e0 * param_2;
  puVar1 = *(undefined4 **)(in_ECX + 8);
  local_228 = *puVar1;
  local_224 = puVar1[1];
  local_220 = puVar1[2];
  local_21c = puVar1[3];
  local_249 = *(char *)((int)puVar1 + 0x1a6);
  local_251 = *(char *)(puVar1 + 0x69);
  uVar20 = FUN_00b02c50();
  switch((int)uVar20) {
  case 0:
    local_2a8 = 0x80000000;
    local_2b0 = (float *)0x0;
    local_2ac = 0;
    iVar16 = *(int *)((int)((ulonglong)uVar20 >> 0x20) + 0x20);
    local_290 = *(float *)(iVar16 + 0x10);
    local_28c = *(float *)(iVar16 + 0x14);
    local_288 = *(float *)(iVar16 + 0x18);
    local_284 = *(float *)(iVar16 + 0x1c);
    FUN_009afb80(&local_22c,&PTR_vftable_01b05524,&local_2b0,6,0x10);
    local_2ac = 6;
    *local_2b0 = DAT_01b05790 * local_2a4 + local_290;
    local_2b0[1] = local_2a4 * DAT_01b05794 + local_28c;
    local_2b0[2] = local_2a4 * DAT_01b05798 + local_288;
    local_2b0[3] = local_2a4 * DAT_01b0579c + local_284;
    fVar13 = -local_2a4;
    local_2b0[4] = DAT_01b05790 * fVar13 + local_290;
    local_2b0[5] = DAT_01b05794 * fVar13 + local_28c;
    local_2b0[6] = DAT_01b05798 * fVar13 + local_288;
    local_2b0[7] = fVar13 * DAT_01b0579c + local_284;
    local_2b0[8] = local_2a4 * DAT_01b057a0 + local_290;
    local_2b0[9] = local_2a4 * DAT_01b057a4 + local_28c;
    local_2b0[10] = local_2a4 * DAT_01b057a8 + local_288;
    local_298 = 2.24208e-44;
    local_2b0[0xb] = local_2a4 * DAT_01b057ac + local_284;
    local_2b0[0xc] = DAT_01b057a0 * fVar13 + local_290;
    local_2b0[0xd] = DAT_01b057a4 * fVar13 + local_28c;
    local_2b0[0xe] = DAT_01b057a8 * fVar13 + local_288;
    local_2b0[0xf] = fVar13 * DAT_01b057ac + local_284;
    local_2b0[0x10] = local_2a4 * DAT_01b057b0 + local_290;
    local_2b0[0x11] = local_2a4 * DAT_01b057b4 + local_28c;
    local_2b0[0x12] = local_2a4 * DAT_01b057b8 + local_288;
    local_2b0[0x13] = local_2a4 * DAT_01b057bc + local_284;
    local_2b0[0x14] = fVar13 * DAT_01b057b0 + local_290;
    local_2b0[0x15] = fVar13 * DAT_01b057b4 + local_28c;
    local_2b0[0x16] = fVar13 * DAT_01b057b8 + local_288;
    local_2b0[0x17] = fVar13 * DAT_01b057bc + local_284;
    local_2a0 = local_2b0;
    local_29c = 8.40779e-45;
    FUN_00b05db0(&local_2a0,&local_228);
    break;
  case 1:
    local_2b0 = (float *)0x0;
    local_2ac = 0;
    local_2a8 = 0x80000000;
    FUN_009afb80(local_230,&PTR_vftable_01b05524,&local_2b0,10,0x10);
    FUN_00b07e50(0,&local_2b0);
    local_270[3] = local_2a4;
    local_240 = *local_2b0;
    local_23c = local_2b0[1];
    local_238 = local_2b0[2];
    local_290 = local_2b0[4];
    local_234 = local_2b0[3];
    local_270[0] = local_290 - local_240;
    local_288 = local_2b0[6];
    local_28c = local_2b0[5];
    local_284 = local_2b0[7];
    local_270[1] = local_28c - local_23c;
    local_270[2] = local_288 - local_238;
    fVar13 = ABS(local_270[0]);
    bVar2 = fVar13 <= ABS(local_270[1]);
    if (!bVar2) {
      fVar13 = ABS(local_270[1]);
    }
    uVar18 = 2;
    if (ABS(local_270[2]) < fVar13) {
      uVar18 = (uint)!bVar2;
    }
    local_2a0 = (float *)0x0;
    local_29c = 0.0;
    local_298 = 0.0;
    local_270[bVar2 - 0xc] = local_270[uVar18];
    local_270[uVar18 - 0xc] = -local_270[bVar2];
    fVar8 = local_298 * local_270[1] - local_29c * local_270[2];
    fVar9 = local_270[2] * (float)local_2a0 - local_298 * local_270[0];
    fVar13 = local_29c * local_270[0] - local_270[1] * (float)local_2a0;
    fVar6 = local_298 * local_298 + local_29c * local_29c + (float)local_2a0 * (float)local_2a0;
    if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
      fVar7 = fVar6 * 0.5;
      local_274 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
      fVar6 = local_274 * 1.5 - local_274 * fVar7 * local_274 * local_274;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar7;
    }
    else {
      fVar6 = 0.0;
    }
    local_2a0 = (float *)(fVar6 * (float)local_2a0 * local_2a4);
    local_29c = local_29c * fVar6 * local_2a4;
    local_298 = local_298 * fVar6 * local_2a4;
    local_294 = fVar6 * 0.0 * local_2a4;
    fVar6 = fVar13 * fVar13 + fVar9 * fVar9 + fVar8 * fVar8;
    if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
      fVar7 = fVar6 * 0.5;
      local_2a4 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
      fVar6 = local_2a4 * 1.5 - local_2a4 * fVar7 * local_2a4 * local_2a4;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar7;
    }
    else {
      fVar6 = 0.0;
    }
    local_270[0] = fVar6 * fVar8 * local_270[3];
    local_270[1] = fVar9 * fVar6 * local_270[3];
    local_270[2] = fVar13 * fVar6 * local_270[3];
    local_270[3] = fVar6 * 0.0 * local_270[3];
    if (local_2ac == (local_2a8 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
    }
    uVar18 = local_2ac + 1;
    local_2b0[local_2ac * 4] = (float)local_2a0 + local_240;
    local_2b0[local_2ac * 4 + 1] = local_29c + local_23c;
    local_2b0[local_2ac * 4 + 2] = local_298 + local_238;
    local_2b0[local_2ac * 4 + 3] = local_294 + local_234;
    local_2ac = uVar18;
    if (uVar18 == (local_2a8 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
    }
    pfVar15 = local_2b0 + local_2ac * 4;
    local_2ac = local_2ac + 1;
    *pfVar15 = local_240 - (float)local_2a0;
    pfVar15[1] = local_23c - local_29c;
    pfVar15[2] = local_238 - local_298;
    pfVar15[3] = local_234 - local_294;
    if (local_2ac == (local_2a8 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
    }
    pfVar15 = local_2b0 + local_2ac * 4;
    local_2ac = local_2ac + 1;
    *pfVar15 = local_270[0] + local_240;
    pfVar15[1] = local_270[1] + local_23c;
    pfVar15[2] = local_270[2] + local_238;
    pfVar15[3] = local_270[3] + local_234;
    if (local_2ac == (local_2a8 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
    }
    pfVar15 = local_2b0 + local_2ac * 4;
    local_2ac = local_2ac + 1;
    *pfVar15 = local_240 - local_270[0];
    pfVar15[1] = local_23c - local_270[1];
    pfVar15[2] = local_238 - local_270[2];
    pfVar15[3] = local_234 - local_270[3];
    if (local_2ac == (local_2a8 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
    }
    pfVar15 = local_2b0 + local_2ac * 4;
    local_2ac = local_2ac + 1;
    *pfVar15 = (float)local_2a0 + local_290;
    pfVar15[1] = local_29c + local_28c;
    pfVar15[2] = local_298 + local_288;
    pfVar15[3] = local_294 + local_284;
    if (local_2ac == (local_2a8 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
    }
    pfVar15 = local_2b0 + local_2ac * 4;
    local_2ac = local_2ac + 1;
    *pfVar15 = local_290 - (float)local_2a0;
    pfVar15[1] = local_28c - local_29c;
    pfVar15[2] = local_288 - local_298;
    pfVar15[3] = local_284 - local_294;
    if (local_2ac == (local_2a8 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
    }
    pfVar15 = local_2b0 + local_2ac * 4;
    local_2ac = local_2ac + 1;
    *pfVar15 = local_270[0] + local_290;
    pfVar15[1] = local_270[1] + local_28c;
    pfVar15[2] = local_270[2] + local_288;
    pfVar15[3] = local_270[3] + local_284;
    if (local_2ac == (local_2a8 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
    }
    pfVar15 = local_2b0 + local_2ac * 4;
    local_2ac = local_2ac + 1;
    *pfVar15 = local_290 - local_270[0];
    local_298 = 2.24208e-44;
    pfVar15[1] = local_28c - local_270[1];
    pfVar15[2] = local_288 - local_270[2];
    pfVar15[3] = local_284 - local_270[3];
    local_2a0 = local_2b0;
    local_29c = (float)local_2ac;
    FUN_00b05db0(&local_2a0,&local_228);
    local_2ac = 0;
    if (-1 < (int)local_2a8) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2b0,local_2a8 << 4);
    }
    goto LAB_00b09439;
  case 2:
    local_2b0 = (float *)0x0;
    local_2ac = 0;
    local_2a8 = 0x80000000;
    pfVar15 = (float *)FUN_00b03ea0();
    local_240 = *pfVar15;
    local_23c = pfVar15[1];
    local_238 = pfVar15[2];
    local_234 = pfVar15[3];
    pfVar15 = (float *)FUN_00b02c90();
    local_290 = *pfVar15;
    local_28c = pfVar15[1];
    local_288 = pfVar15[2];
    local_284 = pfVar15[3];
    iVar16 = FUN_00b03230();
    iVar16 = iVar16 * 3;
    if ((int)(local_2a8 & 0x3fffffff) < iVar16) {
      iVar11 = (local_2a8 & 0x3fffffff) * 2;
      if (iVar11 <= iVar16) {
        iVar11 = iVar16;
      }
      FUN_009afb80(&uStack_248,&PTR_vftable_01b05524,&local_2b0,iVar11,0x10);
    }
    else {
      uStack_248 = 0;
    }
    FUN_00b07e50(0,&local_2b0);
    iVar16 = FUN_00b03240();
    if (iVar16 != 0) {
      local_274 = local_290 * param_2;
      local_244 = local_28c * param_2;
      local_278 = local_288 * param_2;
      local_258 = local_284 * param_2;
      local_2a4 = -param_2;
      do {
        pfVar15 = (float *)FUN_00b02d40(iVar16);
        fVar19 = extraout_ST0;
        if (local_2ac == (local_2a8 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
          fVar19 = (float10)local_2a4;
        }
        uVar18 = local_2ac + 1;
        pfVar12 = local_2b0 + local_2ac * 4;
        *pfVar12 = *pfVar15 + local_274;
        pfVar12[1] = pfVar15[1] + local_244;
        pfVar12[2] = pfVar15[2] + local_278;
        pfVar12[3] = local_258 + pfVar15[3];
        local_2ac = uVar18;
        if (uVar18 == (local_2a8 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
          fVar19 = (float10)local_2a4;
        }
        pfVar12 = local_2b0 + local_2ac * 4;
        *pfVar12 = (float)((float10)local_290 * fVar19 + (float10)*pfVar15);
        pfVar12[1] = (float)((float10)local_28c * fVar19 + (float10)pfVar15[1]);
        pfVar12[2] = (float)((float10)local_288 * fVar19 + (float10)pfVar15[2]);
        pfVar12[3] = (float)((float10)local_284 * fVar19 + (float10)pfVar15[3]);
        local_2ac = local_2ac + 1;
        iVar16 = FUN_00b03250(iVar16);
      } while (iVar16 != 0);
    }
    local_2a0 = local_2b0;
    local_29c = (float)local_2ac;
    local_298 = 2.24208e-44;
    iVar16 = FUN_00b05db0(&local_2a0,&local_228);
    if (iVar16 != 3) {
      local_2ac = 0;
      if ((local_2a8 & 0x3fffffff) == 0) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
      }
      pfVar15 = local_2b0 + local_2ac * 4;
      local_298 = 2.24208e-44;
      *pfVar15 = local_240;
      pfVar15[1] = local_23c;
      pfVar15[2] = local_238;
      pfVar15[3] = local_234;
      local_2ac = local_2ac + 1;
      local_2a0 = local_2b0;
      local_29c = (float)local_2ac;
      FUN_00b05db0(&local_2a0,&local_228);
      FUN_00b08580(param_1,param_2);
      local_2ac = 0;
      if (-1 < (int)local_2a8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2b0,local_2a8 << 4);
      }
      return param_1;
    }
    local_2ac = 0;
    if ((int)local_2a8 < 0) goto LAB_00b09439;
    goto LAB_00b08809;
  case 3:
    local_2b0 = (float *)0x0;
    local_2ac = 0;
    local_2a8 = 0x80000000;
    iVar16 = FUN_00b03260();
    uVar18 = iVar16 * 6;
    if ((int)uVar18 < 1) {
      local_250 = 0;
    }
    else {
      FUN_009afb80(&local_250,&PTR_vftable_01b05524,&local_2b0,uVar18 & ((int)uVar18 < 0) - 1,0x10);
    }
    FUN_00b07e50(0,&local_2b0);
    for (fVar13 = (float)FUN_00b03270(); local_2a4 = fVar13, fVar13 != 0.0;
        fVar13 = (float)FUN_00b03280(fVar13)) {
      iVar16 = 0;
      FUN_00b04470(&local_290,fVar13);
      uVar4 = (ushort)(local_290 != 0.0) << 10;
      uVar5 = (ushort)(local_290 == 0.0) << 0xe;
      uVar10 = (ushort)NAN(local_290) << 8 | uVar4 | uVar5;
      local_278 = (float)CONCAT22(local_278._2_2_,uVar10);
      if ((uVar4 | uVar5) == uVar10) {
        local_258 = local_28c;
        uVar4 = (ushort)(local_28c != 0.0) << 10;
        uVar5 = (ushort)(local_28c == 0.0) << 0xe;
        uVar10 = (ushort)NAN(local_28c) << 8 | uVar4 | uVar5;
        local_244 = (float)CONCAT22(local_244._2_2_,uVar10);
        if ((uVar4 | uVar5) == uVar10) {
          local_258 = local_288;
          uVar4 = (ushort)(local_288 != 0.0) << 10;
          uVar5 = (ushort)(local_288 == 0.0) << 0xe;
          uVar10 = (ushort)NAN(local_288) << 8 | uVar4 | uVar5;
          local_274 = (float)CONCAT22(local_274._2_2_,uVar10);
          if ((uVar4 | uVar5) == uVar10) {
            if (ABS((local_288 * local_288 + local_28c * local_28c + local_290 * local_290) -
                    DAT_01b055f0) < 0.0001) {
              local_258 = local_290 * param_2;
              local_214 = local_28c * param_2;
              local_218 = local_288 * param_2;
              local_22c = param_2 * local_284;
              do {
                uVar14 = FUN_00b03290(fVar13,iVar16);
                pfVar15 = (float *)FUN_00b02d40(uVar14);
                if (local_2ac == (local_2a8 & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
                }
                uVar18 = local_2ac + 1;
                pfVar12 = local_2b0 + local_2ac * 4;
                iVar16 = iVar16 + 1;
                *pfVar12 = local_258 + *pfVar15;
                pfVar12[1] = pfVar15[1] + local_214;
                pfVar12[2] = pfVar15[2] + local_218;
                pfVar12[3] = pfVar15[3] + local_22c;
                fVar13 = local_2a4;
                local_2ac = uVar18;
              } while (iVar16 < 3);
            }
          }
        }
      }
    }
    local_298 = 2.24208e-44;
    local_2a0 = local_2b0;
    local_29c = (float)local_2ac;
    FUN_00b05db0(&local_2a0,&local_228);
    break;
  default:
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Invalid dimemsions for that operation");
    iVar16 = FUN_009b7920(0x172cdf48,local_210,"GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                          0x518);
    if (iVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar3 = (code *)swi(3);
    puVar17 = (undefined1 *)(*pcVar3)();
    return puVar17;
  }
  local_2ac = 0;
  if (-1 < (int)local_2a8) {
LAB_00b08809:
    local_2ac = 0;
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2b0,local_2a8 << 4);
  }
LAB_00b09439:
  iVar16 = FUN_00b02c50();
  if (iVar16 != 3) {
    *param_1 = 0;
    return param_1;
  }
  if (local_249 != '\0') {
    FUN_00b08080(0x3f7fff58,extraout_ECX & 0xffffff00);
  }
  if (local_251 != '\0') {
    FUN_00b080b0(&local_22c);
  }
  *param_1 = 1;
  return param_1;
}

