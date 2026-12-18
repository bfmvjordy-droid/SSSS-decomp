// rea decompile_all
// name: FUN_008fb5df
// address: 0x8fb5df
// body: available
// range: 0x8fb5df-0x8fb741 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008fb5df(int param_1)

{
  undefined2 *puVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int local_20;
  ushort local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  uVar2 = FUN_008e29b1();
  uVar3 = (uint)uVar2;
  if (*(int *)(DAT_01ff49e0 + 0x24) < (int)uVar3) {
    FUN_0091ebbb(0,
                 "E2010110100:AtomExCategory\'s initialize parameter \'max_categories\' is not enough."
                );
  }
  else {
    local_20 = 0;
    if (uVar2 != 0) {
      puVar6 = (undefined2 *)(param_1 + 0x14);
      do {
        puVar1 = puVar6 + -10;
        *(undefined4 *)(puVar6 + -8) = 0;
        *(undefined2 **)puVar1 = puVar1;
        FUN_008e29be(local_20,&local_1c);
        *(undefined4 *)(puVar6 + -6) = local_14;
        *(undefined4 *)(puVar6 + 8) = 0xffffffff;
        *puVar6 = local_1a;
        puVar6[2] = local_18;
        puVar6[3] = local_16;
        *(undefined1 *)(puVar6 + 4) = local_10;
        *(undefined4 *)(puVar6 + 6) = local_c;
        iVar5 = (uint)local_1c * 0xc4;
        *(undefined1 *)((int)puVar6 + 9) = local_f;
        puVar6[5] = local_e;
        iVar7 = DAT_01ff49e0;
        *(undefined4 *)(puVar6 + -4) = 0;
        *(undefined4 *)(puVar6 + 10) = 0;
        if (*(int *)(iVar5 + 0xa4 + *(int *)(iVar7 + 0xc)) == 0) {
          *(undefined2 **)(iVar5 + 0xa0 + *(int *)(iVar7 + 0xc)) = puVar1;
        }
        else {
          *(undefined4 *)(puVar6 + -8) = 0;
          *(undefined2 **)(*(int *)(iVar5 + 0xa4 + *(int *)(iVar7 + 0xc)) + 4) = puVar1;
        }
        *(undefined2 **)((uint)local_1c * 0xc4 + 0xa4 + *(int *)(iVar7 + 0xc)) = puVar1;
        piVar4 = (int *)((uint)local_1c * 0xc4 + 0xa8 + *(int *)(iVar7 + 0xc));
        *piVar4 = *piVar4 + 1;
        local_20 = local_20 + 1;
        puVar6 = puVar6 + 0x16;
      } while ((ushort)local_20 < uVar2);
    }
    iVar7 = param_1 + uVar3 * 0x2c;
    if (uVar2 != 0) {
      piVar4 = (int *)(param_1 + 0x10);
      do {
        *piVar4 = iVar7;
        iVar7 = iVar7 + 0x19a;
        piVar4 = piVar4 + 0xb;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

