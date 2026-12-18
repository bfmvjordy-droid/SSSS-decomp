// rea decompile_all
// name: FUN_00bcafe0
// address: 0xbcafe0
// body: available
// range: 0xbcafe0-0xbcb112 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bcafe0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 *in_ECX;
  uint uVar2;
  int iVar3;
  
  in_ECX[1] = 0xffff0001;
  *(undefined2 *)(in_ECX + 2) = 0x401;
  in_ECX[4] = param_4;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = 0;
  *in_ECX = hkpCylinderShape::vftable;
  fVar1 = 0.0;
  if (_DAT_01ed05a0 < 0.0) {
    do {
      iVar3 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
      if (-1 < iVar3) {
        uVar2 = (uint)fVar1 & 0x7fffff | 0x800000;
        if (iVar3 < 0x18) {
          iVar3 = (int)uVar2 >> (0x17U - (char)iVar3 & 0x1f);
        }
        else {
          iVar3 = uVar2 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
        }
        if (ABS((float)(((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar3 ^
                       (uint)fVar1)) != fVar1) {
          _DAT_01ed05a0 = 1.0 - fVar1;
          goto LAB_00bcb0b9;
        }
      }
      fVar1 = fVar1 + 0.01;
    } while (fVar1 < 1.1);
    _DAT_01ed05a0 = 0.0;
  }
LAB_00bcb0b9:
  in_ECX[8] = *param_1;
  in_ECX[9] = param_1[1];
  in_ECX[10] = param_1[2];
  in_ECX[0xb] = param_1[3];
  in_ECX[0xc] = *param_2;
  in_ECX[0xd] = param_2[1];
  in_ECX[0xe] = param_2[2];
  in_ECX[0xf] = param_2[3];
  FUN_00bc91e0(param_3);
  FUN_00bc9c00();
  in_ECX[6] = 0x3f4ccccd;
  return;
}

