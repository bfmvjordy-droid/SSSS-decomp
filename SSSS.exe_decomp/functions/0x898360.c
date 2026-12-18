// rea decompile_all
// name: FUN_00898360
// address: 0x898360
// body: available
// range: 0x898360-0x89857d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00898360(void)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  int iVar2;
  undefined4 *puVar3;
  uint local_8;
  
  iVar2 = 0;
  if (unaff_ESI != (undefined4 *)0x0) {
    uVar1 = unaff_ESI[0x1022];
    FUN_00891fe0(uVar1,*unaff_ESI);
    *unaff_ESI = 0;
    if (unaff_ESI[0x20] != 0) {
      FUN_00896960(unaff_ESI[0x20]);
      FUN_00891fe0(uVar1,unaff_ESI[0x20]);
      unaff_ESI[0x20] = 0;
    }
    FUN_00891fe0(uVar1,unaff_ESI[0x15]);
    unaff_ESI[0x15] = 0;
    local_8 = 0;
    if (unaff_ESI[0x12] != 0) {
      do {
        if (*(int *)(unaff_ESI[0x14] + 4 + iVar2) == 1) {
          FUN_00891fe0(uVar1,*(undefined4 *)(unaff_ESI[0x14] + 0xc + iVar2));
          *(undefined4 *)(iVar2 + 0xc + unaff_ESI[0x14]) = 0;
        }
        local_8 = local_8 + 1;
        iVar2 = iVar2 + 0x10;
      } while (local_8 < (uint)unaff_ESI[0x12]);
    }
    FUN_00891fe0(uVar1,unaff_ESI[0x14]);
    unaff_ESI[0x14] = 0;
    local_8 = 0;
    puVar3 = (undefined4 *)unaff_ESI[0xe];
    if (unaff_ESI[0xd] != 0) {
      do {
        FUN_00891fe0(uVar1,*puVar3);
        *puVar3 = 0;
        FUN_00891fe0(uVar1,puVar3[6]);
        puVar3[6] = 0;
        local_8 = local_8 + 1;
        puVar3 = puVar3 + 9;
      } while (local_8 < (uint)unaff_ESI[0xd]);
    }
    puVar3 = (undefined4 *)unaff_ESI[0x11];
    local_8 = 0;
    if (unaff_ESI[0x10] != 0) {
      do {
        FUN_00891fe0(uVar1,*puVar3);
        *puVar3 = 0;
        FUN_00891fe0(uVar1,puVar3[6]);
        puVar3[6] = 0;
        local_8 = local_8 + 1;
        puVar3 = puVar3 + 9;
      } while (local_8 < (uint)unaff_ESI[0x10]);
    }
    FUN_00891fe0(uVar1,unaff_ESI[0xe]);
    unaff_ESI[0xe] = 0;
    FUN_00891fe0(uVar1,unaff_ESI[0x11]);
    unaff_ESI[0x11] = 0;
    local_8 = 0;
    puVar3 = (undefined4 *)unaff_ESI[0x1a];
    if (unaff_ESI[0x1c] != 0) {
      do {
        FUN_00891fe0(uVar1,*puVar3);
        *puVar3 = 0;
        FUN_00891fe0(uVar1,puVar3[6]);
        puVar3[6] = 0;
        local_8 = local_8 + 1;
        puVar3 = puVar3 + 9;
      } while (local_8 < (uint)unaff_ESI[0x1c]);
    }
    FUN_00891fe0(uVar1,unaff_ESI[0x1a]);
    unaff_ESI[0x1a] = 0;
    FUN_00896960(unaff_ESI + 0x1025);
    puVar3 = (undefined4 *)unaff_ESI[0x1023];
    local_8 = 0;
    if (unaff_ESI[0x1024] != 0) {
      do {
        FUN_00891fe0(uVar1,*puVar3);
        *puVar3 = 0;
        if (puVar3[1] == 1) {
          FUN_00891fe0(uVar1,puVar3[3]);
          puVar3[3] = 0;
        }
        local_8 = local_8 + 1;
        puVar3 = puVar3 + 4;
      } while (local_8 < (uint)unaff_ESI[0x1024]);
    }
    FUN_00891fe0(uVar1,unaff_ESI[0x1023]);
    unaff_ESI[0x1023] = 0;
  }
  return;
}

