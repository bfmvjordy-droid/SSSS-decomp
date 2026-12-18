// rea decompile_all
// name: FUN_009d3cf0
// address: 0x9d3cf0
// body: available
// range: 0x9d3cf0-0x9d3ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d3cf0(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 local_1f8;
  int aiStack_1f4 [124];
  int *piStack_4;
  
  pcVar1 = *(code **)(*(int *)(in_ECX + 4) + 0xc);
  iVar5 = 0;
  *(undefined4 *)(in_ECX + 0xabc) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  (*pcVar1)(&local_1f8,0x7fffffff);
  local_1f8 = 0;
  piVar4 = piStack_4;
  if (piStack_4 == (int *)0x0) {
    FUN_009d3660(0x2000,aiStack_1f4 + -2);
    piVar4 = aiStack_1f4 + -2;
  }
  iVar2 = *piVar4;
  if (iVar2 == 0) {
    iVar2 = 0x400;
  }
  FUN_009e48b0(0x10,4,iVar2,*(undefined4 *)(in_ECX + 0x28));
  *(int *)(in_ECX + 0x1b8) = in_ECX + 0x1c0;
  *(int *)(in_ECX + 0x1bc) = in_ECX + 0xab8;
  puVar6 = (undefined4 *)(in_ECX + 0x6c);
  for (iVar2 = 0x29; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  if (0 < piVar4[1]) {
    puVar7 = (uint *)(piVar4 + 2);
    do {
      uVar3 = FUN_009d3c60(*puVar7,puVar7[1],puVar7[2]);
      iVar5 = iVar5 + 1;
      *(undefined4 *)(in_ECX + 0x6c + (*puVar7 >> 4) * 4) = uVar3;
      puVar7 = puVar7 + 3;
    } while (iVar5 < piVar4[1]);
  }
  piVar4 = (int *)(in_ECX + 0x10c);
  iVar5 = *piVar4;
  iVar2 = 0x28;
  do {
    if (*piVar4 == 0) {
      *piVar4 = iVar5;
    }
    else {
      iVar5 = *piVar4;
    }
    piVar4 = piVar4 + -1;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}

