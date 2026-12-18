// rea decompile_all
// name: FUN_00b2c660
// address: 0xb2c660
// body: available
// range: 0xb2c660-0xb2c698 inclusive
// range: 0xb2c6a0-0xb2c876 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b2c660(undefined1 *param_1,float *param_2,int *param_3,int param_4,int param_5,
                 float *param_6,int *param_7)

{
  float fVar1;
  float *pfVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_4d;
  float local_4c;
  int local_48;
  int local_40;
  undefined1 local_34 [4];
  undefined4 local_30 [11];
  
  local_4c = DAT_01b057d0;
  local_4d = 0;
  local_48 = 0;
  if (param_3[1] < 1) {
    *param_1 = 0;
    return;
  }
  local_40 = 0;
  do {
    if ((local_48 != param_4) && (local_48 != param_5)) {
      iVar5 = *param_3;
      fVar1 = *(float *)(iVar5 + 8 + local_40) * param_2[2] +
              *param_2 * *(float *)(iVar5 + local_40) +
              *(float *)(iVar5 + 4 + local_40) * param_2[1];
      if (1e-08 < fVar1) {
        param_6[3] = DAT_01b055f0;
        pfVar2 = (float *)(*param_3 + local_40);
        fVar1 = ABS(fVar1);
        fVar4 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                       0x7f000000U - (int)fVar1);
        fVar4 = (2.0 - fVar4 * fVar1) * fVar4;
        fVar4 = (2.0 - fVar4 * fVar1) * fVar4;
        fVar1 = -(pfVar2[3] * param_6[3] +
                 pfVar2[2] * param_6[2] +
                 *pfVar2 * *param_6 + *(float *)(*param_3 + 4 + local_40) * param_6[1]) *
                (2.0 - fVar4 * fVar1) * fVar4;
        if ((fVar1 < local_4c + 0.0001) &&
           (piVar3 = (int *)FUN_00b2c250(local_34,param_3,param_4,param_5,local_48,local_30),
           *piVar3 == 0)) {
          local_4d = 1;
          if (0.0001 <= ABS(fVar1 - local_4c)) {
            param_7[1] = 0;
            if ((param_7[2] & 0x3fffffffU) == 0) {
              FUN_009afc20(&PTR_vftable_01b05524,param_7,0x20);
            }
            puVar7 = (undefined4 *)(param_7[1] * 0x20 + *param_7);
            if (puVar7 != (undefined4 *)0x0) {
              puVar6 = local_30;
              for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
            }
            param_7[1] = param_7[1] + 1;
            local_4c = fVar1;
          }
          else {
            if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_7,0x20);
            }
            puVar7 = (undefined4 *)(param_7[1] * 0x20 + *param_7);
            if (puVar7 != (undefined4 *)0x0) {
              puVar6 = local_30;
              for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
            }
            param_7[1] = param_7[1] + 1;
          }
        }
      }
    }
    local_48 = local_48 + 1;
    local_40 = local_40 + 0x10;
  } while (local_48 < param_3[1]);
  *param_1 = local_4d;
  return;
}

