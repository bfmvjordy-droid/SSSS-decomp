// rea decompile_all
// name: FUN_00efb250
// address: 0xefb250
// body: available
// range: 0xefb250-0xefb35c inclusive
// range: 0xefb360-0xefb3f1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efb250(int *param_1,int param_2,int *param_3,float *param_4)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int local_10;
  
  iVar2 = *param_1;
  *param_3 = param_1[1];
  iVar3 = *(int *)(param_2 + 4);
  param_3[4] = 0;
  param_3[1] = iVar3;
  param_3[2] = 0;
  param_3[3] = -1;
  pfVar8 = (float *)((uint)*(ushort *)param_3[1] * 0x10 + iVar2);
  pfVar7 = (float *)((uint)*(ushort *)*param_3 * 0x10 + iVar2);
  FUN_00efaee0(pfVar7,pfVar8,param_4);
  iVar3 = (param_1[2] + *(int *)(param_2 + 8)) * 2;
  local_10 = 0;
  if (0 < iVar3) {
    do {
      iVar4 = param_1[2];
      bVar5 = false;
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        pfVar6 = (float *)((uint)*(ushort *)(param_1[1] + iVar4 * 8) * 0x10 + iVar2);
        if (1e-07 < (pfVar6[2] - pfVar7[2]) * param_4[2] +
                    *param_4 * (*pfVar6 - *pfVar7) + param_4[1] * (pfVar6[1] - pfVar7[1])) {
          *param_3 = param_1[1] + iVar4 * 8;
          FUN_00efaee0(pfVar6,pfVar8,param_4);
          bVar5 = true;
          pfVar7 = pfVar6;
        }
      }
      iVar4 = *(int *)(param_2 + 8);
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        puVar1 = (ushort *)(*(int *)(param_2 + 4) + iVar4 * 8);
        pfVar6 = (float *)((uint)*puVar1 * 0x10 + iVar2);
        if (1e-07 < (pfVar6[2] - pfVar8[2]) * param_4[2] +
                    (*pfVar6 - *pfVar8) * *param_4 + param_4[1] * (pfVar6[1] - pfVar8[1])) {
          param_3[1] = (int)puVar1;
          FUN_00efaee0(pfVar7,pfVar6,param_4);
          bVar5 = true;
          pfVar8 = pfVar6;
        }
      }
      if (!bVar5) {
        return;
      }
      FUN_00efaee0(pfVar7,pfVar8,param_4);
      local_10 = local_10 + 1;
    } while (local_10 < iVar3);
  }
  return;
}

