// rea decompile_all
// name: FUN_00ac4850
// address: 0xac4850
// body: available
// range: 0xac4850-0xac4c10 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac4850(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  float afStack_d0 [3];
  int *piStack_c4;
  float fStack_c0;
  float local_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float afStack_90 [11];
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  (**(code **)(*(int *)*param_1 + 0xc))(&local_bc,"transform");
  pfVar5 = (float *)(**(code **)(*piStack_c4 + 0x38))(fStack_c0,0x10);
  fStack_40 = *pfVar5;
  fStack_3c = pfVar5[1];
  afStack_90[0] = fStack_40;
  fStack_38 = pfVar5[2];
  afStack_90[1] = fStack_3c;
  fStack_a0 = pfVar5[4];
  afStack_90[3] = pfVar5[3];
  fStack_9c = pfVar5[5];
  afStack_90[4] = fStack_a0;
  fStack_98 = pfVar5[6];
  afStack_90[6] = fStack_98;
  fStack_94 = pfVar5[7];
  fStack_b0 = pfVar5[8];
  afStack_90[7] = pfVar5[7];
  fStack_ac = pfVar5[9];
  fStack_a8 = pfVar5[10];
  afStack_90[9] = fStack_ac;
  afStack_90[10] = fStack_a8;
  fStack_a4 = pfVar5[0xb];
  fStack_c0 = pfVar5[0xc];
  fStack_60 = pfVar5[0xc];
  local_bc = pfVar5[0xd];
  fStack_5c = pfVar5[0xd];
  fStack_b8 = pfVar5[0xe];
  afStack_90[2] = fStack_38;
  fStack_b4 = pfVar5[0xf];
  afStack_90[5] = fStack_9c;
  afStack_90[8] = fStack_b0;
  fStack_64 = pfVar5[0xb];
  fStack_58 = pfVar5[0xe];
  uStack_2c = DAT_01b055f4;
  fStack_54 = pfVar5[0xf];
  fVar1 = fStack_9c + fStack_40 + fStack_a8;
  uStack_30 = DAT_01b055f0;
  uStack_28 = DAT_01b055f8;
  uStack_24 = DAT_01b055fc;
  if (fVar1 <= 0.0) {
    afStack_d0[1] = 1.4013e-45;
    afStack_d0[2] = 2.8026e-45;
    piStack_c4 = (int *)0x0;
    uVar6 = (uint)(fStack_40 < fStack_9c);
    if (afStack_90[uVar6 * 5] < fStack_a8) {
      uVar6 = 2;
    }
    fVar1 = afStack_d0[uVar6 + 1];
    fVar2 = afStack_d0[(int)fVar1 + 1];
    fVar3 = SQRT((afStack_90[uVar6 * 5] - (afStack_90[(int)fVar2 * 5] + afStack_90[(int)fVar1 * 5]))
                 + 1.0);
    fVar4 = 0.5 / fVar3;
    afStack_d0[uVar6 - 4] = fVar3 * 0.5;
    fVar3 = (afStack_90[(int)fVar2 + (int)fVar1 * 4] - afStack_90[(int)fVar1 + (int)fVar2 * 4]) *
            fVar4;
    afStack_d0[(int)fVar1 + -4] =
         (afStack_90[uVar6 + (int)fVar1 * 4] + afStack_90[(int)fVar1 + uVar6 * 4]) * fVar4;
    afStack_d0[(int)fVar2 + -4] =
         (afStack_90[uVar6 + (int)fVar2 * 4] + afStack_90[(int)fVar2 + uVar6 * 4]) * fVar4;
  }
  else {
    fVar3 = SQRT(fVar1 + 1.0);
    fVar1 = 0.5 / fVar3;
    fStack_40 = (fStack_98 - fStack_ac) * fVar1;
    fVar2 = fStack_b0 - fStack_38;
    fStack_38 = (fStack_3c - fStack_a0) * fVar1;
    fVar3 = fVar3 * 0.5;
    fStack_3c = fVar2 * fVar1;
  }
  fVar1 = fVar3 * fVar3 + fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40;
  fVar2 = fVar1 * 0.5;
  afStack_d0[1] = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
  fVar1 = afStack_d0[1] * 1.5 - afStack_d0[1] * fVar2 * afStack_d0[1] * afStack_d0[1];
  fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
  fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
  fStack_40 = fVar1 * fStack_40;
  fStack_3c = fVar1 * fStack_3c;
  fStack_38 = fVar1 * fStack_38;
  fStack_50 = fStack_c0;
  fStack_44 = fStack_b4;
  fStack_4c = local_bc;
  fStack_48 = fStack_b8;
  piStack_34 = (int *)(fVar3 * fVar1);
  (**(code **)(*(int *)*param_1 + 0xc))(afStack_d0 + 1,"newTransform");
  (**(code **)(*(int *)(fVar3 * fVar1) + 0x48))(afStack_d0[0],&fStack_58,0xc);
  return;
}

