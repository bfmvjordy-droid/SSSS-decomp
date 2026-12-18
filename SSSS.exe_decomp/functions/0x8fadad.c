// rea decompile_all
// name: FUN_008fadad
// address: 0x8fadad
// body: available
// range: 0x8fadad-0x8fafaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008fadad(void)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  undefined *puVar3;
  int local_c;
  int local_8;
  
  _DAT_01ff49a4 = 0x377fda40;
  _DAT_01ff49bc = 0;
  _DAT_01ff49c0 = 0;
  _DAT_01ff49c4 = 0;
  _DAT_01ff49c8 = 1;
  _DAT_01ff49cc = 2;
  _DAT_01ff49d0 = 2;
  _DAT_01ff4990 = 0;
  _DAT_01ff498c = &DAT_01ff498c;
  _DAT_01ff49a8 = &DAT_01ff498c;
  _DAT_01ff49ac = &DAT_01ff498c;
  _DAT_01ff49b0 = 1;
  _DAT_01ff49a0 = 0;
  DAT_01ff49b4 = &DAT_01ff47d8;
  local_8 = 0;
  iVar1 = in_EAX;
  do {
    local_c = iVar1;
    puVar3 = DAT_01ff49b4 + local_8;
    *(undefined4 *)(puVar3 + 4) = 0;
    *(undefined **)puVar3 = puVar3;
    if (DAT_01ff4998 == (undefined *)0x0) {
      _DAT_01ff4994 = puVar3;
    }
    else {
      *(undefined4 *)(puVar3 + 4) = 0;
      *(undefined **)(DAT_01ff4998 + 4) = puVar3;
    }
    _DAT_01ff499c = _DAT_01ff499c + 1;
    DAT_01ff4998 = puVar3;
    *(undefined4 *)(puVar3 + 0x98) = 0x3f800000;
    *(undefined **)(puVar3 + 8) = &DAT_01ff498c;
    *(undefined2 *)(puVar3 + 0x90) = 0;
    *(undefined4 *)(puVar3 + 0x92) = 0x10000;
    puVar3[0x96] = 0;
    *(undefined2 *)(puVar3 + 0x9c) = 0;
    *(undefined2 *)(puVar3 + 0x9e) = 0;
    uVar2 = FUN_008eba45(0x37,8,4,3,local_c,0x1d4);
    *(undefined4 *)(puVar3 + 0xc) = uVar2;
    FUN_008e7a9b(uVar2,0,*(undefined4 *)(puVar3 + 0x98));
    FUN_008e7a92(*(undefined4 *)(puVar3 + 0xc),0x87,0);
    local_8 = local_8 + 0xc4;
    *(undefined4 *)(puVar3 + 0xa0) = 0;
    *(undefined4 *)(puVar3 + 0xa4) = 0;
    *(undefined4 *)(puVar3 + 0xa8) = 0;
    *(undefined4 *)(puVar3 + 0xac) = 0;
    *(undefined4 *)(puVar3 + 0xb0) = 0;
    *(undefined4 *)(puVar3 + 0xb4) = 0;
    iVar1 = local_c + 0x1d4;
  } while (local_8 < 0x188);
  _DAT_01ff4984 = 0xffffffff;
  _DAT_01ff4968 = 0x3e800000;
  _DAT_01ff4974 = 0;
  _DAT_01ff4978 = 500;
  _DAT_01ff497a = 1000;
  _DAT_01ff4964 = 0;
  _DAT_01ff4960 = &DAT_01ff4960;
  _DAT_01ff496c = 0;
  DAT_01ff497c = 0;
  _DAT_01ff4980 = 0;
  _DAT_01ff4988 = 0;
  if (*(int *)(DAT_01ff49b4 + 0x168) == 0) {
    *(undefined **)(DAT_01ff49b4 + 0x164) = &DAT_01ff4960;
  }
  else {
    _DAT_01ff4964 = 0;
    *(undefined **)(*(int *)(DAT_01ff49b4 + 0x168) + 4) = &DAT_01ff4960;
  }
  *(undefined **)(DAT_01ff49b4 + 0x168) = &DAT_01ff4960;
  *(int *)(DAT_01ff49b4 + 0x16c) = *(int *)(DAT_01ff49b4 + 0x16c) + 1;
  _DAT_01ff4970 = local_c + 0x1d4;
  return local_c + 0x36e;
}

