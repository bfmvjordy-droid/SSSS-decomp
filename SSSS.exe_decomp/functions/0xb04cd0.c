// rea decompile_all
// name: FUN_00b04cd0
// address: 0xb04cd0
// body: available
// range: 0xb04cd0-0xb04e1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b04cd0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 int *param_7)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  float *pfVar13;
  
  uVar12 = *(uint *)(param_2 + 0x14) & 0xfffffffc;
  iVar6 = FUN_00b02df0(uVar12);
  iVar7 = FUN_00b02df0(param_2);
  if (iVar7 != iVar6) {
    iVar7 = FUN_00b02df0(param_2);
    uVar12 = FUN_00b02df0(uVar12);
    uVar8 = iVar7 << 0x10 | uVar12 & 0xffff;
    iVar6 = param_6[1];
    iVar10 = 0;
    if (0 < iVar6) {
      puVar11 = (uint *)*param_6;
      do {
        if (*puVar11 == uVar8) {
          if (iVar10 != -1) {
            return;
          }
          break;
        }
        iVar10 = iVar10 + 1;
        puVar11 = puVar11 + 1;
      } while (iVar10 < iVar6);
    }
    *(uint *)(*param_6 + iVar6 * 4) = uVar8;
    param_6[1] = param_6[1] + 1;
    if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b0551c,param_7,8);
    }
    puVar1 = (undefined4 *)(*param_7 + param_7[1] * 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = _DAT_01b057e0;
    }
    pfVar2 = (float *)(*param_7 + param_7[1] * 8);
    param_7[1] = param_7[1] + 1;
    iVar6 = *(int *)(param_5 + iVar7 * 4);
    piVar3 = (int *)(param_5 + 4 + iVar7 * 4);
    if (iVar6 < *piVar3) {
      do {
        pfVar13 = (float *)((*(uint *)(param_4 + iVar6 * 4) & 0xffff) * 0x10 + param_3);
        pfVar9 = (float *)FUN_00b03190(uVar12);
        fVar5 = -(pfVar9[2] * pfVar13[2] + *pfVar9 * *pfVar13 + pfVar9[1] * pfVar13[1] + pfVar9[3]);
        fVar4 = *pfVar2;
        if (fVar5 < fVar4) {
          fVar5 = fVar4;
        }
        iVar6 = iVar6 + 1;
        *pfVar2 = fVar5;
      } while (iVar6 < *piVar3);
    }
  }
  return;
}

