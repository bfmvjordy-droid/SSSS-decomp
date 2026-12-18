// rea decompile_all
// name: FUN_00e674d0
// address: 0xe674d0
// body: available
// range: 0xe674d0-0xe677ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e674d0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  LPVOID pvVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  uint uVar23;
  int iVar24;
  int local_5c;
  
  pvVar18 = TlsGetValue(DAT_022a13a8);
  local_5c = *(int *)((int)pvVar18 + 0xc);
  uVar23 = param_1 * 0x30 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar18 + 8) < (int)uVar23) ||
     (*(uint *)((int)pvVar18 + 0x10) < local_5c + uVar23)) {
    local_5c = FUN_009bc150(uVar23);
  }
  else {
    *(uint *)((int)pvVar18 + 0xc) = local_5c + uVar23;
  }
  iVar24 = 0;
  if (0 < param_1) {
    pfVar21 = (float *)(param_3 + 8);
    pfVar22 = (float *)(local_5c + 0x1c);
    do {
      iVar19 = (int)*(short *)(param_2 + iVar24 * 2);
      if (iVar19 == -1) {
        pfVar20 = (float *)&DAT_01b06270;
      }
      else {
        pfVar20 = (float *)(iVar19 * 0x30 + local_5c);
      }
      fVar1 = pfVar20[7];
      fVar16 = fVar1 * fVar1 - _DAT_01b056e0;
      fVar2 = pfVar21[-1];
      fVar3 = *pfVar21;
      fVar4 = pfVar21[1];
      fVar17 = *pfVar21 * pfVar20[6] + pfVar20[5] * pfVar21[-1] + pfVar20[4] * pfVar21[-2];
      fVar5 = pfVar20[5];
      fVar6 = pfVar20[6];
      fVar7 = pfVar20[7];
      fVar8 = pfVar20[6];
      fVar9 = pfVar21[-2];
      fVar10 = pfVar20[4];
      fVar11 = *pfVar21;
      fVar12 = pfVar21[-1];
      fVar13 = pfVar20[4];
      fVar14 = pfVar20[5];
      fVar15 = pfVar21[-2];
      pfVar22[-7] = ((pfVar20[5] * *pfVar21 - pfVar21[-1] * pfVar20[6]) * fVar1 +
                    pfVar20[4] * fVar17 + fVar16 * pfVar21[-2]) * 2.0 + *pfVar20;
      pfVar22[-6] = pfVar20[1] +
                    ((fVar8 * fVar9 - fVar10 * fVar11) * fVar1 + fVar5 * fVar17 + fVar2 * fVar16) *
                    2.0;
      pfVar22[-5] = ((fVar12 * fVar13 - fVar14 * fVar15) * fVar1 + fVar17 * fVar6 + fVar3 * fVar16)
                    * 2.0 + pfVar20[2];
      pfVar22[-4] = (fVar1 * 0.0 + fVar17 * fVar7 + fVar4 * fVar16) * 2.0 + pfVar20[3];
      fVar3 = pfVar20[4];
      fVar4 = pfVar20[5];
      fVar5 = pfVar20[6];
      fVar1 = pfVar20[7];
      fVar6 = pfVar21[2];
      fVar7 = pfVar21[3];
      fVar8 = pfVar21[4];
      fVar2 = *(float *)((param_3 - local_5c) + (int)pfVar22);
      pfVar22[-3] = fVar3 * fVar2 + fVar6 * fVar1 + (fVar8 * fVar4 - fVar7 * fVar5);
      pfVar22[-2] = fVar4 * fVar2 + fVar7 * fVar1 + (fVar5 * fVar6 - fVar8 * fVar3);
      pfVar22[-1] = fVar5 * fVar2 + fVar8 * fVar1 + (fVar3 * fVar7 - fVar4 * fVar6);
      *pfVar22 = fVar2 * fVar1 - (fVar8 * fVar5 + fVar4 * fVar7 + fVar3 * fVar6);
      pfVar22[1] = pfVar21[6] * pfVar20[8];
      iVar24 = iVar24 + 1;
      pfVar22[2] = pfVar21[7] * pfVar20[9];
      pfVar22[3] = pfVar20[10] * pfVar21[8];
      pfVar22[4] = pfVar21[9] * pfVar20[0xb];
      pfVar21 = pfVar21 + 0xc;
      pfVar22 = pfVar22 + 0xc;
    } while (iVar24 < param_1);
  }
  FUN_00e66fe0(param_1,param_2,local_5c,param_4,param_5,param_6,param_7);
  pvVar18 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar18 + 8) < (int)uVar23) ||
      (uVar23 + local_5c != *(int *)((int)pvVar18 + 0xc))) ||
     (*(int *)((int)pvVar18 + 0x14) == local_5c)) {
    FUN_009bc380(local_5c,uVar23);
    return;
  }
  *(int *)((int)pvVar18 + 0xc) = local_5c;
  return;
}

