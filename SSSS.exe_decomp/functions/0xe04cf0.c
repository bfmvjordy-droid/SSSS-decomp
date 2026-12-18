// rea decompile_all
// name: FUN_00e04cf0
// address: 0xe04cf0
// body: available
// range: 0xe04cf0-0xe04d2b inclusive
// range: 0xe04d30-0xe04d5d inclusive
// range: 0xe04d60-0xe04f88 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e04cf0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  float fVar5;
  int *piVar6;
  float10 fVar7;
  float local_ec;
  int local_e8;
  int *local_e4;
  int local_e0;
  int local_dc;
  float local_d8;
  int local_d0;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_30;
  int local_20;
  
  local_d8 = 0.35;
  local_e4 = (int *)(param_3 + 0x28);
  local_d0 = 0;
  local_e0 = 2;
  do {
    local_dc = 0;
    if (0 < local_e4[1]) {
      do {
        iVar1 = *(int *)(*local_e4 + local_dc * 4);
        local_e8 = 0;
        if (0 < *(int *)(iVar1 + 0x50)) {
          do {
            iVar2 = *(int *)(*(int *)(iVar1 + 0x4c) + local_e8 * 4);
            FUN_009daa80(param_1,(undefined4 *)(iVar2 + 0x140));
            if ((local_c0 <= *(float *)(in_ECX + 0x34) && 0.1 <= local_c0) && (iVar2 != param_2)) {
              fVar3 = local_c0 + DAT_01b055f0;
              fVar5 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                             0x7f000000U - (int)fVar3);
              fVar5 = (2.0 - fVar5 * fVar3) * fVar5;
              fVar5 = (2.0 - fVar5 * fVar3) * fVar5;
              local_ec = fVar5 * (2.0 - fVar5 * fVar3) * (ABS(local_b8) + ABS(local_bc));
              fVar7 = (float10)FUN_00c8bab0();
              if ((float10)*(float *)(in_ECX + 0x30) < fVar7) {
                local_ec = local_ec + 0.1;
              }
              if (local_ec <= local_d8) {
                iVar4 = 0;
                if (0 < *(int *)(in_ECX + 0x24)) {
                  piVar6 = *(int **)(in_ECX + 0x20);
                  do {
                    if (*piVar6 == iVar2) goto LAB_00e04f3c;
                    iVar4 = iVar4 + 1;
                    piVar6 = piVar6 + 1;
                  } while (iVar4 < *(int *)(in_ECX + 0x24));
                }
                local_b0 = *(undefined4 *)(param_1 + 0x30);
                local_60 = 0x3f800000;
                local_5c = 0xffffffff;
                local_7c = 0x3f800000;
                local_50 = 0xffffffff;
                local_a8 = *(undefined4 *)(param_1 + 0x38);
                local_a4 = *(undefined4 *)(param_1 + 0x3c);
                local_20 = 0;
                local_30 = 0;
                local_8c = 0;
                local_88 = 0;
                local_ac = *(undefined4 *)(param_1 + 0x34);
                local_9c = *(undefined4 *)(iVar2 + 0x144);
                local_98 = *(undefined4 *)(iVar2 + 0x148);
                local_a0 = *(undefined4 *)(iVar2 + 0x140);
                local_94 = *(undefined4 *)(iVar2 + 0x14c);
                local_80 = hkpClosestRayHitCollector::vftable;
                local_90 = 0;
                FUN_00c45d90(&local_b0,&local_80);
                if ((local_20 == 0) || (local_20 == iVar2 + 0x10)) {
                  local_d8 = local_ec;
                  local_d0 = iVar2;
                }
              }
            }
LAB_00e04f3c:
            local_e8 = local_e8 + 1;
          } while (local_e8 < *(int *)(iVar1 + 0x50));
        }
        local_dc = local_dc + 1;
      } while (local_dc < local_e4[1]);
    }
    local_e4 = (int *)(param_3 + 0x34);
    local_e0 = local_e0 + -1;
    if (local_e0 == 0) {
      return local_d0;
    }
  } while( true );
}

