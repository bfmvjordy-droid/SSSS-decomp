// rea decompile_all
// name: FUN_00c120b0
// address: 0xc120b0
// body: available
// range: 0xc120b0-0xc12209 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c120b0(int *param_1,int *param_2,int *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  undefined1 *local_f0;
  int local_ec;
  float *local_e8;
  int *local_e4;
  undefined1 local_e0 [8];
  byte local_d8;
  float local_d0;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  
  iVar5 = *param_1;
  pfVar8 = (float *)param_1[2];
  pfVar9 = local_c0;
  for (iVar7 = 0x2c; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar9 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar9 = pfVar9 + 1;
  }
  FUN_00bcc340(0);
  local_e8 = local_c0;
  local_e4 = param_1;
  bVar4 = *(byte *)(*param_2 + 8);
  iVar7 = 0;
  if (0 < *(int *)(iVar5 + 0x10)) {
    pfVar8 = (float *)(iVar5 + 0x28);
    do {
      fVar1 = pfVar8[-2];
      iVar6 = param_1[2];
      fVar2 = pfVar8[-1];
      fVar3 = *pfVar8;
      local_90 = *(float *)(iVar6 + 0x30) +
                 local_a0 * fVar3 + local_b0 * fVar2 + local_c0[0] * fVar1;
      local_8c = local_9c * fVar3 + local_ac * fVar2 + local_c0[1] * fVar1 +
                 *(float *)(iVar6 + 0x34);
      local_88 = local_98 * fVar3 + local_a8 * fVar2 + local_c0[2] * fVar1 +
                 *(float *)(iVar6 + 0x38);
      local_84 = fVar3 * local_94 + fVar2 * local_a4 + local_c0[3] * fVar1 +
                 *(float *)(iVar6 + 0x3c);
      local_f0 = local_e0;
      local_d0 = pfVar8[1];
      local_ec = iVar7;
      (**(code **)(*param_3 + 0xb38 +
                  (uint)*(byte *)((uint)local_d8 * 0x23 + *param_3 + 0x1a0 + (uint)bVar4) * 0x14))
                (&local_f0,param_2,param_3,param_4);
      if (*(char *)(param_4 + 4) != '\0') {
        return;
      }
      iVar7 = iVar7 + 1;
      pfVar8 = pfVar8 + 4;
    } while (iVar7 < *(int *)(iVar5 + 0x10));
  }
  return;
}

