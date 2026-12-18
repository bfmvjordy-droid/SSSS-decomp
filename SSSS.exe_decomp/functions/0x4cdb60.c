// rea decompile_all
// name: FUN_004cdb60
// address: 0x4cdb60
// body: available
// range: 0x4cdb60-0x4cdbc6 inclusive
// range: 0x4cdbd0-0x4cdd74 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004cdb60(void)

{
  undefined1 (*pauVar1) [16];
  float fVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  undefined1 auVar8 [16];
  float *local_68;
  int local_64;
  int local_5c;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar2 = *(float *)in_ECX[7];
  iVar3 = *in_ECX;
  iVar5 = *(int *)(iVar3 + 0x1c) + iVar3 + 0x18;
  FUN_004ce3e0(in_ECX);
  local_5c = *(int *)(iVar3 + 0x18);
  if (1 < local_5c - 1U) {
    local_68 = (float *)(iVar5 + 0x58);
    local_5c = local_5c + -2;
    local_64 = 0x20;
    local_20 = fVar2;
    fStack_1c = fVar2;
    fStack_18 = fVar2;
    fStack_14 = fVar2;
    do {
      pfVar6 = (float *)(in_ECX[1] + local_64);
      iVar4 = in_ECX[3] + (-0x28 - iVar5);
      *(float *)((int)local_68 + iVar4 + 0x14) =
           -*(float *)(iVar3 + 8) + *(float *)((int)local_68 + iVar4 + 0x14);
      fStack_4c = pfVar6[5];
      local_50 = pfVar6[4];
      fStack_48 = pfVar6[6];
      fStack_44 = pfVar6[7];
      fVar7 = (float10)FUN_004133b0(fStack_4c * fStack_4c + local_50 * local_50 +
                                    fStack_48 * fStack_48);
      if ((float10)0.01 < fVar7) {
        fVar7 = (float10)FUN_0041c000(&local_50);
        fVar2 = (float)(-(float10)*(float *)(iVar3 + 0xc) * fVar7);
        *(float *)((int)local_68 + iVar4 + 0x10) =
             *(float *)((int)local_68 + iVar4 + 0x10) + fVar2 * local_50;
        *(float *)((int)local_68 + iVar4 + 0x14) =
             *(float *)((int)local_68 + iVar4 + 0x14) + fVar2 * fStack_4c;
        *(float *)((int)local_68 + iVar4 + 0x18) =
             *(float *)((int)local_68 + iVar4 + 0x18) + fVar2 * fStack_48;
        *(float *)((int)local_68 + iVar4 + 0x1c) =
             *(float *)((int)local_68 + iVar4 + 0x1c) + fVar2 * fStack_44;
      }
      pauVar1 = (undefined1 (*) [16])((int)local_68 + iVar4 + 0x10);
      local_40 = *(undefined4 *)*pauVar1;
      uStack_3c = *(undefined4 *)((int)local_68 + iVar4 + 0x14);
      uStack_38 = *(undefined4 *)((int)local_68 + iVar4 + 0x18);
      uStack_34 = *(undefined4 *)((int)local_68 + iVar4 + 0x1c);
      fVar2 = local_68[-6];
      auVar8._4_4_ = fVar2;
      auVar8._0_4_ = fVar2;
      auVar8._8_4_ = fVar2;
      auVar8._12_4_ = fVar2;
      auVar8 = divps(*pauVar1,auVar8);
      pfVar6[4] = auVar8._0_4_ * local_20 + pfVar6[4];
      pfVar6[5] = auVar8._4_4_ * fStack_1c + pfVar6[5];
      pfVar6[6] = auVar8._8_4_ * fStack_18 + pfVar6[6];
      pfVar6[7] = auVar8._12_4_ * fStack_14 + pfVar6[7];
      local_30 = pfVar6[4];
      fStack_2c = pfVar6[5];
      fStack_28 = pfVar6[6];
      fStack_24 = pfVar6[7];
      *pfVar6 = local_20 * local_30 + *pfVar6;
      pfVar6[1] = fStack_1c * fStack_2c + pfVar6[1];
      pfVar6[2] = fStack_18 * fStack_28 + pfVar6[2];
      pfVar6[3] = fStack_14 * fStack_24 + pfVar6[3];
      if (pfVar6[1] < *(float *)in_ECX[8] + *local_68) {
        pfVar6[1] = *(float *)in_ECX[8] + *local_68;
      }
      FUN_004134b0(0,0,0,0);
      local_64 = local_64 + 0x20;
      local_68 = local_68 + 0xc;
      local_5c = local_5c + -1;
    } while (local_5c != 0);
  }
  FUN_004ce900();
  FUN_004ceae0(in_ECX);
  FUN_004ce900();
  FUN_004ceae0(in_ECX);
  return;
}

