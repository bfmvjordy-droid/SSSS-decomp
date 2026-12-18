// rea decompile_all
// name: FUN_00ca8d10
// address: 0xca8d10
// body: available
// range: 0xca8d10-0xca93f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca8d10(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  float fVar8;
  float local_2c;
  float local_28;
  float local_24;
  
  if (*(char *)(in_ECX + 0x158) != '\0') {
    if ((*(char *)(in_ECX + 0x155) != '\0') || (*(char *)(in_ECX + 0x156) != '\0')) {
      iVar2 = *(int *)(in_ECX + 8);
      iVar3 = *(int *)(in_ECX + 0xc);
      fVar8 = *(float *)(in_ECX + 0xd0) - (*(float *)(iVar2 + 0x10) - *(float *)(iVar3 + 0x10));
      fVar7 = *(float *)(in_ECX + 0xd4) - (*(float *)(iVar2 + 0x14) - *(float *)(iVar3 + 0x14));
      fVar1 = *(float *)(in_ECX + 0xd8) - (*(float *)(iVar2 + 0x18) - *(float *)(iVar3 + 0x18));
      local_28 = *(float *)(in_ECX + 0x144);
      fVar6 = local_28 *
              (*(float *)(in_ECX + 0x130) * fVar1 +
              *(float *)(in_ECX + 0x120) * fVar7 + fVar8 * *(float *)(in_ECX + 0x110));
      local_2c = (*(float *)(in_ECX + 0x134) * fVar1 +
                 *(float *)(in_ECX + 0x124) * fVar7 + *(float *)(in_ECX + 0x114) * fVar8) * local_28
      ;
      local_28 = (*(float *)(in_ECX + 0x138) * fVar1 +
                 *(float *)(in_ECX + 0x128) * fVar7 + *(float *)(in_ECX + 0x118) * fVar8) * local_28
      ;
      fVar1 = *param_2 * *param_2;
      if ((0.0 < fVar1) &&
         (fVar8 = local_28 * local_28 + local_2c * local_2c + fVar6 * fVar6, fVar1 < fVar8)) {
        fVar1 = fVar8 * 0.5;
        fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
        fVar8 = fVar8 * 1.5 - fVar8 * fVar1 * fVar8 * fVar8;
        fVar8 = fVar8 * 1.5 - fVar8 * fVar1 * fVar8 * fVar8;
        fVar1 = (fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar1) * *param_2;
        fVar6 = fVar1 * fVar6;
        local_2c = local_2c * fVar1;
        local_28 = local_28 * fVar1;
      }
      *(float *)(iVar2 + 0x10) =
           *(float *)(iVar2 + 0x10) +
           local_28 * *(float *)(iVar2 + 0x60) +
           local_2c * *(float *)(iVar2 + 0x50) + *(float *)(iVar2 + 0x40) * fVar6;
      *(float *)(iVar2 + 0x14) =
           *(float *)(iVar2 + 100) * local_28 +
           *(float *)(iVar2 + 0x54) * local_2c + *(float *)(iVar2 + 0x44) * fVar6 +
           *(float *)(iVar2 + 0x14);
      *(float *)(iVar2 + 0x18) =
           *(float *)(iVar2 + 0x68) * local_28 +
           *(float *)(iVar2 + 0x58) * local_2c + *(float *)(iVar2 + 0x48) * fVar6 +
           *(float *)(iVar2 + 0x18);
      *(float *)(iVar2 + 0x1c) =
           *(float *)(iVar2 + 0x6c) * local_28 +
           *(float *)(iVar2 + 0x4c) * fVar6 + *(float *)(iVar2 + 0x5c) * local_2c +
           *(float *)(iVar2 + 0x1c);
      iVar2 = *(int *)(in_ECX + 0xc);
      fVar6 = -fVar6;
      local_2c = -local_2c;
      local_28 = -local_28;
      *(float *)(iVar2 + 0x10) =
           *(float *)(iVar2 + 0x60) * local_28 +
           local_2c * *(float *)(iVar2 + 0x50) + fVar6 * *(float *)(iVar2 + 0x40) +
           *(float *)(iVar2 + 0x10);
      *(float *)(iVar2 + 0x14) =
           *(float *)(iVar2 + 100) * local_28 +
           *(float *)(iVar2 + 0x54) * local_2c + *(float *)(iVar2 + 0x44) * fVar6 +
           *(float *)(iVar2 + 0x14);
      *(float *)(iVar2 + 0x18) =
           *(float *)(iVar2 + 0x68) * local_28 +
           *(float *)(iVar2 + 0x58) * local_2c + *(float *)(iVar2 + 0x48) * fVar6 +
           *(float *)(iVar2 + 0x18);
      *(float *)(iVar2 + 0x1c) =
           *(float *)(iVar2 + 0x6c) * local_28 +
           *(float *)(iVar2 + 0x5c) * local_2c + *(float *)(iVar2 + 0x4c) * fVar6 +
           *(float *)(iVar2 + 0x1c);
    }
    if (*(char *)(in_ECX + 0x154) != '\0') {
      pfVar4 = *(float **)(in_ECX + 0xc);
      pfVar5 = *(float **)(in_ECX + 8);
      fVar8 = *(float *)(in_ECX + 0xc0) -
              (((pfVar5[5] * *(float *)(in_ECX + 0x58) - pfVar5[6] * *(float *)(in_ECX + 0x54)) +
               *pfVar5) -
              (*pfVar4 +
              (*(float *)(in_ECX + 0x68) * pfVar4[5] - pfVar4[6] * *(float *)(in_ECX + 100))));
      fVar7 = *(float *)(in_ECX + 0xc4) -
              ((pfVar5[1] +
               (pfVar5[6] * *(float *)(in_ECX + 0x50) - *(float *)(in_ECX + 0x58) * pfVar5[4])) -
              (pfVar4[1] +
              (*(float *)(in_ECX + 0x60) * pfVar4[6] - *(float *)(in_ECX + 0x68) * pfVar4[4])));
      fVar1 = *(float *)(in_ECX + 200) -
              ((pfVar5[2] +
               (pfVar5[4] * *(float *)(in_ECX + 0x54) - pfVar5[5] * *(float *)(in_ECX + 0x50))) -
              ((*(float *)(in_ECX + 100) * pfVar4[4] - *(float *)(in_ECX + 0x60) * pfVar4[5]) +
              pfVar4[2]));
      local_24 = *(float *)(in_ECX + 0x140);
      fVar6 = local_24 *
              (*(float *)(in_ECX + 0x100) * fVar1 +
              fVar7 * *(float *)(in_ECX + 0xf0) + *(float *)(in_ECX + 0xe0) * fVar8);
      local_2c = (*(float *)(in_ECX + 0x104) * fVar1 +
                 *(float *)(in_ECX + 0xf4) * fVar7 + *(float *)(in_ECX + 0xe4) * fVar8) * local_24;
      local_28 = (*(float *)(in_ECX + 0x108) * fVar1 +
                 *(float *)(in_ECX + 0xf8) * fVar7 + *(float *)(in_ECX + 0xe8) * fVar8) * local_24;
      local_24 = (*(float *)(in_ECX + 0x10c) * fVar1 +
                 *(float *)(in_ECX + 0xfc) * fVar7 + *(float *)(in_ECX + 0xec) * fVar8) * local_24;
      fVar1 = *param_1 * *param_1;
      if ((0.0 < fVar1) &&
         (fVar8 = local_28 * local_28 + local_2c * local_2c + fVar6 * fVar6, fVar1 < fVar8)) {
        fVar1 = fVar8 * 0.5;
        fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
        fVar8 = fVar8 * 1.5 - fVar8 * fVar1 * fVar8 * fVar8;
        fVar8 = fVar8 * 1.5 - fVar8 * fVar1 * fVar8 * fVar8;
        fVar1 = (fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar1) * *param_1;
        fVar6 = fVar1 * fVar6;
        local_2c = local_2c * fVar1;
        local_28 = local_28 * fVar1;
        local_24 = local_24 * fVar1;
      }
      fVar1 = pfVar5[0x1c];
      *pfVar5 = fVar1 * fVar6 + *pfVar5;
      pfVar5[1] = local_2c * fVar1 + pfVar5[1];
      pfVar5[2] = local_28 * fVar1 + pfVar5[2];
      pfVar5[3] = fVar1 * local_24 + pfVar5[3];
      fVar8 = local_28 * *(float *)(in_ECX + 0x54) - *(float *)(in_ECX + 0x58) * local_2c;
      fVar1 = *(float *)(in_ECX + 0x58) * fVar6 - local_28 * *(float *)(in_ECX + 0x50);
      fVar7 = local_2c * *(float *)(in_ECX + 0x50) - fVar6 * *(float *)(in_ECX + 0x54);
      pfVar5[4] = pfVar5[0x18] * fVar7 + pfVar5[0x14] * fVar1 + fVar8 * pfVar5[0x10] + pfVar5[4];
      pfVar5[5] = pfVar5[0x19] * fVar7 + pfVar5[0x15] * fVar1 + pfVar5[0x11] * fVar8 + pfVar5[5];
      pfVar5[6] = pfVar5[0x1a] * fVar7 + pfVar5[0x16] * fVar1 + pfVar5[0x12] * fVar8 + pfVar5[6];
      pfVar5[7] = pfVar5[0x1b] * fVar7 + pfVar5[0x17] * fVar1 + pfVar5[0x13] * fVar8 + pfVar5[7];
      pfVar4 = *(float **)(in_ECX + 0xc);
      fVar6 = -fVar6;
      local_2c = -local_2c;
      local_28 = -local_28;
      fVar1 = pfVar4[0x1c];
      *pfVar4 = fVar1 * fVar6 + *pfVar4;
      pfVar4[1] = local_2c * fVar1 + pfVar4[1];
      pfVar4[2] = local_28 * fVar1 + pfVar4[2];
      pfVar4[3] = fVar1 * -local_24 + pfVar4[3];
      fVar1 = local_28 * *(float *)(in_ECX + 100) - *(float *)(in_ECX + 0x68) * local_2c;
      fVar8 = *(float *)(in_ECX + 0x68) * fVar6 - *(float *)(in_ECX + 0x60) * local_28;
      fVar6 = *(float *)(in_ECX + 0x60) * local_2c - fVar6 * *(float *)(in_ECX + 100);
      pfVar4[4] = fVar6 * pfVar4[0x18] + fVar8 * pfVar4[0x14] + fVar1 * pfVar4[0x10] + pfVar4[4];
      pfVar4[5] = pfVar4[0x19] * fVar6 + pfVar4[0x15] * fVar8 + pfVar4[0x11] * fVar1 + pfVar4[5];
      pfVar4[6] = pfVar4[0x1a] * fVar6 + pfVar4[0x16] * fVar8 + pfVar4[0x12] * fVar1 + pfVar4[6];
      pfVar4[7] = pfVar4[0x1b] * fVar6 + pfVar4[0x17] * fVar8 + pfVar4[0x13] * fVar1 + pfVar4[7];
      return;
    }
  }
  return;
}

