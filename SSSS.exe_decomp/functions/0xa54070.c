// rea decompile_all
// name: FUN_00a54070
// address: 0xa54070
// body: available
// range: 0xa54070-0xa5455c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a54070(undefined4 *param_1,int param_2,int param_3,float *param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  uint uVar8;
  int local_58;
  uint local_50;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar3 = DAT_01b057d4;
  fVar2 = DAT_01b055e0;
  uVar1 = *(uint *)(param_3 + 0x60);
  if (uVar1 == 0) {
    *param_4 = DAT_01b057d0;
    fVar2 = DAT_01b057d8;
    param_4[1] = fVar3;
    fVar3 = DAT_01b057dc;
    param_4[2] = fVar2;
    param_4[3] = fVar3;
    param_4[4] = -*param_4;
    param_4[5] = -param_4[1];
    param_4[6] = -param_4[2];
    param_4[7] = -param_4[3];
  }
  else {
    if ((uVar1 & 1) == 0) {
      pfVar7 = (float *)((uVar1 >> 1) * 0x70 + param_2);
      fVar3 = pfVar7[0x11];
      if (pfVar7[0x10] <= pfVar7[0x11]) {
        fVar3 = pfVar7[0x10];
      }
      fVar4 = pfVar7[0x13];
      if (pfVar7[0x12] <= pfVar7[0x13]) {
        fVar4 = pfVar7[0x12];
      }
      if (fVar3 <= fVar4) {
        fVar4 = fVar3;
      }
      fVar3 = pfVar7[9];
      if (pfVar7[8] <= pfVar7[9]) {
        fVar3 = pfVar7[8];
      }
      fVar5 = pfVar7[0xb];
      if (pfVar7[10] <= pfVar7[0xb]) {
        fVar5 = pfVar7[10];
      }
      if (fVar3 <= fVar5) {
        fVar5 = fVar3;
      }
      fVar3 = pfVar7[1];
      if (*pfVar7 <= pfVar7[1]) {
        fVar3 = *pfVar7;
      }
      fVar6 = pfVar7[3];
      if (pfVar7[2] <= pfVar7[3]) {
        fVar6 = pfVar7[2];
      }
      if (fVar3 <= fVar6) {
        fVar6 = fVar3;
      }
      *param_4 = fVar6;
      param_4[1] = fVar5;
      param_4[2] = fVar4;
      param_4[3] = fVar2;
      fVar3 = DAT_01b055e0;
      fVar2 = pfVar7[0x15];
      if (pfVar7[0x15] < pfVar7[0x14]) {
        fVar2 = pfVar7[0x14];
      }
      fVar4 = pfVar7[0x17];
      if (pfVar7[0x17] < pfVar7[0x16]) {
        fVar4 = pfVar7[0x16];
      }
      if (fVar4 < fVar2) {
        fVar4 = fVar2;
      }
      fVar2 = pfVar7[0xd];
      if (pfVar7[0xd] < pfVar7[0xc]) {
        fVar2 = pfVar7[0xc];
      }
      fVar5 = pfVar7[0xf];
      if (pfVar7[0xf] < pfVar7[0xe]) {
        fVar5 = pfVar7[0xe];
      }
      if (fVar5 < fVar2) {
        fVar5 = fVar2;
      }
      fVar2 = pfVar7[5];
      if (pfVar7[5] < pfVar7[4]) {
        fVar2 = pfVar7[4];
      }
      fVar6 = pfVar7[7];
      if (pfVar7[7] < pfVar7[6]) {
        fVar6 = pfVar7[6];
      }
      if (fVar6 < fVar2) {
        fVar6 = fVar2;
      }
      param_4[4] = fVar6;
      param_4[5] = fVar5;
      param_4[6] = fVar4;
      param_4[7] = fVar3;
      return;
    }
    uVar8 = param_1[3] & uVar1 >> 1;
    (**(code **)(*(int *)*param_1 + 4))
              (*(uint *)(((uVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10 + 0xc + param_1[1]) &
               0xc0ffffff,param_4);
    if (1 < (int)(uVar8 + 1)) {
      uVar1 = local_50;
      do {
        local_50 = uVar8;
        local_58 = uVar1 + 0x10;
        (**(code **)(*(int *)*param_1 + 4))
                  (*(uint *)(uVar1 + 0x1c + param_1[1]) & 0xc0ffffff,&local_38);
        fVar2 = local_38;
        if (*param_4 <= local_38) {
          fVar2 = *param_4;
        }
        *param_4 = fVar2;
        fVar2 = local_34;
        if (param_4[1] <= local_34) {
          fVar2 = param_4[1];
        }
        param_4[1] = fVar2;
        fVar2 = fStack_30;
        if (param_4[2] <= fStack_30) {
          fVar2 = param_4[2];
        }
        param_4[2] = fVar2;
        fVar2 = fStack_2c;
        if (param_4[3] <= fStack_2c) {
          fVar2 = param_4[3];
        }
        param_4[3] = fVar2;
        fVar2 = fStack_28;
        if (fStack_28 < param_4[4]) {
          fVar2 = param_4[4];
        }
        param_4[4] = fVar2;
        fVar2 = fStack_24;
        if (fStack_24 < param_4[5]) {
          fVar2 = param_4[5];
        }
        param_4[5] = fVar2;
        fVar2 = fStack_20;
        if (fStack_20 < param_4[6]) {
          fVar2 = param_4[6];
        }
        param_4[6] = fVar2;
        fVar2 = fStack_1c;
        if (fStack_1c < param_4[7]) {
          fVar2 = param_4[7];
        }
        param_4[7] = fVar2;
        uVar8 = local_50 - 1;
        uVar1 = local_58;
      } while (local_50 - 1 != 0);
      return;
    }
  }
  return;
}

