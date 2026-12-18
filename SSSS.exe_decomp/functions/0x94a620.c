// rea decompile_all
// name: FUN_0094a620
// address: 0x94a620
// body: available
// range: 0x94a620-0x94a7fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0094a620(int *param_1)

{
  int in_EAX;
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined1 local_14 [4];
  uint *local_10;
  uint local_c;
  uint local_8;
  
  *(undefined4 *)(in_EAX + 0x1654) = 2;
  *(int *)(in_EAX + 0x148c) = *(int *)(in_EAX + 0x148c) + 1;
  *(undefined4 *)(in_EAX + 0x16a8) = 0;
  *(undefined4 *)(in_EAX + 0x16ac) = 0;
  puVar4 = (uint *)(in_EAX + 0x1628);
  *(undefined4 *)(in_EAX + 0x14c4) = 0;
  local_10 = puVar4;
  (**(code **)(*param_1 + 0x18))(param_1,1,0x7fffffff,puVar4);
  uVar1 = *puVar4 & 0xfffffffc;
  iVar5 = (*puVar4 - uVar1) * 8;
  local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(uVar1 + 4),*(undefined1 *)(uVar1 + 5)),
                              *(undefined1 *)(uVar1 + 6)),*(undefined1 *)(uVar1 + 7));
  if (iVar5 != 0) {
    local_8 = local_8 << ((byte)iVar5 & 0x1f);
  }
  local_c = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(uVar1 + 8),*(undefined1 *)(uVar1 + 9)),
                              *(undefined1 *)(uVar1 + 10)),*(undefined1 *)(uVar1 + 0xb));
  puVar2 = (undefined1 *)(uVar1 + 0xc);
  uVar3 = local_8;
  if (iVar5 < 7) {
    iVar5 = iVar5 + 0x19;
    local_8 = local_8 << 0x19;
  }
  else {
    iVar5 = iVar5 + -7;
    if (iVar5 == 0) {
      local_8 = local_c;
    }
    else {
      uVar3 = local_c >> (0x19 - (byte)iVar5 & 0x1f) | local_8;
      local_8 = local_c << ((byte)iVar5 & 0x1f);
    }
    local_c = CONCAT31(CONCAT21(CONCAT11(*puVar2,*(undefined1 *)(uVar1 + 0xd)),
                                *(undefined1 *)(uVar1 + 0xe)),*(undefined1 *)(uVar1 + 0xf));
    puVar2 = (undefined1 *)(uVar1 + 0x10);
    puVar4 = local_10;
  }
  *(uint *)(in_EAX + 0x1488) = uVar3 >> 7 & 0x3f;
  *(uint *)(in_EAX + 0x1484) = uVar3 >> 0xd & 0x3f;
  *(uint *)(in_EAX + 0x1480) = uVar3 >> 0x14 & 0x3f;
  *(uint *)(in_EAX + 0x147c) = uVar3 >> 0x1a & 0x1f;
  *(uint *)(in_EAX + 0x1478) = uVar3 >> 0x1f;
  *(uint *)(in_EAX + 0x1550) = (uint)((int)local_8 < 0);
  if (iVar5 == 0x1f) {
    iVar5 = 0;
    local_8 = local_c;
    puVar2 = puVar2 + 4;
    uVar1 = local_c;
  }
  else {
    iVar5 = iVar5 + 1;
    uVar1 = local_8 * 2;
  }
  *(uint *)(in_EAX + 0x1554) = (uint)((int)uVar1 < 0);
  if (iVar5 == 0x1f) {
    iVar5 = 0;
    puVar2 = puVar2 + 4;
  }
  else {
    iVar5 = iVar5 + 1;
  }
  FUN_0095f4e0(puVar4,puVar2 + ((iVar5 + 7 >> 3) - *puVar4) + -8,puVar4,local_14);
  (**(code **)(*param_1 + 0x20))(param_1,0,puVar4);
  (**(code **)(*param_1 + 0x1c))(param_1,1,local_14);
  return 0;
}

