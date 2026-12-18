// rea decompile_all
// name: FUN_00c41200
// address: 0xc41200
// body: available
// range: 0xc41200-0xc412e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00c41200(float param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  
  uVar4 = (uint)param_1 >> 0x17 & 0xff;
  iVar5 = uVar4 - 0x7f;
  iVar6 = uVar4 - 0x97;
  bVar3 = (byte)(iVar6 >> 0x1f);
  bVar1 = 0x17U - (char)iVar5 & bVar3;
  uVar4 = (uint)param_1 & ~((int)((int)ABS(param_1) - 1U) >> 0x1f);
  uVar7 = ~(iVar6 >> 0x1f);
  uVar8 = (-0x800000 >> ((bVar3 & 0xf7) - bVar1 & 0x1f) | uVar7) & (uVar4 & 0x7fffff | 0x800000);
  uVar4 = ((int)(((uVar8 * 2 - 1 | (int)uVar4 >> 0x1f) - uVar8) + 1 & ~(iVar5 >> 0x1f)) >>
          (bVar1 & 0x1f)) << ((char)((uint)param_1 >> 0x17) + 0x6aU & (byte)uVar7 & 0x1f);
  uVar4 = ((int)uVar4 < 0) - 1 & uVar4;
  iVar6 = *(int *)(in_ECX + 0x24) + -1;
  if ((int)uVar4 < iVar6) {
    iVar6 = uVar4 * 4;
    iVar5 = *(int *)(in_ECX + 0x2c);
    return ((float10)*(float *)(iVar5 + 4 + iVar6) - (float10)*(float *)(iVar5 + iVar6)) *
           ((float10)param_1 - (float10)(int)uVar4) + (float10)*(float *)(iVar6 + iVar5);
  }
  iVar5 = *(int *)(in_ECX + 0x2c);
  iVar2 = iVar6 * 4;
  return ((float10)*(float *)(iVar5 + iVar2) - (float10)*(float *)(iVar5 + -4 + iVar2)) *
         ((float10)param_1 - (float10)iVar6) + (float10)*(float *)(iVar2 + iVar5);
}

