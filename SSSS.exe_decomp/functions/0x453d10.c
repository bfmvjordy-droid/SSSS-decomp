// rea decompile_all
// name: FUN_00453d10
// address: 0x453d10
// body: available
// range: 0x453d10-0x454071 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00453d10(int *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float unaff_ESI;
  undefined4 *puVar5;
  int unaff_EDI;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uStack_88;
  float fStack_84;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [92];
  
  if ((((unaff_EDI != 0) && (*(int *)(unaff_EDI + 0x7c) != 0)) && (param_1 != (int *)0x0)) &&
     (puVar5 = (undefined4 *)(*(short *)(unaff_EDI + 0x66) * 0x140 + *(int *)(unaff_EDI + 0x5c)),
     param_1[0x28] != 0)) {
    uVar4 = *(undefined4 *)(unaff_EDI + 0x78);
    pfVar1 = (float *)(puVar5 + 4);
    (**(code **)(*param_1 + 0x1c))(pfVar1,uVar4);
    FUN_004135f0(pfVar1,param_1 + 0x14);
    (**(code **)(*param_1 + 0x18))(puVar5 + 0x10,*(undefined4 *)(unaff_EDI + 0x78));
    FUN_0041c3c0(puVar5 + 0x10,puVar5 + 0x10,uVar4);
    fVar6 = *(float *)(unaff_EDI + 0x40);
    fVar7 = *(float *)(unaff_EDI + 0x44);
    fVar8 = *(float *)(unaff_EDI + 0x48);
    puVar5[0x10] = fVar6 * (float)puVar5[0x10];
    puVar5[0x11] = fVar6 * (float)puVar5[0x11];
    puVar5[0x12] = fVar6 * (float)puVar5[0x12];
    puVar5[0x13] = fVar6 * (float)puVar5[0x13];
    puVar5[0x14] = fVar7 * (float)puVar5[0x14];
    puVar5[0x15] = fVar7 * (float)puVar5[0x15];
    puVar5[0x16] = fVar7 * (float)puVar5[0x16];
    puVar5[0x17] = fVar7 * (float)puVar5[0x17];
    puVar5[0x18] = fVar8 * (float)puVar5[0x18];
    puVar5[0x19] = fVar8 * (float)puVar5[0x19];
    puVar5[0x1a] = fVar8 * (float)puVar5[0x1a];
    puVar5[0x1b] = fVar8 * (float)puVar5[0x1b];
    iVar3 = *(int *)(unaff_EDI + 0x7c);
    FUN_004134b0(*(undefined4 *)(iVar3 + 0x40),*(undefined4 *)(iVar3 + 0x44),
                 *(undefined4 *)(iVar3 + 0x48),0x3f800000);
    FUN_004424c0(auStack_70 + -0x20,puVar5 + 0x10);
    FUN_0041c4f0(auStack_60,puVar5 + 0x10);
    *pfVar1 = *pfVar1 + unaff_ESI;
    puVar5[5] = (float)puVar5[5] + (float)(param_1 + 0x14);
    puVar5[6] = (float)puVar5[6] + uStack_88;
    puVar5[7] = (float)puVar5[7] + fStack_84;
    FUN_004134b0(0,0x3f800000,0,0);
    FUN_004424c0(puVar5 + 8,auStack_60);
    if ((*(byte *)(unaff_EDI + 0x70) & 1) != 0) {
      FUN_004550c0(unaff_EDI,param_2);
    }
    fVar6 = *(float *)PTR_DAT_01ed7834;
    fVar7 = *(float *)(PTR_DAT_01ed7834 + 4);
    fVar8 = *(float *)(PTR_DAT_01ed7834 + 8);
    fVar9 = *(float *)(PTR_DAT_01ed7834 + 0xc);
    if (param_2 != 0) {
      FUN_004135f0(param_2 + 0x90,uVar4);
      uVar4 = FUN_00413370(auStack_70,pfVar1);
      FUN_0041c000(uVar4);
      fVar2 = *(float *)(*(int *)(unaff_EDI + 0x7c) + 0x68);
      fVar6 = fVar2 * fVar6;
      fVar7 = fVar2 * fVar7;
      fVar8 = fVar2 * fVar8;
      fVar9 = fVar2 * fVar9;
    }
    fVar2 = *(float *)(*(int *)(unaff_EDI + 0x7c) + 0x98);
    puVar5[0x20] = (*pfVar1 - fVar2 * (float)puVar5[8]) + fVar6;
    puVar5[0x21] = ((float)puVar5[5] - fVar2 * (float)puVar5[9]) + fVar7;
    puVar5[0x22] = ((float)puVar5[6] - fVar2 * (float)puVar5[10]) + fVar8;
    puVar5[0x23] = ((float)puVar5[7] - fVar2 * (float)puVar5[0xb]) + fVar9;
    puVar5[0x23] = 0x3f800000;
    fVar9 = *(float *)(*(int *)(unaff_EDI + 0x7c) + 0x98);
    puVar5[0x24] = *pfVar1 + fVar9 * (float)puVar5[8] + fVar6;
    puVar5[0x25] = (float)puVar5[5] + fVar9 * (float)puVar5[9] + fVar7;
    puVar5[0x26] = (float)puVar5[6] + fVar9 * (float)puVar5[10] + fVar8;
    puVar5[0x27] = 0x3f800000;
    iVar3 = *(int *)(unaff_EDI + 0x7c);
    FUN_00442ab0(*(undefined4 *)(iVar3 + 0x78),*(undefined4 *)(iVar3 + 0x7c),
                 *(undefined4 *)(iVar3 + 0x80),*(undefined4 *)(iVar3 + 0x84));
    iVar3 = *(int *)(unaff_EDI + 0x7c);
    FUN_00442ab0(*(undefined4 *)(iVar3 + 0x88),*(undefined4 *)(iVar3 + 0x8c),
                 *(undefined4 *)(iVar3 + 0x90),*(undefined4 *)(iVar3 + 0x94));
    uVar4 = *(undefined4 *)(*(int *)(unaff_EDI + 0x7c) + 0x98);
    *puVar5 = 0;
    puVar5[0x48] = uVar4;
    puVar5[1] = 0;
  }
  return;
}

