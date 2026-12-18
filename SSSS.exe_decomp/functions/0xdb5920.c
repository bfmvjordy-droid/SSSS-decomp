// rea decompile_all
// name: FUN_00db5920
// address: 0xdb5920
// body: available
// range: 0xdb5920-0xdb5c51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00db5920(int param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  float fVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int in_ECX;
  uint uVar13;
  uint uVar14;
  int local_7c;
  float *local_78;
  float *local_74;
  int local_6c;
  int local_68 [3];
  undefined1 local_5c [20];
  undefined1 local_48 [8];
  int local_40;
  
  iVar3 = param_3[2];
  if (*(char *)(param_1 + 4) == '\0') {
    if (((*(char *)(param_1 + 0x39) == '\0') && (*param_3 < *(int *)(in_ECX + 0x1c))) &&
       (iVar11 = FUN_00db5800(param_2,param_3), 2 < iVar11)) {
      *(undefined1 *)(param_1 + 0x3a) = 1;
    }
    if (*(char *)(param_1 + 0x3a) == '\x01') {
      FUN_00db5830(param_2,param_3,local_5c);
    }
    iVar11 = *(int *)(param_1 + 0x70);
    local_6c = -1;
    local_68[0] = -1;
    local_78 = (float *)0x7fffffff;
    local_68[2] = *(int *)(param_1 + 0x74);
    iVar10 = 0;
    local_68[1] = iVar11;
    do {
      iVar4 = *(int *)((int)local_68 + iVar10 + 8);
      if (iVar4 != 0) {
        FUN_00db85c0(param_3,iVar4,in_ECX + 0x30);
        uVar12 = FUN_00db5920(iVar4,param_3,local_48);
        *(undefined4 *)((int)local_68 + iVar10) = uVar12;
        iVar11 = local_68[1];
        if (local_40 <= (int)local_78) {
          local_78 = (float *)local_40;
        }
      }
      iVar10 = iVar10 + -4;
    } while (-5 < iVar10);
    iVar10 = (int)local_78 + 2;
    if (iVar3 + 2 < (int)local_78 + 2) {
      iVar10 = iVar3 + 2;
    }
    if (iVar11 != 0) {
      iVar4 = iVar3;
      if (((*(char *)(param_1 + 0x39) == '\0') || (iVar4 = iVar10, *(char *)(iVar11 + 0x39) == '\0')
          ) && (-1 < iVar4)) {
        *(undefined1 *)(iVar11 + 0x3a) = 1;
      }
      if ((*(char *)(iVar11 + 0x3a) == '\0') && (-2 < iVar10)) {
        iVar10 = local_6c;
      }
    }
    if (local_68[2] != 0) {
      if (((*(char *)(param_1 + 0x39) == '\0') ||
          (iVar3 = iVar10, *(char *)(local_68[2] + 0x39) == '\0')) && (local_68[0] < iVar3)) {
        *(undefined1 *)(local_68[2] + 0x3a) = 1;
      }
      if ((*(char *)(local_68[2] + 0x3a) == '\0') && (local_68[0] <= iVar10)) {
        iVar10 = local_68[0];
      }
    }
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x58);
    bVar5 = (byte)iVar3 & 0x1f;
    local_78 = (float *)(in_ECX + 0x60);
    local_7c = 0;
    local_74 = (float *)(param_1 + 0xc);
    do {
      if (*(char *)(param_1 + 0x39) == '\0') {
        *(undefined1 *)(local_7c + 0x3b + param_1) = 1;
      }
      fVar2 = *local_78;
      if ((local_74[1] - *local_74 < fVar2) && (fVar2 < fVar1)) {
        fVar6 = *(float *)(in_ECX + 0x3c) * fVar2;
        uVar9 = (uint)fVar6 >> 0x17 & 0xff;
        iVar10 = uVar9 - 0x7f;
        uVar13 = (uint)fVar6 & ~((int)ABS(fVar6) + -1 >> 0x1f);
        iVar11 = uVar9 - 0x97;
        bVar8 = (byte)(iVar11 >> 0x1f);
        bVar7 = 0x17U - (char)iVar10 & bVar8;
        uVar14 = ~(iVar11 >> 0x1f);
        uVar9 = (uVar13 & 0x7fffff | 0x800000) &
                (-0x800000 >> ((bVar8 & 0xf7) - bVar7 & 0x1f) | uVar14);
        if ((((int)(((uVar9 * 2 - 1 | (int)uVar13 >> 0x1f) - uVar9) + 1 & ~(iVar10 >> 0x1f)) >>
             (bVar7 & 0x1f)) << ((char)((uint)fVar6 >> 0x17) + 0x6aU & (byte)uVar14 & 0x1f)) * 0x80
            < (int)(1 << bVar5 | 1U >> 0x20 - bVar5)) {
          if (*(char *)(param_1 + 0x39) == '\0') {
            *(undefined1 *)(local_7c + 0x3b + param_1) = 2;
          }
        }
        else {
          fVar1 = fVar2;
        }
      }
      local_78 = local_78 + 1;
      local_7c = local_7c + 1;
      local_74 = local_74 + 2;
    } while (local_7c < 3);
    fVar1 = *(float *)(in_ECX + 0x3c) * 0.9 * fVar1;
    uVar9 = (uint)fVar1 >> 0x17 & 0xff;
    iVar10 = uVar9 - 0x7f;
    iVar11 = uVar9 - 0x97;
    bVar7 = (byte)(iVar11 >> 0x1f);
    bVar5 = 0x17U - (char)iVar10 & bVar7;
    uVar9 = (uint)fVar1 & ~((int)ABS(fVar1) + -1 >> 0x1f);
    uVar13 = ~(iVar11 >> 0x1f);
    uVar14 = (-0x800000 >> ((bVar7 & 0xf7) - bVar5 & 0x1f) | uVar13) & (uVar9 & 0x7fffff | 0x800000)
    ;
    iVar11 = 0;
    for (uVar9 = ((int)(((uVar14 * 2 - 1 | (int)uVar9 >> 0x1f) - uVar14) + 1 & ~(iVar10 >> 0x1f)) >>
                 (bVar5 & 0x1f)) << ((char)((uint)fVar1 >> 0x17) + 0x6aU & (byte)uVar13 & 0x1f);
        uVar9 != 0; uVar9 = uVar9 >> 1) {
      iVar11 = iVar11 + 1;
    }
    iVar10 = iVar11 + 6;
    if (iVar11 + 6 <= iVar3) {
      return iVar3;
    }
  }
  return iVar10;
}

