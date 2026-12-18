// rea decompile_all
// name: FUN_00a564a0
// address: 0xa564a0
// body: available
// range: 0xa564a0-0xa5670d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a564a0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined1 local_4 [4];
  
  piVar1 = (int *)(in_ECX + 4);
  uVar3 = *(uint *)(in_ECX + 0xc) & 0x3fffffff;
  if (uVar3 < 2) {
    uVar4 = uVar3 * 2;
    if (uVar3 == 1 || uVar4 < 2) {
      uVar4 = 2;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar1,uVar4,0x70);
  }
  iVar5 = 0;
  if (0 < 2 - *(int *)(in_ECX + 8)) {
    do {
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2 - *(int *)(in_ECX + 8));
  }
  *(undefined4 *)(in_ECX + 8) = 2;
  puVar2 = (undefined4 *)*piVar1;
  *puVar2 = DAT_01b057d0;
  puVar2[1] = DAT_01b057d4;
  puVar2[2] = DAT_01b057d8;
  puVar2[3] = DAT_01b057dc;
  puVar2[8] = DAT_01b057d0;
  puVar2[9] = DAT_01b057d4;
  puVar2[10] = DAT_01b057d8;
  puVar2[0xb] = DAT_01b057dc;
  puVar2[0x10] = DAT_01b057d0;
  puVar2[0x11] = DAT_01b057d4;
  puVar2[0x12] = DAT_01b057d8;
  puVar2[0x13] = DAT_01b057dc;
  puVar2[4] = DAT_01b05820;
  puVar2[5] = DAT_01b05824;
  puVar2[6] = DAT_01b05828;
  puVar2[7] = DAT_01b0582c;
  puVar2[0xc] = DAT_01b05820;
  puVar2[0xd] = DAT_01b05824;
  puVar2[0xe] = DAT_01b05828;
  puVar2[0xf] = DAT_01b0582c;
  puVar2[0x14] = DAT_01b05820;
  puVar2[0x15] = DAT_01b05824;
  puVar2[0x16] = DAT_01b05828;
  puVar2[0x17] = DAT_01b0582c;
  puVar2[0x1b] = 0;
  puVar2[0x1a] = 0;
  puVar2[0x19] = 0;
  puVar2[0x18] = 0;
  iVar5 = *piVar1;
  *(undefined4 *)(iVar5 + 0x70) = DAT_01b057d0;
  *(undefined4 *)(iVar5 + 0x74) = DAT_01b057d4;
  *(undefined4 *)(iVar5 + 0x78) = DAT_01b057d8;
  *(undefined4 *)(iVar5 + 0x7c) = DAT_01b057dc;
  *(undefined4 *)(iVar5 + 0x90) = DAT_01b057d0;
  *(undefined4 *)(iVar5 + 0x94) = DAT_01b057d4;
  *(undefined4 *)(iVar5 + 0x98) = DAT_01b057d8;
  *(undefined4 *)(iVar5 + 0x9c) = DAT_01b057dc;
  *(undefined4 *)(iVar5 + 0xb0) = DAT_01b057d0;
  *(undefined4 *)(iVar5 + 0xb4) = DAT_01b057d4;
  *(undefined4 *)(iVar5 + 0xb8) = DAT_01b057d8;
  *(undefined4 *)(iVar5 + 0xbc) = DAT_01b057dc;
  *(undefined4 *)(iVar5 + 0x80) = DAT_01b05820;
  *(undefined4 *)(iVar5 + 0x84) = DAT_01b05824;
  *(undefined4 *)(iVar5 + 0x88) = DAT_01b05828;
  *(undefined4 *)(iVar5 + 0x8c) = DAT_01b0582c;
  *(undefined4 *)(iVar5 + 0xa0) = DAT_01b05820;
  *(undefined4 *)(iVar5 + 0xa4) = DAT_01b05824;
  *(undefined4 *)(iVar5 + 0xa8) = DAT_01b05828;
  *(undefined4 *)(iVar5 + 0xac) = DAT_01b0582c;
  *(undefined4 *)(iVar5 + 0xc0) = DAT_01b05820;
  *(undefined4 *)(iVar5 + 0xc4) = DAT_01b05824;
  *(undefined4 *)(iVar5 + 200) = DAT_01b05828;
  *(undefined4 *)(iVar5 + 0xcc) = DAT_01b0582c;
  *(undefined4 *)(iVar5 + 0xdc) = 0;
  *(undefined4 *)(iVar5 + 0xd8) = 0;
  *(undefined4 *)(iVar5 + 0xd4) = 0;
  *(undefined4 *)(iVar5 + 0xd0) = 0;
  return;
}

