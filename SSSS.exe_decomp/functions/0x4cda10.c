// rea decompile_all
// name: FUN_004cda10
// address: 0x4cda10
// body: available
// range: 0x4cda10-0x4cdb54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004cda10(void)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  int *in_ECX;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 auVar9 [16];
  int local_40;
  
  fVar2 = *(float *)in_ECX[7];
  piVar7 = (int *)(*in_ECX + 0x18);
  iVar5 = *(int *)(*in_ECX + 0x1c) + (int)piVar7;
  FUN_004cdd80(in_ECX);
  FUN_004ce3e0(in_ECX);
  iVar6 = *piVar7;
  if (iVar6 != 0) {
    puVar8 = (undefined4 *)(iVar5 + 0x10);
    local_40 = 0;
    do {
      if (-1 < (int)puVar8[-2]) {
        pfVar4 = (float *)(in_ECX[1] + local_40);
        iVar3 = in_ECX[3] + (-0x10 - iVar5);
        if (*(int *)(iVar3 + 0x20 + (int)puVar8) == 0) {
          uVar1 = *puVar8;
          auVar9._4_4_ = uVar1;
          auVar9._0_4_ = uVar1;
          auVar9._8_4_ = uVar1;
          auVar9._12_4_ = uVar1;
          auVar9 = divps(*(undefined1 (*) [16])(iVar3 + 0x10 + (int)puVar8),auVar9);
          pfVar4[4] = pfVar4[4] + auVar9._0_4_ * fVar2;
          pfVar4[5] = pfVar4[5] + auVar9._4_4_ * fVar2;
          pfVar4[6] = pfVar4[6] + auVar9._8_4_ * fVar2;
          pfVar4[7] = pfVar4[7] + auVar9._12_4_ * fVar2;
          *pfVar4 = fVar2 * pfVar4[4] + *pfVar4;
          pfVar4[1] = fVar2 * pfVar4[5] + pfVar4[1];
          pfVar4[2] = fVar2 * pfVar4[6] + pfVar4[2];
          pfVar4[3] = fVar2 * pfVar4[7] + pfVar4[3];
          if (pfVar4[1] < *(float *)in_ECX[8] + (float)puVar8[6]) {
            pfVar4[1] = *(float *)in_ECX[8] + (float)puVar8[6];
          }
          FUN_004134b0(0,0,0,0);
        }
      }
      local_40 = local_40 + 0x20;
      puVar8 = puVar8 + 0xc;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  FUN_004ce900();
  FUN_004ced90(in_ECX);
  return;
}

