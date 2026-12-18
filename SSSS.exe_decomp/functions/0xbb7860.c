// rea decompile_all
// name: FUN_00bb7860
// address: 0xbb7860
// body: available
// range: 0xbb7860-0xbb79f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb7860(ushort *param_1,uint param_2,float *param_3)

{
  float fVar1;
  ushort uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_2 - 1;
  if (-1 < iVar3) {
    if (3 < (int)param_2) {
      param_2 = param_2 >> 2;
      iVar3 = iVar3 + param_2 * -4;
      do {
        uVar2 = *param_1;
        fVar1 = *(float *)(in_ECX + 0x20);
        if ((uVar2 & 1) != 0) {
          fVar1 = -fVar1;
        }
        *param_3 = fVar1;
        fVar1 = *(float *)(in_ECX + 0x24);
        if ((uVar2 & 2) != 0) {
          fVar1 = -fVar1;
        }
        param_3[1] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x28);
        if ((uVar2 & 4) != 0) {
          fVar1 = -fVar1;
        }
        param_3[2] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x2c);
        if ((uVar2 & 8) != 0) {
          fVar1 = -fVar1;
        }
        param_3[3] = fVar1;
        param_3[3] = (float)(uVar2 | 0x3f000000);
        fVar1 = *(float *)(in_ECX + 0x20);
        uVar2 = param_1[1];
        if ((uVar2 & 1) != 0) {
          fVar1 = -fVar1;
        }
        param_3[4] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x24);
        if ((uVar2 & 2) != 0) {
          fVar1 = -fVar1;
        }
        param_3[5] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x28);
        if ((uVar2 & 4) != 0) {
          fVar1 = -fVar1;
        }
        param_3[6] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x2c);
        if ((uVar2 & 8) != 0) {
          fVar1 = -fVar1;
        }
        param_3[7] = fVar1;
        param_3[7] = (float)(uVar2 | 0x3f000000);
        fVar1 = *(float *)(in_ECX + 0x20);
        uVar2 = param_1[2];
        if ((uVar2 & 1) != 0) {
          fVar1 = -fVar1;
        }
        param_3[8] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x24);
        if ((uVar2 & 2) != 0) {
          fVar1 = -fVar1;
        }
        param_3[9] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x28);
        if ((uVar2 & 4) != 0) {
          fVar1 = -fVar1;
        }
        param_3[10] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x2c);
        if ((uVar2 & 8) != 0) {
          fVar1 = -fVar1;
        }
        param_3[0xb] = fVar1;
        param_3[0xb] = (float)(uVar2 | 0x3f000000);
        fVar1 = *(float *)(in_ECX + 0x20);
        uVar2 = param_1[3];
        if ((uVar2 & 1) != 0) {
          fVar1 = -fVar1;
        }
        param_3[0xc] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x24);
        if ((uVar2 & 2) != 0) {
          fVar1 = -fVar1;
        }
        param_3[0xd] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x28);
        if ((uVar2 & 4) != 0) {
          fVar1 = -fVar1;
        }
        param_3[0xe] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x2c);
        if ((uVar2 & 8) != 0) {
          fVar1 = -fVar1;
        }
        param_3[0xf] = fVar1;
        param_3[0xf] = (float)(uVar2 | 0x3f000000);
        param_1 = param_1 + 4;
        param_3 = param_3 + 0x10;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
    }
    if (-1 < iVar3) {
      param_3 = param_3 + 3;
      do {
        uVar2 = *param_1;
        fVar1 = *(float *)(in_ECX + 0x20);
        if ((uVar2 & 1) != 0) {
          fVar1 = -fVar1;
        }
        param_3[-3] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x24);
        if ((uVar2 & 2) != 0) {
          fVar1 = -fVar1;
        }
        param_3[-2] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x28);
        if ((uVar2 & 4) != 0) {
          fVar1 = -fVar1;
        }
        param_3[-1] = fVar1;
        fVar1 = *(float *)(in_ECX + 0x2c);
        if ((uVar2 & 8) != 0) {
          fVar1 = -fVar1;
        }
        *param_3 = fVar1;
        *param_3 = (float)(uVar2 | 0x3f000000);
        param_1 = param_1 + 1;
        param_3 = param_3 + 4;
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
    }
  }
  return;
}

