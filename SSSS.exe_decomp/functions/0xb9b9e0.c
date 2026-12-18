// rea decompile_all
// name: FUN_00b9b9e0
// address: 0xb9b9e0
// body: available
// range: 0xb9b9e0-0xb9bbbc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b9b9e0(int *param_1)

{
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_18;
  int local_14;
  uint local_10;
  int local_c [3];
  
  piVar5 = param_1;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x80000000;
  FUN_00ba15a0(&local_18,0);
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0x80000000;
  FUN_00b376d0(&local_18,0,param_1[1],local_c,0x200);
  iVar8 = 0;
  if (0 < param_1[1]) {
    iVar6 = 0;
    do {
      *(undefined4 *)(iVar6 + *param_1) = 0x7f7fffee;
      iVar8 = iVar8 + 1;
      *(undefined4 *)(iVar6 + 4 + *param_1) = 0xff7fffee;
      *(undefined4 *)(iVar6 + 8 + *param_1) = 0;
      iVar6 = iVar6 + 0xc;
    } while (iVar8 < param_1[1]);
  }
  iVar8 = 0;
  piVar3 = param_1;
  if (0 < local_14) {
    do {
      iVar6 = *(int *)(local_c[0] + iVar8 * 4);
      piVar2 = *(int **)(*param_1 + iVar6 * 0xc);
      pfVar1 = (float *)(*param_1 + iVar6 * 0xc);
      piVar3 = *(int **)(local_18 + iVar8 * 4);
      if ((float)piVar2 <= (float)piVar3) {
        piVar3 = piVar2;
      }
      *pfVar1 = (float)piVar3;
      fVar4 = *(float *)(local_18 + iVar8 * 4);
      if (fVar4 < pfVar1[1]) {
        fVar4 = pfVar1[1];
      }
      pfVar1[2] = (float)((int)pfVar1[2] + 1);
      iVar8 = iVar8 + 1;
      pfVar1[1] = fVar4;
    } while (iVar8 < local_14);
  }
  param_1 = piVar3;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  if (1 < piVar5[1]) {
    FUN_00ba0980(*piVar5,0,piVar5[1] + -1,param_1);
  }
  iVar8 = 0;
  if (0 < piVar5[1]) {
    iVar6 = 0;
    do {
      puVar9 = (undefined4 *)(*piVar5 + iVar6);
      if (puVar9[2] == 0) {
        piVar5[1] = piVar5[1] + -1;
        iVar7 = (piVar5[1] - iVar8) * 0xc;
        if (0 < iVar7) {
          iVar7 = (iVar7 - 1U >> 2) + 1;
          do {
            *puVar9 = puVar9[3];
            puVar9 = puVar9 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        iVar8 = iVar8 + -1;
        iVar6 = iVar6 + -0xc;
      }
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + 0xc;
    } while (iVar8 < piVar5[1]);
  }
  local_c[1] = 0;
  if ((local_c[2] & 0x80000000U) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c[0],local_c[2] * 4);
  }
  local_c[2] = 0x80000000;
  local_c[0] = 0;
  local_14 = 0;
  if ((local_10 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 * 4);
  }
  return;
}

