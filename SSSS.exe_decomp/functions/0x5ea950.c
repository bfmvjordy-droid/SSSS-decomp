// rea decompile_all
// name: FUN_005ea950
// address: 0x5ea950
// body: available
// range: 0x5ea950-0x5ead1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ea950(void)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  undefined4 uVar6;
  undefined1 local_70 [16];
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_00607c90();
  uVar6 = 0;
  FUN_00506da0(0);
  iVar2 = FUN_00506c10(uVar6);
  if (iVar2 != 0) {
    if (*(int *)(in_ECX + 400) == *(int *)(in_ECX + 0x18c)) {
      FUN_005bc7f0(0);
      FUN_005ea2b0();
      *(undefined1 *)(in_ECX + 0x1c1) = 0;
      local_18 = FUN_005ea230(iVar2,*(undefined4 *)(in_ECX + 0x18c));
      local_14 = FUN_005ea270(iVar2,*(undefined4 *)(in_ECX + 0x18c));
      local_1c = FUN_0053dd20(iVar2,0x17);
      iVar2 = local_14;
      if ((local_18 != 0) && (local_14 != 0)) {
        FUN_004134e0(*(undefined4 *)(local_18 + 8),*(undefined4 *)(local_18 + 0xc),
                     *(undefined4 *)(local_18 + 0x10),0x3f800000);
        FUN_004134e0(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),
                     *(undefined4 *)(iVar2 + 0x10),0x3f800000);
        if (*(int *)(in_ECX + 0x160) != 0) {
          FUN_0056b080(&local_50,&local_60);
          FUN_00546e00(*(undefined4 *)(local_1c + 0xc));
        }
      }
    }
    else {
      if (*(char *)(in_ECX + 0x1c1) == '\0') {
        FUN_005bc7f0(0);
        FUN_005ea2b0();
        *(undefined1 *)(in_ECX + 0x1c1) = 1;
      }
      FUN_004134e0(0,0,0,0x3f800000);
      FUN_004134e0(0,0,0,0x3f800000);
      local_14 = FUN_005ea230(iVar2,*(undefined4 *)(in_ECX + 0x18c));
      local_18 = FUN_005ea270(iVar2,*(undefined4 *)(in_ECX + 0x18c));
      if ((local_14 != 0) && (local_18 != 0)) {
        FUN_004134e0(*(undefined4 *)(local_14 + 8),*(undefined4 *)(local_14 + 0xc),
                     *(undefined4 *)(local_14 + 0x10),0x3f800000);
        FUN_004134e0(*(undefined4 *)(local_18 + 8),*(undefined4 *)(local_18 + 0xc),
                     *(undefined4 *)(local_18 + 0x10),0x3f800000);
      }
      pfVar3 = (float *)FUN_00413370(&local_40,in_ECX + 0x1a0);
      local_30 = *pfVar3;
      local_2c = pfVar3[1];
      local_28 = pfVar3[2];
      local_24 = pfVar3[3];
      pfVar3 = (float *)FUN_00413370(local_70,in_ECX + 0x1b0);
      local_40 = *pfVar3;
      local_3c = pfVar3[1];
      local_38 = pfVar3[2];
      local_34 = pfVar3[3];
      if (*(int *)(in_ECX + 400) == 0) {
        iVar4 = FUN_0053dd20(iVar2,0x18);
        fVar1 = 90.0 / (float)*(int *)(iVar4 + 0x14) + *(float *)(in_ECX + 0x198);
      }
      else if (*(int *)(in_ECX + 0x18c) == 8) {
        fVar1 = *(float *)(in_ECX + 0x198) + 2.25;
      }
      else {
        fVar1 = *(float *)(in_ECX + 0x198) + 9.0;
      }
      *(float *)(in_ECX + 0x198) = fVar1;
      if (*(float *)(in_ECX + 0x198) <= 90.0) {
        fVar5 = (float10)FUN_00413a60(*(undefined4 *)(in_ECX + 0x198));
        fVar5 = (float10)FUN_00423720((float)fVar5);
        local_60 = (float)((float10)local_30 * fVar5 + (float10)*(float *)(in_ECX + 0x1a0));
        local_5c = (float)((float10)local_2c * fVar5 + (float10)*(float *)(in_ECX + 0x1a4));
        local_58 = (float)((float10)local_28 * fVar5 + (float10)*(float *)(in_ECX + 0x1a8));
        local_50 = (float)((float10)local_40 * fVar5 + (float10)*(float *)(in_ECX + 0x1b0));
        local_4c = (float)((float10)local_3c * fVar5 + (float10)*(float *)(in_ECX + 0x1b4));
        local_48 = (float)(fVar5 * (float10)local_38 + (float10)*(float *)(in_ECX + 0x1b8));
      }
      else {
        *(undefined4 *)(in_ECX + 0x198) = 0;
        *(undefined4 *)(in_ECX + 400) = *(undefined4 *)(in_ECX + 0x18c);
        local_18 = FUN_005ea230(iVar2,*(undefined4 *)(in_ECX + 0x18c));
        iVar2 = FUN_005ea270(iVar2,*(undefined4 *)(in_ECX + 400));
        if ((local_18 != 0) && (iVar2 != 0)) {
          FUN_004134e0(*(undefined4 *)(local_18 + 8),*(undefined4 *)(local_18 + 0xc),
                       *(undefined4 *)(local_18 + 0x10),0x3f800000);
          FUN_004134e0(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),
                       *(undefined4 *)(iVar2 + 0x10),0x3f800000);
        }
      }
      if (*(int *)(in_ECX + 0x160) != 0) {
        FUN_0056b080(&local_60,&local_50);
        return;
      }
    }
  }
  return;
}

