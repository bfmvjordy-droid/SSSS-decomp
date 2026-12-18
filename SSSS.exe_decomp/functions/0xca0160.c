// rea decompile_all
// name: FUN_00ca0160
// address: 0xca0160
// body: available
// range: 0xca0160-0xca02b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca0160(int param_1,int *param_2,short *param_3)

{
  int *piVar1;
  byte *pbVar2;
  ushort uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  byte bVar7;
  int iVar8;
  short sVar9;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  short sStack_c;
  undefined4 uStack_4;
  
  piVar1 = param_2;
  (**(code **)(*param_2 + 0x1c))();
  iVar8 = FUN_00ca0130(param_1);
  psVar6 = param_3;
  iVar4 = *(int *)(param_1 + 0x30);
  if ((*param_3 == 0x22) && (iVar8 != 0)) {
    *(undefined4 *)(param_3 + 10) = *(undefined4 *)(iVar8 + 0x14);
    param_3[9] = *(short *)(iVar8 + 0x12);
    *(short **)(iVar8 + 0x14) = param_3;
    sVar9 = param_3[8];
  }
  else {
    psVar5 = *(short **)(param_1 + 0x10);
    if ((psVar5 == (short *)0x0) || (*psVar5 != 0x23)) {
      *(short **)(param_1 + 0x10) = param_3;
      if (iVar4 == 0) {
        uStack_4 = 0;
        (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(&uStack_1c);
        *(undefined4 *)(psVar6 + 10) = uStack_10;
        psVar6[9] = sStack_c;
        return;
      }
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(iVar4 + 0xc);
      param_3[9] = *(short *)(iVar4 + 0x10);
      *(short **)(iVar4 + 0xc) = param_3;
      *(short *)(iVar4 + 0x10) = param_3[8];
      goto LAB_00ca01b6;
    }
    *(undefined4 *)(param_3 + 10) = *(undefined4 *)(psVar5 + 10);
    param_3[9] = *(short *)(*(int *)(param_1 + 0x10) + 0x12);
    *(short **)(*(int *)(param_1 + 0x10) + 0x14) = param_3;
    iVar8 = *(int *)(param_1 + 0x10);
    sVar9 = param_3[8];
  }
  *(short *)(iVar8 + 0x12) = sVar9;
LAB_00ca01b6:
  if (iVar4 != 0) {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    param_2 = (int *)((uint)param_2 & 0xffffff00);
    bVar7 = FUN_00ca3050(&uStack_1c,&param_2);
    FUN_00c7d010(param_1,&uStack_1c);
    uVar3 = *(ushort *)
             (&DAT_019e2ecc +
             (((byte)param_2 &
              (*(byte *)(*(int *)(param_1 + 0x18) + 0xce) |
              *(byte *)(*(int *)(param_1 + 0x14) + 0xce))) & 7) * 2);
    piVar1[3] = piVar1[3] - (uint)uVar3;
    piVar1 = (int *)(*(int *)(param_1 + 0x30) + 0x18);
    *piVar1 = *piVar1 - (uint)uVar3;
    if (*(int *)(param_1 + 0x30) != 0) {
      pbVar2 = (byte *)(*(int *)(param_1 + 0x30) + 0x12);
      *pbVar2 = *pbVar2 | bVar7;
    }
  }
  return;
}

