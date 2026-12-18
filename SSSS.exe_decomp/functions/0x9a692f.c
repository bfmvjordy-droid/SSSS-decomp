// rea decompile_all
// name: FUN_009a692f
// address: 0x9a692f
// body: available
// range: 0x9a692f-0x9a6a8e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009a692f(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_30;
  undefined *local_2c;
  undefined *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined *local_8;
  
  FUN_009aa331();
  iVar3 = 0;
  _DAT_022a0014 = 1;
  memset(&DAT_0229fec8,0,0x144);
  memset(&DAT_0229fcf0,0,300);
  memset(&DAT_022a000c,0,8);
  memset(&DAT_0229fe1c,0,8);
  local_14 = &DAT_0229fcf0;
  local_10 = &DAT_0229fec8;
  local_c = &DAT_0229fe28;
  local_8 = &DAT_022a0028;
  do {
    memset(&local_30,0,0x1c);
    local_30 = param_1;
    FUN_0091f1fa(local_8,0x20,&DAT_018625ac,"CRI FS Data Decompression ",iVar3);
    local_2c = local_8;
    local_28 = local_c;
    local_24 = 0x9c;
    local_20 = 0;
    local_1c = 0xfffffffe;
    local_18 = 0;
    iVar1 = FUN_009a7a8a(local_10,&local_30);
    (&DAT_022a0018)[iVar3] = iVar1;
    if (iVar1 == 0) {
      FUN_0091ebbb(0,"E2008071735:Failed to create decode device.");
      return 0xffffffff;
    }
    uVar2 = FUN_009aa240(local_14,300);
    (&DAT_022a001c)[iVar3] = uVar2;
    uVar2 = FUN_009aa251(&DAT_022a000c + iVar3 * 8,8);
    (&DAT_022a0020)[iVar3] = uVar2;
    uVar2 = FUN_009aa262(&DAT_0229fe1c + iVar3 * 8,8);
    (&DAT_022a0024)[iVar3] = uVar2;
    FUN_009a779b((&DAT_022a0018)[iVar3],0xfffffffe);
    local_8 = local_8 + 0x20;
    local_c = local_c + 0x9c;
    local_10 = local_10 + 0x144;
    local_14 = local_14 + 300;
    iVar3 = iVar3 + 1;
  } while ((int)local_8 < 0x22a0048);
  return 0;
}

