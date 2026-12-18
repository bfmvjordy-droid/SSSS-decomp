// rea decompile_all
// name: FUN_00db82f0
// address: 0xdb82f0
// body: available
// range: 0xdb82f0-0xdb8319 inclusive
// range: 0xdb8320-0xdb8512 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00db82f0(int *param_1,int param_2)

{
  float fVar1;
  sbyte sVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int local_24;
  float *local_20;
  int local_1c;
  
  local_1c = 0;
  local_24 = 0;
  local_20 = (float *)((int)param_1 + 0x10);
  iVar3 = (int)param_1 - in_ECX;
  param_1 = (int *)(in_ECX + 0xc);
  do {
    fVar1 = (*(float *)(iVar3 + (int)param_1) - *(float *)(param_2 + local_24 * 4)) *
            *(float *)(param_2 + 0xc);
    uVar6 = (uint)fVar1 >> 0x17 & 0xff;
    uVar5 = (int)(uVar6 - 0x97) >> 0x1f;
    uVar11 = 0x17 - (uVar6 - 0x7f) & uVar5;
    uVar5 = ~uVar5;
    uVar7 = uVar6 - 0x96 & uVar5;
    uVar11 = (-(uint)(0x1f < (int)uVar11) | uVar11) & 0x1f;
    sVar2 = (sbyte)uVar11;
    uVar8 = (uint)fVar1 & ~((int)ABS(fVar1) + -1 >> 0x1f);
    uVar5 = -0x800000 >> (((byte)((int)(uVar6 - 0x97) >> 0x1f) & 0xf7) - sVar2 & 0x1f) | uVar5;
    uVar9 = (uVar8 & 0x7fffff | 0x800000) & uVar5;
    iVar10 = (((int)(((uVar9 * 2 - 1 | (int)uVar8 >> 0x1f) - uVar9) + 1 &
                    ~((int)(uVar6 - 0x7f) >> 0x1f)) >> sVar2) <<
             ((-(0x1f < (int)uVar7) | (byte)uVar7) & 0x1f)) -
             (~((int)((~uVar5 & uVar8) - 1 & uVar5 + 1 | uVar11 - 1) >> 0x1f) & (int)uVar8 >> 0x1f &
             1U);
    *param_1 = iVar10;
    fVar1 = (*local_20 - *(float *)(param_2 + local_24 * 4)) * *(float *)(param_2 + 0xc);
    uVar11 = (uint)fVar1 >> 0x17 & 0xff;
    uVar6 = (int)(uVar11 - 0x97) >> 0x1f;
    uVar7 = 0x17 - (uVar11 - 0x7f) & uVar6;
    uVar6 = ~uVar6;
    uVar5 = uVar11 - 0x96 & uVar6;
    uVar7 = (uVar7 | -(uint)(0x1f < (int)uVar7)) & 0x1f;
    sVar2 = (sbyte)uVar7;
    uVar8 = (uint)fVar1 & ~((int)ABS(fVar1) + -1 >> 0x1f);
    uVar6 = -0x800000 >> (((byte)((int)(uVar11 - 0x97) >> 0x1f) & 0xf7) - sVar2 & 0x1f) | uVar6;
    uVar9 = (uVar8 & 0x7fffff | 0x800000) & uVar6;
    iVar4 = ((((int)(((uVar9 * 2 - 1 | (int)uVar8 >> 0x1f) - uVar9) + 1 &
                    ~((int)(uVar11 - 0x7f) >> 0x1f)) >> sVar2) <<
             ((-(0x1f < (int)uVar5) | (byte)uVar5) & 0x1f)) -
            (~((int)((~uVar6 & uVar8) - 1 & uVar6 + 1 | uVar7 - 1) >> 0x1f) & (int)uVar8 >> 0x1f &
            1U)) + 1;
    param_1[1] = iVar4;
    iVar4 = iVar4 - iVar10;
    if (local_1c <= iVar4) {
      local_1c = iVar4;
    }
    param_1 = param_1 + 2;
    local_20 = local_20 + 2;
    local_24 = local_24 + 1;
  } while (local_24 < 3);
  return;
}

