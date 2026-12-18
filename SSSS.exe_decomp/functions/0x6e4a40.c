// rea decompile_all
// name: FUN_006e4a40
// address: 0x6e4a40
// body: available
// range: 0x6e4a40-0x6e4df6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e4a40(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [64];
  undefined1 local_90 [28];
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined1 local_60 [16];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_34;
  float local_30;
  float local_2c;
  int local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_24 = FUN_00607c90();
  FUN_007a2580();
  local_34 = FUN_0053b020();
  local_64 = FUN_005f62d0();
  if ((local_64 != 3) && (local_64 != 4)) {
    if ((local_64 != 2) && (local_64 != 1)) {
      return;
    }
    iVar2 = FUN_006dcc30();
    if (iVar2 != 1) {
      return;
    }
  }
  uVar3 = FUN_00570000(2);
  local_28 = FUN_00570000(3);
  local_6c = FUN_00570000(4);
  local_70 = local_28;
  local_74 = uVar3;
  local_68 = FUN_00570000(5);
  iVar6 = 0;
  iVar2 = FUN_00602fc0();
  if (0 < iVar2) {
    do {
      iVar2 = FUN_00518cc0(iVar6);
      if (((iVar2 != 0) && (local_28 = FUN_0053b000(), local_28 != 0)) &&
         (iVar2 = FUN_006dbfa0(), iVar2 != 0)) {
        if ((local_64 == 2) || (local_64 == 1)) {
          fVar7 = (float10)FUN_006dcc40();
          local_30 = (float)fVar7;
          fVar7 = (float10)FUN_006dcc50();
        }
        else {
          iVar2 = FUN_006dc2b0();
          local_30 = *(float *)(iVar2 + 100);
          fVar7 = (float10)*(float *)(iVar2 + 0x68);
        }
        local_2c = (float)fVar7;
        cVar1 = FUN_006db7a0();
        if (cVar1 == '\0') {
          FUN_0071af70();
          FUN_0071af70();
        }
        cVar1 = FUN_006db7a0();
        if (cVar1 != '\0') {
          piVar4 = (int *)FUN_0051bd20();
          iVar2 = (**(code **)(*piVar4 + 0xc))();
          if (iVar2 != 0) {
            pfVar5 = (float *)FUN_00788820(local_f0);
            local_20 = *pfVar5;
            local_1c = pfVar5[1];
            local_18 = pfVar5[2];
            local_14 = pfVar5[3];
            FUN_0041c0c0();
            local_50 = -local_20;
            local_4c = -local_1c;
            local_44 = local_14;
            local_48 = -local_18;
            local_20 = local_50;
            local_1c = local_4c;
            local_18 = local_48;
            FUN_004134e0(0,0x3f800000,0,0x3f800000);
            FUN_0041bf80(&local_50,local_60);
            FUN_0041bf80(local_90,&local_50);
            fVar7 = (float10)FUN_00413a60(local_30);
            FUN_0045ecd0(local_90,(float)fVar7);
            FUN_00413510(local_d0);
            fVar7 = (float10)FUN_00413a60(local_2c);
            FUN_0045ecd0(local_60,(float)fVar7);
            FUN_00413510(local_d0);
          }
          FUN_006a8450(&local_20);
        }
        cVar1 = FUN_006db7a0();
        if (cVar1 != '\0') {
          piVar4 = (int *)FUN_0051bd20();
          iVar2 = (**(code **)(*piVar4 + 0xc))();
          if (iVar2 != 0) {
            pfVar5 = (float *)FUN_00788820(local_e0);
            local_20 = *pfVar5;
            local_1c = pfVar5[1];
            local_18 = pfVar5[2];
            local_14 = pfVar5[3];
            FUN_0041c0c0();
            local_50 = -local_20;
            local_4c = -local_1c;
            local_44 = local_14;
            local_48 = -local_18;
            local_20 = local_50;
            local_1c = local_4c;
            local_18 = local_48;
            FUN_004134e0(0,0x3f800000,0,0x3f800000);
            FUN_0041bf80(&local_50,local_60);
            FUN_0041bf80(local_90,&local_50);
            fVar7 = (float10)FUN_00413a60(local_30);
            FUN_0045ecd0(local_90,(float)fVar7);
            FUN_00413510(local_d0);
            fVar7 = (float10)FUN_00413a60(local_2c);
            FUN_0045ecd0(local_60,(float)fVar7);
            FUN_00413510(local_d0);
          }
          FUN_006a8450(&local_20);
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = FUN_00602fc0();
    } while (iVar6 < iVar2);
  }
  return;
}

