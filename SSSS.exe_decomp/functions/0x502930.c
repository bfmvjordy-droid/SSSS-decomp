// rea decompile_all
// name: FUN_00502930
// address: 0x502930
// body: available
// range: 0x502930-0x502bbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00502930(float param_1,float param_2,undefined4 param_3,byte *param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int *in_EAX;
  byte *pbVar16;
  int iVar17;
  undefined4 *puVar18;
  byte bVar19;
  int iVar20;
  
  if ((param_4 != (byte *)0x0) && (*in_EAX != 0)) {
    pbVar16 = param_4;
    do {
      bVar19 = *pbVar16;
      pbVar16 = pbVar16 + 1;
    } while (bVar19 != 0);
    iVar17 = (int)pbVar16 - (int)(param_4 + 1);
    if (0 < iVar17) {
      if (in_EAX[1] != 0) {
        FUN_00446510(0,in_EAX[1]);
      }
      param_1 = param_1 - 0.5;
      iVar2 = in_EAX[2];
      iVar3 = in_EAX[3];
      if (*(int *)(*in_EAX + 8) == 0) {
        iVar20 = 0;
      }
      else {
        iVar20 = (**(code **)(**(int **)(*in_EAX + 8) + 0x14))(iVar17 * 0x90,0x10);
      }
      bVar19 = *param_4;
      if (bVar19 != 0) {
        puVar18 = (undefined4 *)(iVar20 + 0x20);
        do {
          psVar1 = (short *)((int)in_EAX + (uint)bVar19 * 0xe + 0x18);
          sVar4 = psVar1[5];
          fVar11 = (float)(int)psVar1[2] * (float)in_EAX[0x386] + param_1;
          sVar5 = psVar1[6];
          fVar10 = fVar11 + (float)in_EAX[0x386] * (float)(int)sVar4;
          sVar6 = *psVar1;
          fVar12 = (float)(int)psVar1[3] * (float)in_EAX[0x386] + (param_2 - 0.5);
          sVar7 = psVar1[1];
          fVar13 = fVar12 + (float)in_EAX[0x386] * (float)(int)sVar5;
          puVar18[-5] = in_EAX[0x387];
          fVar8 = (float)(int)sVar6 / (float)iVar2;
          fVar15 = (float)(int)sVar7 / (float)iVar3;
          fVar9 = fVar8 + (float)(int)sVar4 / (float)iVar2;
          fVar14 = fVar15 + (float)(int)sVar5 / (float)iVar3;
          puVar18[-8] = fVar11;
          puVar18[-7] = fVar12;
          puVar18[-6] = param_3;
          puVar18[-4] = fVar8;
          puVar18[-3] = fVar15;
          puVar18[1] = in_EAX[0x387];
          puVar18[-2] = fVar10;
          puVar18[-1] = fVar12;
          *puVar18 = param_3;
          puVar18[2] = fVar9;
          param_4 = param_4 + 1;
          puVar18[3] = fVar15;
          puVar18[7] = in_EAX[0x387];
          puVar18[4] = fVar11;
          puVar18[5] = fVar13;
          puVar18[6] = param_3;
          puVar18[8] = fVar8;
          puVar18[9] = fVar14;
          puVar18[0xd] = in_EAX[0x387];
          puVar18[10] = fVar11;
          puVar18[0xb] = fVar13;
          puVar18[0xc] = param_3;
          puVar18[0xe] = fVar8;
          puVar18[0xf] = fVar14;
          puVar18[0x13] = in_EAX[0x387];
          puVar18[0x10] = fVar10;
          puVar18[0x11] = fVar12;
          puVar18[0x12] = param_3;
          puVar18[0x14] = fVar9;
          puVar18[0x15] = fVar15;
          puVar18[0x19] = in_EAX[0x387];
          puVar18[0x16] = fVar10;
          puVar18[0x17] = fVar13;
          puVar18[0x18] = param_3;
          puVar18[0x1a] = fVar9;
          puVar18[0x1b] = fVar14;
          bVar19 = *param_4;
          param_1 = (float)(int)psVar1[4] * (float)in_EAX[0x386] + param_1;
          puVar18 = puVar18 + 0x24;
        } while (bVar19 != 0);
      }
      puVar18 = (undefined4 *)(**(code **)(**(int **)(*in_EAX + 8) + 0x10))(6,4);
      puVar18[5] = iVar20;
      *puVar18 = 0x210006;
      puVar18[1] = 4;
      puVar18[2] = iVar17 * 2;
      puVar18[3] = 0;
      puVar18[4] = 0x18;
    }
  }
  return;
}

