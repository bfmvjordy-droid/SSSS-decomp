// rea decompile_all
// name: FUN_00927200
// address: 0x927200
// body: available
// range: 0x927200-0x92753e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00927200(uint *param_1,byte *param_2,uint param_3)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  byte bVar14;
  byte *pbVar15;
  byte *pbVar16;
  
  iVar6 = FUN_00926c40();
  if (iVar6 != 0) {
    return 2;
  }
  if (param_2 != (byte *)0x0) {
    if (param_3 < *param_1) {
      return 1;
    }
    bVar13 = ((int)param_1[0x13] < 2) - 1U & 0x80;
    memset(param_2,0,*param_1);
    param_2[3] = 0;
    param_2[4] = 2;
    *param_2 = bVar13 | 0x48;
    param_2[1] = bVar13 | 0x43;
    param_2[2] = bVar13 | 0x41;
    param_2[5] = 0;
    param_2[6] = (byte)(*param_1 >> 8);
    param_2[7] = (byte)*param_1;
    param_2[0xb] = 0;
    param_2[8] = bVar13 | 0x66;
    bVar5 = bVar13 | 0x6d;
    param_2[9] = bVar5;
    param_2[10] = bVar13 | 0x74;
    param_2[0xc] = (byte)param_1[6];
    param_2[0xd] = *(byte *)((int)param_1 + 6);
    param_2[0xe] = *(byte *)((int)param_1 + 5);
    param_2[0xf] = (byte)param_1[1];
    param_2[0x10] = *(byte *)((int)param_1 + 0xb);
    param_2[0x11] = *(byte *)((int)param_1 + 10);
    param_2[0x12] = *(byte *)((int)param_1 + 9);
    param_2[0x13] = (byte)param_1[2];
    param_2[0x14] = (byte)(param_1[3] >> 8);
    param_2[0x15] = (byte)param_1[3];
    param_2[0x16] = (byte)(param_1[4] >> 8);
    param_2[0x17] = (byte)param_1[4];
    bVar8 = bVar13 | 99;
    param_2[0x18] = bVar8;
    bVar9 = bVar13 | 0x6f;
    bVar14 = bVar13 | 0x70;
    param_2[0x19] = bVar9;
    param_2[0x1a] = bVar5;
    param_2[0x1b] = bVar14;
    param_2[0x1c] = (byte)(param_1[5] >> 8);
    param_2[0x1d] = (byte)param_1[5];
    param_2[0x1e] = (byte)param_1[8];
    param_2[0x1f] = (byte)param_1[7];
    param_2[0x20] = (byte)param_1[0xd];
    param_2[0x21] = (byte)param_1[0xe];
    param_2[0x22] = (byte)param_1[9];
    param_2[0x23] = (byte)param_1[10];
    param_2[0x24] = (byte)param_1[0xb];
    param_2[0x25] = (byte)param_1[0xc];
    uVar2 = param_1[0x11];
    uVar7 = param_1[0xf];
    pbVar15 = param_2 + 0x28;
    uVar3 = param_1[0x12];
    uVar10 = (uVar2 - uVar7) + 1;
    uVar11 = uVar10 * 0x400;
    uVar12 = uVar11 - uVar3;
    uVar4 = param_1[0x10];
    iVar6 = (((((((int)uVar2 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar2 < uVar7)) +
              (uint)(0xfffffffe < uVar2 - uVar7)) * 0x400 | uVar10 >> 0x16) - ((int)uVar3 >> 0x1f))
            - (uint)(uVar11 < uVar3);
    uVar2 = (uint)(uVar12 < uVar4);
    uVar7 = iVar6 - ((int)uVar4 >> 0x1f);
    if ((-1 < (int)(uVar7 - uVar2)) &&
       ((uVar7 != uVar2 && SBORROW4(iVar6,(int)uVar4 >> 0x1f) == SBORROW4(uVar7,uVar2) ||
        (uVar12 != uVar4)))) {
      param_2[0x29] = bVar9;
      param_2[0x2a] = bVar9;
      param_2[0x2b] = bVar14;
      *pbVar15 = bVar13 | 0x6c;
      param_2[0x2c] = *(byte *)((int)param_1 + 0x3f);
      param_2[0x2d] = *(byte *)((int)param_1 + 0x3e);
      param_2[0x2e] = *(byte *)((int)param_1 + 0x3d);
      param_2[0x2f] = (byte)param_1[0xf];
      param_2[0x30] = *(byte *)((int)param_1 + 0x47);
      param_2[0x31] = *(byte *)((int)param_1 + 0x46);
      param_2[0x32] = *(byte *)((int)param_1 + 0x45);
      param_2[0x33] = (byte)param_1[0x11];
      param_2[0x34] = (byte)(param_1[0x10] >> 8);
      param_2[0x35] = (byte)param_1[0x10];
      param_2[0x36] = (byte)(param_1[0x12] >> 8);
      param_2[0x37] = (byte)param_1[0x12];
      pbVar15 = param_2 + 0x38;
    }
    pbVar15[1] = bVar13 | 0x69;
    pbVar15[2] = bVar14;
    *pbVar15 = bVar8;
    pbVar15[3] = bVar13 | 0x68;
    pbVar15[4] = (byte)(param_1[0x13] >> 8);
    pbVar15[5] = (byte)param_1[0x13];
    fVar1 = (float)param_1[0x14];
    pbVar16 = pbVar15 + 6;
    if ((!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) && ((float)param_1[0x14] != 1.0)) {
      *pbVar16 = bVar13 | 0x72;
      pbVar15[7] = bVar13 | 0x76;
      pbVar15[9] = 0;
      pbVar15[8] = bVar13 | 0x61;
      uVar2 = param_1[0x14];
      pbVar15[10] = (byte)(uVar2 >> 0x18);
      pbVar15[0xb] = (byte)(uVar2 >> 0x10);
      pbVar15[0xc] = (byte)(uVar2 >> 8);
      pbVar15[0xd] = (byte)uVar2;
      pbVar16 = pbVar15 + 0xe;
    }
    uVar2 = *param_1;
    if (param_1[0x15] == 0) {
      *pbVar16 = bVar14;
      pbVar16[1] = bVar13 | 0x61;
      pbVar16[2] = bVar13 | 100;
      pbVar16[3] = 0;
    }
    else {
      pbVar16[1] = bVar9;
      pbVar16[2] = bVar5;
      pbVar16[3] = bVar5;
      *pbVar16 = bVar8;
      pbVar16[4] = 0;
      pbVar15 = pbVar16 + 5;
      iVar6 = 0;
      if (0 < (int)(param_2 + (uVar2 - (int)pbVar16) + -8)) {
        uVar7 = param_1[0x15];
        do {
          *pbVar15 = *(byte *)(uVar7 + iVar6);
          uVar7 = param_1[0x15];
          pbVar15 = pbVar15 + 1;
          if (*(char *)(uVar7 + iVar6) == '\0') break;
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(param_2 + (uVar2 - (int)pbVar16) + -8));
      }
    }
    uVar7 = FUN_00929160(0,param_2,*param_1 - 2);
    uVar2 = *param_1;
    param_2[uVar2 - 2] = (byte)((uVar7 & 0xffff) >> 8);
    (param_2 + (uVar2 - 2))[1] = (byte)(uVar7 & 0xffff);
  }
  return 0;
}

