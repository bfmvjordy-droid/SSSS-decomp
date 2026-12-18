// rea decompile_all
// name: FUN_00c77530
// address: 0xc77530
// body: available
// range: 0xc77530-0xc775e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c77530(int param_1,int param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  short sVar8;
  undefined4 *puVar9;
  
  bVar2 = *(byte *)(param_1 + 10);
  sVar8 = (short)param_2;
  iVar5 = *(ushort *)(param_1 + 4) - 1;
  *(short *)(param_1 + 4) = (short)iVar5;
  puVar4 = (undefined4 *)(param_2 * 0x20 + 0x30 + param_1);
  if (param_2 < iVar5) {
    iVar7 = (int)(uint)bVar2 >> 2;
    param_2 = iVar5 - param_2;
    puVar9 = (undefined4 *)
             ((uint)*(ushort *)(param_1 + 6) * 0x20 + 0x30 +
             (int)(short)(ushort)bVar2 * (int)sVar8 + param_1);
    puVar3 = puVar4;
    do {
      *puVar4 = puVar3[8];
      puVar4[1] = puVar3[9];
      puVar4[2] = puVar3[10];
      puVar4[3] = puVar3[0xb];
      puVar3[4] = puVar3[0xc];
      puVar3[5] = puVar3[0xd];
      puVar3[6] = puVar3[0xe];
      puVar1 = (undefined4 *)((int)puVar9 + (uint)bVar2);
      puVar3[7] = puVar3[0xf];
      if (iVar7 != 0) {
        puVar6 = puVar1;
        param_1 = iVar7;
        do {
          *(undefined4 *)(((int)puVar9 - (int)puVar1) + (int)puVar6) = *puVar6;
          puVar6 = puVar6 + 1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      puVar4 = puVar4 + 8;
      param_2 = param_2 + -1;
      puVar9 = puVar1;
      puVar3 = puVar3 + 8;
    } while (param_2 != 0);
  }
  return;
}

