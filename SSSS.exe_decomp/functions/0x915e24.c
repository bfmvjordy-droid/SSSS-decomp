// rea decompile_all
// name: FUN_00915e24
// address: 0x915e24
// body: available
// range: 0x915e24-0x915fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00915e24(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  int local_c;
  
  iVar5 = (int)param_1;
  iVar6 = FUN_00e6bc26();
  uVar7 = (uint)(iVar6 * *(int *)((int)param_1 + 0x834)) / 1000;
  if (uVar7 < 0x11) {
    uVar7 = 0x10;
  }
  FUN_0091ad12((int)param_1 + 0x838,uVar7);
  param_1 = *(float *)((int)param_1 + 0x10);
  if (param_1 <= 1.0) {
    param_1 = 1.0;
  }
  fVar1 = *(float *)(iVar5 + 0x1c);
  local_c = iVar5 + 0x854;
  fVar2 = *(float *)(iVar5 + 0x20);
  uVar7 = 0;
  do {
    iVar6 = FUN_00915727();
    fVar3 = (float)iVar6;
    if (iVar6 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)*(int *)(iVar5 + 0x834);
    if (*(int *)(iVar5 + 0x834) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    dVar9 = pow(0.001,(double)(((fVar3 / fVar4) * 1000.0) / param_1));
    FUN_0091b20c(local_c,iVar6,(float)dVar9,*(undefined4 *)(iVar5 + 0x834),
                 fVar1 * *(float *)((int)&DAT_01851eac + uVar7),
                 fVar2 * *(float *)((int)&DAT_01851eac + uVar7));
    local_c = local_c + 0xc4;
    uVar7 = uVar7 + 4;
  } while (uVar7 < 0x24);
  iVar8 = FUN_00e6bbf0();
  iVar6 = *(int *)(iVar5 + 0x28);
  if (*(int *)(iVar5 + 0x28) < iVar8) {
    iVar6 = iVar8;
  }
  *(int *)(iVar5 + 0x28) = iVar6;
  *(int *)(iVar5 + 0x24) = iVar6;
  return;
}

