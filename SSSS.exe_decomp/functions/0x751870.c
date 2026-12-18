// rea decompile_all
// name: FUN_00751870
// address: 0x751870
// body: available
// range: 0x751870-0x751aa4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00751870(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  FUN_00745290();
  local_14 = FUN_00735980(param_1);
  fVar8 = (float10)FUN_00743880(param_1,*(undefined4 *)(param_1 + 0x150),0xffffffff);
  local_20 = (float)fVar8;
  *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
  fVar8 = (float10)FUN_00503f80();
  fVar8 = fVar8 + (float10)*(float *)(param_1 + 0x148);
  local_18 = 0;
  *(float *)(param_1 + 0x148) = (float)fVar8;
  if ((float10)0.0333 <= fVar8) {
    *(undefined4 *)(param_1 + 0x148) = 0;
    sVar4 = FUN_0074aca0(param_1 + 0x118);
    if ((int)sVar4 < *(int *)(local_14 + 0x80)) {
      fVar8 = (float10)FUN_00413a60(0x42f00000);
      fVar8 = (float10)FUN_00423740((float)fVar8);
      puVar7 = (undefined4 *)(param_1 + 0x90);
      iVar5 = FUN_007513a0(&local_30,&local_1c,param_1,param_1 + 0x80,puVar7,0,(float)fVar8,
                           _DAT_01afdb30);
      if (iVar5 != 0) {
        local_1c = local_1c * local_1c;
        fVar1 = *(float *)(local_14 + 0x84);
        if ((NAN(local_1c) || NAN(fVar1)) || local_1c < fVar1 == (local_1c == fVar1)) {
          puVar6 = (undefined4 *)
                   FUN_0074d200(local_40,puVar7,&local_30,*(float *)(local_14 + 0x7c) * 3.1415927);
          local_2c = puVar6[1];
          uVar2 = puVar6[2];
          uVar3 = puVar6[3];
          *puVar7 = *puVar6;
          *(undefined4 *)(param_1 + 0x94) = local_2c;
          *(undefined4 *)(param_1 + 0x98) = uVar2;
          *(undefined4 *)(param_1 + 0x9c) = uVar3;
          FUN_0041c0c0();
          FUN_004cce20(PTR_DAT_01ed7e14,puVar7);
          FUN_004298a0(&local_30);
          *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x80);
          *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x84);
          *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x88);
          *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x8c);
          local_18 = 1;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_0074b370(local_40,param_1,local_20);
  local_30 = *puVar7;
  local_2c = puVar7[1];
  local_28 = puVar7[2];
  local_24 = puVar7[3];
  FUN_00519850(&local_30);
  puVar7 = (undefined4 *)(param_1 + 0x80);
  *puVar7 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x3c);
  iVar5 = FUN_0074a990(&local_30,puVar7,_DAT_01afdb30);
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x84) = local_2c;
    *(undefined4 *)(param_1 + 0x30) = *puVar7;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x8c);
  }
  if (local_18 != 0) {
    FUN_0074b990();
  }
  return;
}

