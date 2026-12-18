// rea decompile_all
// name: FUN_004d3b90
// address: 0x4d3b90
// body: available
// range: 0x4d3b90-0x4d3dea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d3b90(void)

{
  float fVar1;
  float *pfVar2;
  undefined8 *puVar3;
  int unaff_ESI;
  float10 fVar4;
  float fVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  float fVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  if ((*(int *)(unaff_ESI + 0x14) != 0) &&
     ((*(uint *)(*(int *)(unaff_ESI + 0x14) + 0x10) & 0x1000) != 0)) {
    FUN_0041c140(local_40,*(undefined4 *)(unaff_ESI + 0xd0));
    if (0.0 < *(float *)(unaff_ESI + 0x74)) {
      FUN_004132b0(local_40,*(float *)(unaff_ESI + 0x74));
    }
    fVar4 = (float10)FUN_0041c0c0();
    pfVar2 = (float *)FUN_0041c140(local_40,(float)((float10)*(float *)(unaff_ESI + 0x90) * fVar4 *
                                                    fVar4 + (float10)*(float *)(unaff_ESI + 0x8c) *
                                                            fVar4));
    fVar9 = pfVar2[1];
    fVar5 = pfVar2[2];
    fVar1 = pfVar2[3];
    *(float *)(unaff_ESI + 0xc0) = *(float *)(unaff_ESI + 0xc0) + *pfVar2;
    *(float *)(unaff_ESI + 0xc4) = *(float *)(unaff_ESI + 0xc4) + fVar9;
    *(float *)(unaff_ESI + 200) = *(float *)(unaff_ESI + 200) + fVar5;
    *(float *)(unaff_ESI + 0xcc) = *(float *)(unaff_ESI + 0xcc) + fVar1;
    fVar9 = *(float *)(unaff_ESI + 0x74);
    if (0.0 < fVar9) {
      uVar7 = *(undefined4 *)(unaff_ESI + 0xbc);
      puVar8 = local_40;
      puVar6 = local_30;
      FUN_00429690(local_20);
      FUN_0041c140(puVar6,uVar7);
      FUN_004132b0(puVar8,fVar9);
    }
    fVar4 = (float10)FUN_0041c0c0();
    pfVar2 = (float *)FUN_0041c140(local_20,(float)(fVar4 * (float10)*(float *)(unaff_ESI + 0x94)));
    fVar9 = pfVar2[1];
    fVar5 = pfVar2[2];
    fVar1 = pfVar2[3];
    *(float *)(unaff_ESI + 0xc0) = *pfVar2 + *(float *)(unaff_ESI + 0xc0);
    *(float *)(unaff_ESI + 0xc4) = fVar9 + *(float *)(unaff_ESI + 0xc4);
    *(float *)(unaff_ESI + 200) = fVar5 + *(float *)(unaff_ESI + 200);
    *(float *)(unaff_ESI + 0xcc) = fVar1 + *(float *)(unaff_ESI + 0xcc);
    pfVar2 = (float *)FUN_0041c140(local_20,*(undefined4 *)(unaff_ESI + 0x74));
    puVar3 = (undefined8 *)FUN_0041c140(local_30,*(undefined4 *)(unaff_ESI + 0xbc));
    local_50._0_4_ = (float)*puVar3;
    local_50._4_4_ = (float)((ulonglong)*puVar3 >> 0x20);
    uStack_48._0_4_ = (float)puVar3[1];
    uStack_48._4_4_ = (float)((ulonglong)puVar3[1] >> 0x20);
    local_50 = CONCAT44(local_50._4_4_ + pfVar2[1],(float)local_50 + *pfVar2);
    uStack_48 = CONCAT44(uStack_48._4_4_ + pfVar2[3],(float)uStack_48 + pfVar2[2]);
    fVar4 = (float10)FUN_0041c0c0();
    fVar5 = (float)fVar4;
    fVar9 = *(float *)(unaff_ESI + 0x98);
    if (fVar5 <= fVar9) {
      *(undefined4 *)(unaff_ESI + 0xd0) = 0;
      fVar9 = fVar5;
    }
    else {
      fVar5 = fVar5 - fVar9;
      if ((-65536.0 < fVar5) && (fVar5 < 65536.0)) {
        *(float *)(unaff_ESI + 0xd0) = fVar5;
      }
    }
    *(undefined8 *)(unaff_ESI + 0xb0) = local_50;
    *(undefined8 *)(unaff_ESI + 0xb8) = uStack_48;
    *(float *)(unaff_ESI + 0xbc) = fVar9;
  }
  return;
}

