// rea decompile_all
// name: FUN_00d2eae0
// address: 0xd2eae0
// body: available
// range: 0xd2eae0-0xd2eddd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d2eae0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *in_ECX;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  float *pfVar9;
  int local_7c;
  int *local_78;
  float local_74;
  int local_6c;
  int local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [32];
  float local_20;
  
  if ((in_ECX[1] == 3) && (iVar6 = 0, 0 < *in_ECX)) {
    piVar8 = in_ECX + 8;
    do {
      iVar4 = FUN_00d2d9a0(piVar8,in_ECX + 0x28,0);
      if (iVar4 == 7) {
        iVar6 = iVar6 + 2;
        in_ECX[8] = in_ECX[iVar6 * 4];
        in_ECX[9] = in_ECX[iVar6 * 4 + 1];
        in_ECX[10] = in_ECX[iVar6 * 4 + 2];
        in_ECX[0xb] = in_ECX[iVar6 * 4 + 3];
        *in_ECX = 1;
        return;
      }
      iVar6 = iVar6 + 1;
      piVar8 = piVar8 + 4;
    } while (iVar6 < *in_ECX);
  }
  if ((*in_ECX == 3) && (iVar6 = 0, 0 < in_ECX[1])) {
    local_78 = in_ECX + 0x28;
    do {
      iVar4 = FUN_00d2d9a0(local_78,in_ECX + 8,0);
      if (iVar4 == 7) {
        iVar4 = iVar6 + 0xe;
        in_ECX[0x38] = in_ECX[iVar4 * 4];
        in_ECX[0x39] = in_ECX[iVar4 * 4 + 1];
        in_ECX[0x3a] = in_ECX[iVar4 * 4 + 2];
        in_ECX[0x3b] = in_ECX[iVar4 * 4 + 3];
        iVar6 = iVar6 + 10;
        in_ECX[0x28] = in_ECX[iVar6 * 4];
        in_ECX[0x29] = in_ECX[iVar6 * 4 + 1];
        in_ECX[0x2a] = in_ECX[iVar6 * 4 + 2];
        in_ECX[0x2b] = in_ECX[iVar6 * 4 + 3];
        in_ECX[1] = 1;
        return;
      }
      local_78 = local_78 + 4;
      iVar6 = iVar6 + 1;
    } while (iVar6 < in_ECX[1]);
  }
  local_74 = 3.40282e+38;
  local_6c = 0;
  iVar2 = (uint)(*in_ECX == 3) * 2;
  iVar6 = iVar2 + 1;
  local_68 = 0;
  local_78 = (int *)0x0;
  iVar3 = (uint)(in_ECX[1] == 3) * 2;
  iVar4 = iVar3 + 1;
  if (iVar2 != -1) {
    pfVar7 = (float *)(in_ECX + 10);
    do {
      local_7c = 0;
      if (iVar3 != -1) {
        pfVar9 = (float *)(in_ECX + 0x2a);
        do {
          pfVar5 = (float *)(in_ECX + ((char)(&DAT_019db0be)[(int)local_78] + 2) * 4);
          local_50 = *pfVar5 - pfVar7[-2];
          local_4c = pfVar5[1] - pfVar7[-1];
          local_48 = pfVar5[2] - *pfVar7;
          local_44 = pfVar5[3] - pfVar7[1];
          pfVar5 = (float *)(in_ECX + ((char)(&DAT_019db0be)[local_7c] + 10) * 4);
          local_60 = *pfVar5 - pfVar9[-2];
          local_5c = pfVar5[1] - pfVar9[-1];
          local_58 = pfVar5[2] - *pfVar9;
          local_54 = pfVar5[3] - pfVar9[1];
          FUN_00e7c990(pfVar7 + -2,&local_50,pfVar9 + -2,&local_60,local_40);
          if (local_20 < local_74) {
            local_74 = local_20;
            local_6c = (int)local_78;
            local_68 = local_7c;
          }
          local_7c = local_7c + 1;
          pfVar9 = pfVar9 + 4;
        } while (local_7c < iVar4);
      }
      local_78 = (int *)((int)local_78 + 1);
      pfVar7 = pfVar7 + 4;
    } while ((int)local_78 < iVar6);
  }
  if (iVar6 == 3) {
    *in_ECX = *in_ECX + -1;
    iVar6 = *in_ECX + 2;
    piVar8 = in_ECX + ((char)(&DAT_019db0bc)[local_6c] + 2) * 4;
    *piVar8 = in_ECX[iVar6 * 4];
    piVar8[1] = in_ECX[iVar6 * 4 + 1];
    piVar8[2] = in_ECX[iVar6 * 4 + 2];
    piVar8[3] = in_ECX[iVar6 * 4 + 3];
  }
  if (iVar4 == 3) {
    in_ECX[1] = in_ECX[1] + -1;
    cVar1 = (&DAT_019db0bc)[local_68];
    iVar4 = in_ECX[1] + 0xe;
    iVar6 = cVar1 + 0xe;
    in_ECX[iVar6 * 4] = in_ECX[iVar4 * 4];
    in_ECX[iVar6 * 4 + 1] = in_ECX[iVar4 * 4 + 1];
    in_ECX[iVar6 * 4 + 2] = in_ECX[iVar4 * 4 + 2];
    in_ECX[iVar6 * 4 + 3] = in_ECX[iVar4 * 4 + 3];
    iVar6 = in_ECX[1] + 10;
    piVar8 = in_ECX + (cVar1 + 10) * 4;
    *piVar8 = in_ECX[iVar6 * 4];
    piVar8[1] = in_ECX[iVar6 * 4 + 1];
    piVar8[2] = in_ECX[iVar6 * 4 + 2];
    piVar8[3] = in_ECX[iVar6 * 4 + 3];
  }
  return;
}

