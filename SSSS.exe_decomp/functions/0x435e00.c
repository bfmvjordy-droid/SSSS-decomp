// rea decompile_all
// name: FUN_00435e00
// address: 0x435e00
// body: available
// range: 0x435e00-0x435e4d inclusive
// range: 0x435e50-0x436017 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00435e00(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *_Dst;
  uint *puVar6;
  
  iVar3 = param_1;
  puVar6 = *(uint **)(param_1 + 0x14);
  if (puVar6 == (uint *)0x0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    piVar1 = *(int **)(param_1 + 0x1c + *(int *)(param_1 + 0x4c) * 4);
    piVar2 = *(int **)(param_1 + (8 - *(int *)(param_1 + 0x4c)) * 4);
    param_1 = 0;
    if (0 < *(int *)(iVar3 + 0x44)) {
      do {
        _Dst = (uint *)(piVar2[2] * param_1 * 0x10 + *piVar2);
        iVar5 = (int)(short)puVar6[1];
        if ((short)puVar6[1] < 0) {
          iVar5 = param_1;
        }
        memcpy(_Dst,(void *)(piVar1[2] * iVar5 * 0x10 + *piVar1),0x40);
        if (-1 < (short)puVar6[1]) {
          uVar4 = *_Dst;
          if ((uVar4 & 0x10000) == 0) {
            if ((uVar4 & 1) != 0) {
              if ((*puVar6 & 0x1f0000) != 0) {
                _Dst[4] = _Dst[4] ^ 0x80000000;
              }
              if ((*puVar6 & 0x3e00000) != 0) {
                _Dst[5] = _Dst[5] ^ 0x80000000;
              }
              if ((*puVar6 & 0x7c000000) != 0) {
                _Dst[6] = _Dst[6] ^ 0x80000000;
              }
            }
          }
          else {
            _Dst[4] = _Dst[4] ^ 0x80000000;
          }
          if ((uVar4 & 0x20000) == 0) {
            if ((uVar4 & 2) != 0) {
              uVar4 = *puVar6 & 0x1f;
              if (uVar4 == 1) {
                _Dst[8] = _Dst[8] ^ 0x80000000;
              }
              else if (uVar4 == 2) {
                _Dst[8] = (uint)(180.0 - (float)_Dst[8]);
              }
              else if (uVar4 == 3) {
                _Dst[8] = (uint)(-180.0 - (float)_Dst[8]);
              }
              uVar4 = *puVar6 >> 5 & 0x1f;
              if (uVar4 == 1) {
                _Dst[9] = _Dst[9] ^ 0x80000000;
              }
              else if (uVar4 == 2) {
                _Dst[9] = (uint)(180.0 - (float)_Dst[9]);
              }
              else if (uVar4 == 3) {
                _Dst[9] = (uint)(-180.0 - (float)_Dst[9]);
              }
              uVar4 = *puVar6 >> 10 & 0x1f;
              if (uVar4 == 1) {
                _Dst[10] = _Dst[10] ^ 0x80000000;
              }
              else if (uVar4 == 2) {
                _Dst[10] = (uint)(180.0 - (float)_Dst[10]);
              }
              else if (uVar4 == 3) {
                _Dst[10] = (uint)(-180.0 - (float)_Dst[10]);
              }
            }
          }
          else {
            _Dst[9] = (uint)-(float)_Dst[9];
            _Dst[10] = (uint)-(float)_Dst[10];
          }
        }
        param_1 = param_1 + 1;
        puVar6 = puVar6 + 2;
      } while (param_1 < *(int *)(iVar3 + 0x44));
    }
    iVar5 = 1 - *(int *)(iVar3 + 0x4c);
    *(int *)(iVar3 + 0x4c) = iVar5;
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar3 + 0x1c + iVar5 * 4);
    *(undefined4 *)(iVar3 + 0x54) = 1;
  }
  return 1;
}

