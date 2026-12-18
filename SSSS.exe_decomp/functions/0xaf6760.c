// rea decompile_all
// name: FUN_00af6760
// address: 0xaf6760
// body: available
// range: 0xaf6760-0xaf6a35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00af6760(int param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *in_EAX;
  float *pfVar5;
  uint *puVar6;
  undefined4 *in_EDX;
  uint uVar7;
  uint uVar8;
  int local_30;
  int local_2c;
  
  if ((((*(char *)((int)in_EDX + 9) == '\x01') || (*(char *)((int)in_EAX + 9) == '\x04')) &&
      (*(char *)(in_EDX + 2) == '\b')) && (*(char *)(in_EAX + 2) == '\n')) {
    puVar6 = (uint *)*in_EDX;
    pfVar5 = (float *)*in_EAX;
    uVar7 = (uint)in_EDX[1] >> 2;
    uVar8 = (uint)in_EAX[1] >> 2;
    local_30 = 0;
    if (3 < param_1) {
      local_2c = (param_1 - 4U >> 2) + 1;
      local_30 = local_2c * 4;
      do {
        uVar1 = *puVar6;
        puVar6 = puVar6 + uVar7;
        fVar2 = _DAT_01b05780 * (float)(uVar1 >> 8 & 0xff);
        fVar3 = _DAT_01b05780 * (float)(uVar1 >> 0x10 & 0xff);
        fVar4 = _DAT_01b05780 * (float)(uVar1 >> 0x18);
        *pfVar5 = _DAT_01b05780 * (float)(uVar1 & 0xff);
        pfVar5[1] = fVar2;
        pfVar5[2] = fVar3;
        pfVar5[3] = fVar4;
        uVar1 = *puVar6;
        pfVar5 = pfVar5 + uVar8;
        puVar6 = puVar6 + uVar7;
        fVar2 = _DAT_01b05780 * (float)(uVar1 >> 8 & 0xff);
        fVar3 = _DAT_01b05780 * (float)(uVar1 >> 0x10 & 0xff);
        fVar4 = _DAT_01b05780 * (float)(uVar1 >> 0x18);
        *pfVar5 = _DAT_01b05780 * (float)(uVar1 & 0xff);
        pfVar5[1] = fVar2;
        pfVar5[2] = fVar3;
        pfVar5[3] = fVar4;
        uVar1 = *puVar6;
        pfVar5 = pfVar5 + uVar8;
        fVar2 = _DAT_01b05780 * (float)(uVar1 >> 8 & 0xff);
        fVar3 = _DAT_01b05780 * (float)(uVar1 >> 0x10 & 0xff);
        fVar4 = _DAT_01b05780 * (float)(uVar1 >> 0x18);
        *pfVar5 = _DAT_01b05780 * (float)(uVar1 & 0xff);
        pfVar5[1] = fVar2;
        pfVar5[2] = fVar3;
        pfVar5[3] = fVar4;
        uVar1 = puVar6[uVar7];
        pfVar5 = pfVar5 + uVar8;
        puVar6 = puVar6 + uVar7 + uVar7;
        fVar2 = _DAT_01b05780 * (float)(uVar1 >> 8 & 0xff);
        fVar3 = _DAT_01b05780 * (float)(uVar1 >> 0x10 & 0xff);
        fVar4 = _DAT_01b05780 * (float)(uVar1 >> 0x18);
        *pfVar5 = _DAT_01b05780 * (float)(uVar1 & 0xff);
        pfVar5[1] = fVar2;
        pfVar5[2] = fVar3;
        pfVar5[3] = fVar4;
        pfVar5 = pfVar5 + uVar8;
        local_2c = local_2c + -1;
      } while (local_2c != 0);
    }
    if (local_30 < param_1) {
      param_1 = param_1 - local_30;
      do {
        uVar1 = *puVar6;
        puVar6 = puVar6 + uVar7;
        fVar2 = _DAT_01b05780 * (float)(uVar1 >> 8 & 0xff);
        fVar3 = _DAT_01b05780 * (float)(uVar1 >> 0x10 & 0xff);
        fVar4 = _DAT_01b05780 * (float)(uVar1 >> 0x18);
        *pfVar5 = _DAT_01b05780 * (float)(uVar1 & 0xff);
        pfVar5[1] = fVar2;
        pfVar5[2] = fVar3;
        pfVar5[3] = fVar4;
        pfVar5 = pfVar5 + uVar8;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
  }
  return;
}

