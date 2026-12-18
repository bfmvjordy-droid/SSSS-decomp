// rea decompile_all
// name: FUN_00ef4010
// address: 0xef4010
// body: available
// range: 0xef4010-0xef407c inclusive
// range: 0xef4080-0xef4125 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef4010(float *param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  uint *puVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  uint local_4;
  
  puVar5 = (uint *)param_1;
  pfVar9 = (float *)param_1[9];
  fVar1 = param_1[1];
  uVar3 = (uint)*param_1;
  fVar2 = param_1[2];
  puVar8 = (undefined4 *)param_1[7];
  pfVar4 = (float *)*param_3;
  pfVar4[2] = param_1[0xb];
  *pfVar4 = *pfVar4 + 1.1920929e-07;
  pfVar4[6] = fVar1;
  pfVar4[7] = fVar2;
  pfVar4[4] = (float)((uVar3 & 0xffff) * 0x534 + 0x53 & 0xfffffff0);
  local_4 = uVar3 + 1;
  *(undefined1 *)pfVar4 = 0x2b;
  *(short *)(pfVar4 + 1) = (short)uVar3;
  if (0 < (int)local_4) {
    iVar6 = ((uVar3 & 0xffff) * 0x4f0 + 0x40) - (int)puVar8;
    do {
      *(undefined4 *)((int)puVar8 + (int)((int)pfVar4 + iVar6)) = *puVar8;
      puVar8 = puVar8 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  if (0 < (int)uVar3) {
    pfVar7 = pfVar4 + (uint)*(ushort *)(pfVar4 + 1) * 0x13d + 0x11;
    param_1 = pfVar9;
    local_4 = uVar3;
    do {
      local_4 = local_4 - 1;
      pfVar9 = param_1;
      pfVar10 = pfVar7;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar10 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar10 = pfVar10 + 1;
      }
      pfVar7 = pfVar7 + 0x10;
      param_1 = param_1 + 0x10;
    } while (local_4 != 0);
  }
  pfVar4[5] = (float)puVar5[10];
  pfVar4[2] = (float)puVar5[0xb];
  FUN_00ef2e20(*puVar5,puVar5 + 3,puVar5[9],*param_3 + 0x20,*param_3 + 0x20 + uVar3 * 0x90,
               pfVar4 + (uint)*(ushort *)(pfVar4 + 1) * 0x13c + 0x10,puVar5[8],
               pfVar4 + (uint)*(ushort *)(pfVar4 + 1) * 0x3c + 8,uVar3 * 0x3c0);
  *param_3 = *param_3 + (int)pfVar4[4];
  return;
}

