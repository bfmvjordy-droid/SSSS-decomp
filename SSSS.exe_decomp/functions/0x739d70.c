// rea decompile_all
// name: FUN_00739d70
// address: 0x739d70
// body: available
// range: 0x739d70-0x739db8 inclusive
// range: 0x739dc0-0x739e50 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00739d70(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_10;
  void *local_c;
  undefined4 *local_8;
  
  FUN_00736770();
  FUN_007359c0();
  FUN_00732d80();
  FUN_00732650();
  local_c = (void *)(in_ECX + 0x2b0);
  local_8 = (undefined4 *)(in_ECX + 0xf4);
  puVar4 = (undefined4 *)(in_ECX + 0x28);
  puVar3 = (undefined4 *)(in_ECX + 0x1c);
  local_10 = 2;
  do {
    puVar4[-6] = 0xffffffff;
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar4[2] = 0xffffffff;
    *puVar4 = 0;
    local_8[-1] = 0;
    *local_8 = 0;
    puVar4[0x7c] = 0;
    puVar4[0x78] = 0;
    puVar4[0x7a] = 0;
    puVar1 = puVar4 + 0x7e;
    iVar2 = 0xf;
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 2;
      iVar2 = iVar2 + -1;
      puVar4[0x9c] = 0;
      puVar4[0x9e] = 0;
    } while (iVar2 != 0);
    memset(local_c,0,0x60);
    local_8 = local_8 + 0x34;
    local_c = (void *)((int)local_c + 0x60);
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 2;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  FUN_00739b10();
  *(undefined4 *)(in_ECX + 0x1f8) = 0;
  *(undefined4 *)(in_ECX + 0x1fc) = 0;
  *(undefined4 *)(in_ECX + 0x200) = 0;
  return;
}

