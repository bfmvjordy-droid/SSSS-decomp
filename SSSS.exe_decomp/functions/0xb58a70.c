// rea decompile_all
// name: FUN_00b58a70
// address: 0xb58a70
// body: available
// range: 0xb58a70-0xb58db0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00b58a70(float *param_1,float *param_2,float *param_3,int param_4,char param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  undefined2 uVar7;
  float fVar8;
  float fVar9;
  int local_a8;
  float local_a0;
  float local_9c;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined2 uStack_62;
  float local_30;
  float local_2c;
  
  fVar1 = *param_1 * 0.99;
  fVar3 = *param_1 * _DAT_01b05620;
  fVar2 = fVar1 * fVar1;
  FUN_00b69d20();
  bVar6 = false;
  local_a8 = 0;
  if (0 < param_4) {
    while( true ) {
      FUN_00b57a20(param_3,&local_70,1);
      fVar4 = 0.0;
      if ((param_5 == '\0') || (0.0 <= local_2c)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      fVar8 = local_30 + DAT_01b057f0;
      if (fVar8 >= fVar2) break;
      if ((local_a8 != 0) && (bVar6)) {
        return (uint)(ushort)((ushort)(fVar8 < fVar2) << 8 |
                              (ushort)(NAN(fVar8) || NAN(fVar2)) << 10 |
                             (ushort)(fVar8 == fVar2) << 0xe);
      }
      fVar8 = local_68 * local_68 + local_6c * local_6c + local_70 * local_70;
      if (((NAN(fVar8) || NAN(DAT_01b057f0)) || fVar8 < DAT_01b057f0 == (fVar8 == DAT_01b057f0)) &&
          DAT_01b057f0 < local_30) {
        local_a0 = local_70;
        local_9c = local_6c;
        fVar8 = local_68;
        uVar7 = uStack_62;
      }
      else {
        local_a0 = *param_2;
        local_9c = param_2[1];
        fVar8 = param_2[2];
        uVar7 = (short)((uint)param_2[3] >> 0x10);
      }
      fVar9 = fVar8 * fVar8 + local_9c * local_9c + local_a0 * local_a0;
      fVar5 = -fVar9;
      if (fVar5 >= 0.0) {
        return CONCAT22(uVar7,(ushort)(fVar5 < 0.0) << 8 | (ushort)NAN(fVar5) << 10 |
                              (ushort)(fVar5 == 0.0) << 0xe);
      }
      if (NAN(fVar9) || fVar9 < 0.0 == (fVar9 == 0.0)) {
        fVar4 = fVar9 * 0.5;
        fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
        fVar9 = fVar9 * 1.5 - fVar9 * fVar4 * fVar9 * fVar9;
        fVar9 = fVar9 * 1.5 - fVar9 * fVar4 * fVar9 * fVar9;
        fVar4 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar4;
      }
      fVar9 = 0.0;
      fVar4 = fVar4 * fVar8 * param_2[2] +
              local_9c * fVar4 * param_2[1] + *param_2 * local_a0 * fVar4;
      if (NAN(local_30) || local_30 < 0.0 == (local_30 == 0.0)) {
        fVar9 = SQRT(local_30);
      }
      fVar8 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                     0x7f000000U - (int)fVar4);
      fVar8 = (2.0 - fVar8 * fVar4) * fVar8;
      fVar8 = (2.0 - fVar8 * fVar4) * fVar8;
      fVar8 = (2.0 - fVar8 * fVar4) * fVar8 * (*param_1 - fVar9 * local_2c);
      if ((fVar4 < DAT_01b057f0) || (fVar3 < fVar8)) break;
      local_a8 = local_a8 + 1;
      *param_3 = *param_2 * fVar8 + *param_3;
      param_3[1] = param_2[1] * fVar8 + param_3[1];
      param_3[2] = param_2[2] * fVar8 + param_3[2];
      param_3[3] = fVar8 * param_2[3] + param_3[3];
      if (param_4 <= local_a8) break;
    }
  }
  fVar2 = 0.0;
  if (NAN(local_30) || local_30 < 0.0 == (local_30 == 0.0)) {
    fVar2 = SQRT(local_30);
  }
  param_3[3] = fVar2;
  if (((!bVar6) && ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2))) &&
     (fVar2 < fVar3)) {
    return 1;
  }
  return 0;
}

