// rea decompile_all
// name: FUN_00c232b0
// address: 0xc232b0
// body: available
// range: 0xc232b0-0xc23677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c232b0(undefined1 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  float *pfVar7;
  byte local_d4 [2];
  undefined2 local_d2;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  uint local_70;
  float local_6c;
  int local_68;
  undefined1 local_54 [4];
  undefined1 local_50 [76];
  
  FUN_00c1fcc0();
  local_80 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  local_d2 = 0;
  local_74 = 0;
  local_70 = 0;
  FUN_00c0cc30();
  piVar4 = (int *)FUN_00c20610(local_54,in_ECX + 0x80);
  if (*piVar4 == 0) {
    iVar5 = FUN_00c225c0(local_50,local_d4,&local_a0);
    if (iVar5 == 2) {
      if (local_68 < 3) {
        pfVar6 = *(float **)(in_ECX + 0x18);
        pfVar7 = (float *)((uint)local_d4[0] * 0x10 + *(int *)(in_ECX + 0x14));
        local_d0 = pfVar6[0xc] + local_88 * pfVar6[8] + local_8c * pfVar6[4] + local_90 * *pfVar6;
        local_cc = pfVar6[9] * local_88 + pfVar6[5] * local_8c + pfVar6[1] * local_90 + pfVar6[0xd];
        local_c8 = pfVar6[10] * local_88 + pfVar6[6] * local_8c + pfVar6[2] * local_90 + pfVar6[0xe]
        ;
        local_c4 = local_88 * pfVar6[0xb] + local_8c * pfVar6[7] + pfVar6[3] * local_90 +
                   pfVar6[0xf];
        fVar1 = *pfVar7;
        local_70 = ~local_70;
        if ((local_70 & 1) != 0) {
          fVar1 = -fVar1;
        }
        fVar2 = pfVar7[1];
        if ((local_70 & 2) != 0) {
          fVar2 = -fVar2;
        }
        fVar3 = pfVar7[2];
        if ((local_70 & 4) != 0) {
          fVar3 = -fVar3;
        }
      }
      else {
        pfVar6 = *(float **)(in_ECX + 0x14);
        if (local_68 < 7) {
          local_d0 = pfVar6[0xc] + pfVar6[8] * local_98 + local_9c * pfVar6[4] + *pfVar6 * local_a0;
          local_cc = pfVar6[9] * local_98 + pfVar6[5] * local_9c + pfVar6[1] * local_a0 +
                     pfVar6[0xd];
          local_c8 = pfVar6[0xe] +
                     pfVar6[10] * local_98 + pfVar6[6] * local_9c + pfVar6[2] * local_a0;
          local_c4 = local_98 * pfVar6[0xb] + local_9c * pfVar6[7] + pfVar6[3] * local_a0 +
                     pfVar6[0xf];
          pfVar6 = (float *)((local_d4[0] - 4) * 0x10 + *(int *)(in_ECX + 0x18));
          fVar1 = *pfVar6;
          local_70 = ~local_70;
          if ((local_70 & 1) != 0) {
            fVar1 = -fVar1;
          }
          fVar2 = pfVar6[1];
          if ((local_70 & 2) != 0) {
            fVar2 = -fVar2;
          }
          fVar3 = pfVar6[2];
          if ((local_70 & 4) != 0) {
            fVar3 = -fVar3;
          }
        }
        else {
          local_d0 = pfVar6[0xc] + local_98 * pfVar6[8] + local_9c * pfVar6[4] + local_a0 * *pfVar6;
          local_cc = pfVar6[9] * local_98 + pfVar6[5] * local_9c + pfVar6[1] * local_a0 +
                     pfVar6[0xd];
          local_c8 = pfVar6[10] * local_98 + pfVar6[6] * local_9c + pfVar6[2] * local_a0 +
                     pfVar6[0xe];
          local_c4 = local_98 * pfVar6[0xb] + local_9c * pfVar6[7] + pfVar6[3] * local_a0 +
                     pfVar6[0xf];
          fVar1 = pfVar6[8] * local_78 + local_7c * pfVar6[4] + *pfVar6 * local_80;
          fVar2 = pfVar6[9] * local_78 + pfVar6[5] * local_7c + pfVar6[1] * local_80;
          fVar3 = local_78 * pfVar6[10] + local_7c * pfVar6[6] + pfVar6[2] * local_80;
        }
      }
      if (2 < local_d4[0]) {
        local_d0 = local_d0 - fVar1 * local_6c;
        local_cc = local_cc - fVar2 * local_6c;
        local_c8 = local_c8 - fVar3 * local_6c;
        local_c4 = local_c4 - local_6c * local_6c;
      }
      *param_2 = local_d0;
      param_2[1] = local_cc;
      param_2[2] = local_c8;
      param_2[3] = local_c4;
      param_2[4] = fVar1;
      param_2[5] = fVar2;
      param_2[6] = fVar3;
      param_2[7] = local_6c;
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}

