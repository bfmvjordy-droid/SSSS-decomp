// rea decompile_all
// name: FUN_009deeb0
// address: 0x9deeb0
// body: available
// range: 0x9deeb0-0x9df14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009deeb0(float param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  
  param_4 = param_4 * 255.0;
  param_1 = param_1 * 255.0;
  uVar7 = (uint)param_4 >> 0x17 & 0xff;
  iVar8 = uVar7 - 0x7f;
  iVar1 = uVar7 - 0x97;
  uVar19 = ~(iVar1 >> 0x1f);
  bVar3 = (byte)(iVar1 >> 0x1f);
  bVar2 = 0x17U - (char)iVar8 & bVar3;
  uVar9 = (uint)param_4 & ~((int)ABS(param_4) + -1 >> 0x1f);
  uVar10 = (uVar9 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar3 & 0xf7) - bVar2 & 0x1f) | uVar19);
  uVar7 = (uint)param_1 >> 0x17 & 0xff;
  iVar11 = uVar7 - 0x7f;
  iVar1 = uVar7 - 0x97;
  uVar12 = ~(iVar1 >> 0x1f);
  bVar4 = (byte)(iVar1 >> 0x1f);
  bVar3 = 0x17U - (char)iVar11 & bVar4;
  uVar16 = (uint)param_1 & ~((int)ABS(param_1) + -1 >> 0x1f);
  uVar17 = (uVar16 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar4 & 0xf7) - bVar3 & 0x1f) | uVar12);
  param_2 = param_2 * 255.0;
  param_3 = param_3 * 255.0;
  uVar7 = (uint)param_2 >> 0x17 & 0xff;
  iVar18 = uVar7 - 0x7f;
  iVar1 = uVar7 - 0x97;
  uVar14 = ~(iVar1 >> 0x1f);
  bVar5 = (byte)(iVar1 >> 0x1f);
  bVar4 = 0x17U - (char)iVar18 & bVar5;
  uVar20 = (uint)param_2 & ~((int)ABS(param_2) + -1 >> 0x1f);
  uVar21 = (uVar20 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar5 & 0xf7) - bVar4 & 0x1f) | uVar14);
  uVar7 = (uint)param_3 >> 0x17 & 0xff;
  iVar22 = uVar7 - 0x7f;
  iVar1 = uVar7 - 0x97;
  uVar7 = ~(iVar1 >> 0x1f);
  uVar13 = (uint)param_3 & ~((int)ABS(param_3) + -1 >> 0x1f);
  bVar6 = (byte)(iVar1 >> 0x1f);
  bVar5 = 0x17U - (char)iVar22 & bVar6;
  uVar15 = (-0x800000 >> ((bVar6 & 0xf7) - bVar5 & 0x1f) | uVar7) & (uVar13 & 0x7fffff | 0x800000);
  FUN_009deda0((char)((int)(((uVar17 * 2 - 1 | (int)uVar16 >> 0x1f) - uVar17) + 1 &
                           ~(iVar11 >> 0x1f)) >> (bVar3 & 0x1f)) <<
               ((char)((uint)param_1 >> 0x17) + 0x6aU & (byte)uVar12 & 0x1f),
               (char)((int)(((uVar21 * 2 - 1 | (int)uVar20 >> 0x1f) - uVar21) + 1 &
                           ~(iVar18 >> 0x1f)) >> (bVar4 & 0x1f)) <<
               ((char)((uint)param_2 >> 0x17) + 0x6aU & (byte)uVar14 & 0x1f),
               (char)((int)(((uVar15 * 2 - 1 | (int)uVar13 >> 0x1f) - uVar15) + 1 &
                           ~(iVar22 >> 0x1f)) >> (bVar5 & 0x1f)) <<
               ((char)((uint)param_3 >> 0x17) + 0x6aU & (byte)uVar7 & 0x1f),
               (char)((int)(((uVar10 * 2 - 1 | (int)uVar9 >> 0x1f) - uVar10) + 1 & ~(iVar8 >> 0x1f))
                     >> (bVar2 & 0x1f)) <<
               ((char)((uint)param_4 >> 0x17) + 0x6aU & (byte)uVar19 & 0x1f));
  return;
}

