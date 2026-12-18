// rea decompile_all
// name: FUN_00db5c60
// address: 0xdb5c60
// body: available
// range: 0xdb5c60-0xdb5de9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00db5c60(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  float *local_30;
  float *local_2c;
  int *local_20;
  int *local_1c;
  int local_18;
  
  local_20 = (int *)(param_1 + 0x50);
  local_1c = (int *)(param_2 + 0x10);
  local_30 = (float *)(in_ECX + 0x60);
  local_2c = (float *)(param_1 + 0xc);
  local_18 = 3;
  do {
    fVar2 = (float)(1 << ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f)) / *(float *)(in_ECX + 0x3c)
    ;
    fVar3 = *(float *)(in_ECX + 0x58);
    if (*(float *)(in_ECX + 0x58) < fVar2) {
      fVar3 = fVar2;
    }
    fVar2 = *local_30;
    if (local_2c[1] - *local_2c < fVar2) {
      if (fVar3 <= fVar2) {
        fVar2 = fVar3;
      }
      fVar3 = fVar2;
    }
    fVar3 = fVar3 * *(float *)(in_ECX + 0x3c);
    local_30 = local_30 + 1;
    uVar6 = (uint)fVar3 >> 0x17 & 0xff;
    iVar7 = uVar6 - 0x7f;
    iVar1 = uVar6 - 0x97;
    bVar5 = (byte)(iVar1 >> 0x1f);
    bVar4 = 0x17U - (char)iVar7 & bVar5;
    uVar6 = (uint)fVar3 & ~((int)ABS(fVar3) + -1 >> 0x1f);
    uVar8 = ~(iVar1 >> 0x1f);
    uVar9 = (-0x800000 >> ((bVar5 & 0xf7) - bVar4 & 0x1f) | uVar8) & (uVar6 & 0x7fffff | 0x800000);
    iVar1 = *local_1c;
    local_2c = local_2c + 2;
    iVar7 = ((int)(((uVar9 * 2 - 1 | (int)uVar6 >> 0x1f) - uVar9) + 1 & ~(iVar7 >> 0x1f)) >>
            (bVar4 & 0x1f)) << ((char)((uint)fVar3 >> 0x17) + 0x6aU & (byte)uVar8 & 0x1f);
    local_20[-3] = *(int *)((param_2 - param_1) + -8 + (int)local_2c) - iVar7;
    *local_20 = iVar1 + 1 + iVar7;
    local_20 = local_20 + 1;
    local_1c = local_1c + 2;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  return;
}

