// rea decompile_all
// name: FUN_00a97b00
// address: 0xa97b00
// body: available
// range: 0xa97b00-0xa97eb6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a97b00(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int local_1dc;
  int *local_1d4;
  float local_150 [4];
  float local_140 [4];
  float local_130 [4];
  float local_120 [4];
  int local_110 [32];
  int local_90 [35];
  
  if (param_2 < 2) {
    return;
  }
  local_110[0] = param_1;
  local_90[0] = param_1 + -4 + param_2 * 4;
  local_1dc = 0;
  fVar3 = _DAT_01b056e0;
LAB_00a97b3c:
  local_1d4 = (int *)local_110[local_1dc];
  piVar5 = (int *)local_90[local_1dc];
  do {
LAB_00a97b52:
    iVar1 = local_1d4[(int)piVar5 - (int)local_1d4 >> 3];
    piVar6 = local_1d4;
    piVar7 = piVar5;
    do {
      iVar2 = *param_4;
      local_120[0] = fVar3 * (*(float *)(iVar2 + 0x10 + iVar1 * 0x30) +
                             *(float *)(iVar2 + iVar1 * 0x30));
      local_120[1] = (*(float *)(iVar2 + 0x14 + iVar1 * 0x30) + *(float *)(iVar2 + 4 + iVar1 * 0x30)
                     ) * fVar3;
      local_120[2] = (*(float *)(iVar2 + 0x18 + iVar1 * 0x30) + *(float *)(iVar2 + 8 + iVar1 * 0x30)
                     ) * fVar3;
      local_120[3] = (*(float *)(iVar2 + 0x1c + iVar1 * 0x30) +
                     *(float *)(iVar2 + 0xc + iVar1 * 0x30)) * fVar3;
      while( true ) {
        iVar4 = *piVar6 * 0x30 + iVar2;
        local_140[0] = fVar3 * (*(float *)(iVar4 + 0x10) + *(float *)(*piVar6 * 0x30 + iVar2));
        local_140[1] = (*(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 4)) * fVar3;
        local_140[2] = (*(float *)(iVar4 + 0x18) + *(float *)(iVar4 + 8)) * fVar3;
        local_140[3] = (*(float *)(iVar4 + 0x1c) + *(float *)(iVar4 + 0xc)) * fVar3;
        if (local_120[param_3] <= local_140[param_3]) break;
        piVar6 = piVar6 + 1;
      }
      local_150[0] = fVar3 * (*(float *)(iVar2 + 0x10 + iVar1 * 0x30) +
                             *(float *)(iVar2 + iVar1 * 0x30));
      local_150[1] = (*(float *)(iVar2 + 0x14 + iVar1 * 0x30) + *(float *)(iVar2 + 4 + iVar1 * 0x30)
                     ) * fVar3;
      local_150[2] = (*(float *)(iVar2 + 0x18 + iVar1 * 0x30) + *(float *)(iVar2 + 8 + iVar1 * 0x30)
                     ) * fVar3;
      local_150[3] = (*(float *)(iVar2 + 0x1c + iVar1 * 0x30) +
                     *(float *)(iVar2 + 0xc + iVar1 * 0x30)) * fVar3;
      while( true ) {
        iVar4 = *piVar7 * 0x30 + iVar2;
        local_130[0] = fVar3 * (*(float *)(iVar4 + 0x10) + *(float *)(*piVar7 * 0x30 + iVar2));
        local_130[1] = (*(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 4)) * fVar3;
        local_130[2] = (*(float *)(iVar4 + 0x18) + *(float *)(iVar4 + 8)) * fVar3;
        local_130[3] = (*(float *)(iVar4 + 0x1c) + *(float *)(iVar4 + 0xc)) * fVar3;
        if (local_130[param_3] <= local_150[param_3]) break;
        piVar7 = piVar7 + -1;
      }
      if (piVar7 < piVar6) break;
      if (piVar7 != piVar6) {
        iVar2 = *piVar7;
        *piVar7 = *piVar6;
        *piVar6 = iVar2;
        fVar3 = _DAT_01b056e0;
      }
      piVar7 = piVar7 + -1;
      piVar6 = piVar6 + 1;
    } while (piVar6 <= piVar7);
    if (piVar7 <= local_1d4) {
      if (piVar5 <= piVar6) {
        local_1dc = local_1dc + -1;
        if (local_1dc < 0) {
          return;
        }
        goto LAB_00a97b3c;
      }
      local_1d4 = piVar6;
      goto LAB_00a97b52;
    }
    if (piVar5 <= piVar6) goto LAB_00a97e6b;
    if ((int)((int)piVar5 - (int)piVar6 & 0xfffffffcU) <=
        (int)((int)piVar7 - (int)local_1d4 & 0xfffffffcU)) {
      local_110[local_1dc] = (int)local_1d4;
      local_90[local_1dc] = (int)piVar7;
      local_1dc = local_1dc + 1;
      local_1d4 = piVar6;
      goto LAB_00a97b52;
    }
    local_110[local_1dc] = (int)piVar6;
    local_90[local_1dc] = (int)piVar5;
    local_1dc = local_1dc + 1;
LAB_00a97e6b:
    piVar5 = piVar7;
  } while( true );
}

