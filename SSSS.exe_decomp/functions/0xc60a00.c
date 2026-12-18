// rea decompile_all
// name: FUN_00c60a00
// address: 0xc60a00
// body: available
// range: 0xc60a00-0xc60bb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c60a00(int param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  
  iVar12 = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      cVar7 = *(char *)(*param_2 + iVar12);
      if ((cVar7 == '\x01') || (cVar7 == '\x02')) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x4c) + iVar12 * 4);
        FUN_009b6fd0(iVar8 + 0x160);
        fVar1 = *(float *)(iVar8 + 0x170);
        fVar2 = *(float *)(iVar8 + 0x174);
        fVar3 = *(float *)(iVar8 + 0x178);
        *(float *)(iVar8 + 0x120) =
             *(float *)(iVar8 + 0x140) -
             (fVar3 * *(float *)(iVar8 + 0x110) +
             *(float *)(iVar8 + 0x100) * fVar2 + *(float *)(iVar8 + 0xf0) * fVar1);
        *(float *)(iVar8 + 0x124) =
             *(float *)(iVar8 + 0x144) -
             (*(float *)(iVar8 + 0x114) * fVar3 +
             *(float *)(iVar8 + 0x104) * fVar2 + *(float *)(iVar8 + 0xf4) * fVar1);
        *(float *)(iVar8 + 0x128) =
             *(float *)(iVar8 + 0x148) -
             (*(float *)(iVar8 + 0x118) * fVar3 +
             *(float *)(iVar8 + 0x108) * fVar2 + *(float *)(iVar8 + 0xf8) * fVar1);
        *(float *)(iVar8 + 300) =
             *(float *)(iVar8 + 0x14c) -
             (fVar3 * *(float *)(iVar8 + 0x11c) +
             fVar2 * *(float *)(iVar8 + 0x10c) + *(float *)(iVar8 + 0xfc) * fVar1);
      }
      if ((cVar7 == '\b') || (cVar7 == '\x02')) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x4c) + iVar12 * 4);
        pfVar10 = (float *)((*(uint *)(iVar8 + 0xa0) >> 7) * 0x30 + *(int *)(param_3 + 0x18));
        iVar11 = *(int *)(param_3 + 0xc) + *(uint *)(iVar8 + 0xa0);
        *(undefined4 *)(iVar8 + 0x1b0) = *(undefined4 *)(iVar11 + 0x10);
        *(undefined4 *)(iVar8 + 0x1b4) = *(undefined4 *)(iVar11 + 0x14);
        *(undefined4 *)(iVar8 + 0x1b8) = *(undefined4 *)(iVar11 + 0x18);
        *(undefined4 *)(iVar8 + 0x1bc) = *(undefined4 *)(iVar11 + 0x1c);
        fVar1 = pfVar10[4];
        fVar2 = *(float *)(iVar11 + 0x20);
        fVar3 = pfVar10[5];
        fVar4 = *(float *)(iVar11 + 0x24);
        fVar5 = pfVar10[6];
        fVar6 = *(float *)(iVar11 + 0x28);
        fVar9 = pfVar10[10] * *(float *)(iVar11 + 0x28) +
                pfVar10[9] * *(float *)(iVar11 + 0x24) + pfVar10[8] * *(float *)(iVar11 + 0x20);
        *(float *)(iVar8 + 0x1c0) =
             pfVar10[2] * *(float *)(iVar11 + 0x28) +
             pfVar10[1] * *(float *)(iVar11 + 0x24) + *(float *)(iVar11 + 0x20) * *pfVar10;
        *(float *)(iVar8 + 0x1c4) = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
        *(float *)(iVar8 + 0x1c8) = fVar9;
        *(float *)(iVar8 + 0x1cc) = fVar9;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x50));
  }
  return;
}

