// rea decompile_all
// name: FUN_00af6c30
// address: 0xaf6c30
// body: available
// range: 0xaf6c30-0xaf6e72 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af6c30(int param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *in_EAX;
  float *pfVar11;
  uint *puVar12;
  undefined4 *in_EDX;
  
  fVar10 = DAT_01b0569c;
  fVar9 = DAT_01b05698;
  fVar8 = DAT_01b05694;
  fVar7 = DAT_01b05690;
  if ((((*(char *)((int)in_EDX + 9) == '\x04') && (*(char *)((int)in_EAX + 9) == '\x01')) &&
      (*(char *)(in_EDX + 2) == '\n')) && ((char)in_EAX[2] == '\b')) {
    puVar12 = (uint *)*in_EAX;
    pfVar11 = (float *)*in_EDX;
    uVar1 = in_EDX[1];
    uVar2 = in_EAX[1];
    if (0 < param_1) {
      do {
        fVar3 = *pfVar11 * fVar7;
        if (*pfVar11 * fVar7 < 0.0) {
          fVar3 = 0.0;
        }
        fVar4 = fVar8 * pfVar11[1];
        if (fVar8 * pfVar11[1] < 0.0) {
          fVar4 = 0.0;
        }
        fVar5 = pfVar11[2] * fVar9;
        if (pfVar11[2] * fVar9 < 0.0) {
          fVar5 = 0.0;
        }
        fVar6 = pfVar11[3] * fVar10;
        if (pfVar11[3] * fVar10 < 0.0) {
          fVar6 = 0.0;
        }
        if (fVar7 <= fVar3) {
          fVar3 = fVar7;
        }
        if (fVar8 <= fVar4) {
          fVar4 = fVar8;
        }
        if (fVar9 <= fVar5) {
          fVar5 = fVar9;
        }
        if (fVar10 <= fVar6) {
          fVar6 = fVar10;
        }
        pfVar11 = (float *)((int)pfVar11 + (uVar1 & 0xfffffffc));
        *puVar12 = (((uint)(fVar5 + 8388608.0) & 0xff | (int)(fVar6 + 8388608.0) << 8) << 8 |
                   (uint)(fVar4 + 8388608.0) & 0xff) << 8 | (uint)(fVar3 + 8388608.0) & 0xff;
        puVar12 = (uint *)((int)puVar12 + (uVar2 & 0xfffffffc));
        param_1 = param_1 + -1;
      } while (param_1 != 0);
      return;
    }
  }
  return;
}

