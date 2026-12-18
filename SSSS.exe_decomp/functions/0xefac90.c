// rea decompile_all
// name: FUN_00efac90
// address: 0xefac90
// body: available
// range: 0xefac90-0xefaddc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efac90(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar1 = param_1;
  puVar4 = (undefined4 *)*param_1;
  uVar2 = param_1[1];
  iVar7 = uVar2 - 1;
  if (-1 < iVar7) {
    puVar5 = puVar4;
    puVar6 = puVar4;
    if (3 < (int)uVar2) {
      uVar2 = uVar2 >> 2;
      iVar7 = iVar7 + uVar2 * -4;
      do {
        puVar5 = puVar6;
        if ((float)puVar4[3] == 0.0) {
          *puVar6 = *puVar4;
          puVar6[1] = puVar4[1];
          puVar6[2] = puVar4[2];
          puVar5 = puVar6 + 4;
          puVar6[3] = puVar4[3];
        }
        puVar6 = puVar5;
        if ((float)puVar4[7] == 0.0) {
          *puVar5 = puVar4[4];
          puVar5[1] = puVar4[5];
          puVar5[2] = puVar4[6];
          puVar6 = puVar5 + 4;
          puVar5[3] = puVar4[7];
        }
        puVar5 = puVar6;
        if ((float)puVar4[0xb] == 0.0) {
          *puVar6 = puVar4[8];
          puVar6[1] = puVar4[9];
          puVar6[2] = puVar4[10];
          puVar5 = puVar6 + 4;
          puVar6[3] = puVar4[0xb];
        }
        puVar6 = puVar5;
        if ((float)puVar4[0xf] == 0.0) {
          *puVar5 = puVar4[0xc];
          puVar5[1] = puVar4[0xd];
          puVar5[2] = puVar4[0xe];
          puVar6 = puVar5 + 4;
          puVar5[3] = puVar4[0xf];
        }
        puVar4 = puVar4 + 0x10;
        uVar2 = uVar2 - 1;
        puVar5 = puVar4;
      } while (uVar2 != 0);
    }
    for (; puVar4 = puVar6, -1 < iVar7; iVar7 = iVar7 + -1) {
      puVar6 = puVar4;
      if ((float)puVar5[3] == 0.0) {
        *puVar4 = *puVar5;
        puVar4[1] = puVar5[1];
        puVar4[2] = puVar5[2];
        puVar6 = puVar4 + 4;
        puVar4[3] = puVar5[3];
      }
      puVar5 = puVar5 + 4;
    }
  }
  iVar7 = (int)puVar4 - *param_1 >> 4;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar7) {
    iVar3 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar7) {
      iVar3 = iVar7;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,param_1,iVar3,0x10);
  }
  piVar1[1] = iVar7;
  return;
}

