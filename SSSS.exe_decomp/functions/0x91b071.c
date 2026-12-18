// rea decompile_all
// name: FUN_0091b071
// address: 0x91b071
// body: available
// range: 0x91b071-0x91b20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091b071(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  float *pfVar2;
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
  float fVar18;
  float fVar19;
  int iVar20;
  float *pfVar21;
  uint uVar22;
  float *pfVar23;
  float10 fVar24;
  float10 fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float *local_58;
  uint local_50;
  float *local_4c;
  int local_48;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  fVar26 = *(float *)(param_1 + 0x1c);
  local_50 = 0;
  fVar4 = 1.0 - fVar26 * fVar26;
  fVar27 = fVar26;
  fVar28 = fVar26;
  fVar29 = fVar26;
  fVar30 = fVar4;
  fVar31 = fVar4;
  fVar32 = fVar4;
  fVar33 = fVar4;
  if (param_2 != 0) {
    do {
      iVar1 = param_3 + local_50 * 4;
      fVar24 = (float10)FUN_0091ae07(param_1,param_2 - local_50,&local_4c);
      uVar22 = 0;
      if ((local_c & 0xfffffff8) != 0) {
        iVar20 = ((local_c & 0xfffffff8) - 1 >> 3) + 1;
        local_58 = local_4c;
        uVar22 = iVar20 * 8;
        pfVar21 = (float *)(iVar1 + 0x10);
        while( true ) {
          pfVar2 = (float *)((local_48 - (int)local_4c) + (int)local_58);
          fVar3 = *pfVar2;
          fVar5 = pfVar2[1];
          fVar6 = pfVar2[2];
          fVar7 = pfVar2[3];
          fVar8 = pfVar21[-4];
          fVar9 = pfVar21[-3];
          fVar10 = pfVar21[-2];
          fVar11 = pfVar21[-1];
          fVar12 = *pfVar21;
          fVar13 = pfVar21[1];
          fVar14 = pfVar21[2];
          fVar15 = pfVar21[3];
          pfVar23 = (float *)(((int)local_4c - iVar1) + (int)pfVar21);
          pfVar2 = (float *)((int)pfVar23 + (local_48 - (int)local_4c));
          fVar16 = *pfVar2;
          fVar17 = pfVar2[1];
          fVar18 = pfVar2[2];
          fVar19 = pfVar2[3];
          *local_58 = fVar3 * fVar26 + fVar8;
          local_58[1] = fVar5 * fVar27 + fVar9;
          local_58[2] = fVar6 * fVar28 + fVar10;
          local_58[3] = fVar7 * fVar29 + fVar11;
          *pfVar23 = fVar16 * fVar26 + fVar12;
          pfVar23[1] = fVar17 * fVar27 + fVar13;
          pfVar23[2] = fVar18 * fVar28 + fVar14;
          pfVar23[3] = fVar19 * fVar29 + fVar15;
          pfVar21[-4] = fVar3 * fVar30 - fVar8 * fVar26;
          pfVar21[-3] = fVar5 * fVar31 - fVar9 * fVar27;
          pfVar21[-2] = fVar6 * fVar32 - fVar10 * fVar28;
          pfVar21[-1] = fVar7 * fVar33 - fVar11 * fVar29;
          *pfVar21 = fVar16 * fVar30 - fVar12 * fVar26;
          pfVar21[1] = fVar17 * fVar31 - fVar13 * fVar27;
          pfVar21[2] = fVar18 * fVar32 - fVar14 * fVar28;
          pfVar21[3] = fVar19 * fVar33 - fVar15 * fVar29;
          pfVar21 = pfVar21 + 8;
          iVar20 = iVar20 + -1;
          if (iVar20 == 0) break;
          local_58 = local_58 + 8;
        }
      }
      if (uVar22 < local_c) {
        pfVar21 = (float *)(iVar1 + uVar22 * 4);
        iVar20 = local_c - uVar22;
        do {
          fVar25 = (float10)*(float *)((local_48 - iVar1) + (int)pfVar21);
          fVar3 = *pfVar21;
          *(float *)((int)pfVar21 + ((int)local_4c - iVar1)) =
               (float)(fVar25 * fVar24 + (float10)fVar3);
          *(float *)(((param_4 + local_50 * 4) - iVar1) + (int)pfVar21) =
               (float)(fVar25 * (float10)fVar4 - (float10)fVar3 * fVar24);
          pfVar21 = pfVar21 + 1;
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
      }
      *(uint *)(param_1 + 0xc) = (*(int *)(param_1 + 0xc) + local_c) % *(uint *)(param_1 + 0x14);
      local_50 = local_50 + local_c;
      *(uint *)(param_1 + 8) = (*(int *)(param_1 + 8) + local_c) % *(uint *)(param_1 + 0x14);
    } while (local_50 < param_2);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

