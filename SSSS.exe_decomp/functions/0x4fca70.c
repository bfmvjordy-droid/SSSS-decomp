// rea decompile_all
// name: FUN_004fca70
// address: 0x4fca70
// body: available
// range: 0x4fca70-0x4fcb8c inclusive
// range: 0x4fcb90-0x4fcc3d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fca70(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24 [3];
  uint local_18;
  undefined1 local_14 [4];
  int aiStack_10 [4];
  
  aiStack_10[3] = DAT_01ed6da0 ^ (uint)&local_34;
  cVar1 = FUN_004fc960(0,local_14);
  if ((cVar1 == '\0') || (cVar1 = FUN_004fc960(1,&local_34), cVar1 == '\0')) goto LAB_004fcc2f;
  DAT_026b5f72 = (byte)(local_28 >> 0x17) & 1;
  if ((local_28 & 0x4000000) != 0) {
    DAT_026b5f70 = FUN_004fc9f0();
  }
  if ((DAT_026b5f70 == '\0') || (DAT_026b5f71 = 1, (local_2c & 0x200) == 0)) {
    DAT_026b5f71 = 0;
  }
  if ((DAT_026b5f70 == '\0') || (DAT_026b5f73 = 1, (local_2c & 0x2000000) == 0)) {
    DAT_026b5f73 = 0;
  }
  if ((DAT_026b5f70 == '\0') || (DAT_026b5f74 = 1, (local_2c & 2) == 0)) {
    DAT_026b5f74 = 0;
  }
  if ((local_28 & 0x2000000) == 0) {
    FUN_004fc960(0x80000000,local_24);
    if (0x80000000 < local_24[0]) {
      FUN_004fc960(0x80000001,local_24);
      DAT_026b5f67 = (byte)(local_18 >> 0x16) & 1;
    }
  }
  else {
    DAT_026b5f67 = 1;
  }
  iVar3 = aiStack_10[1];
  aiStack_10[1] = aiStack_10[2];
  aiStack_10[2] = iVar3;
  uVar2 = 0xc;
  iVar3 = 0;
  do {
    if (*(int *)((int)aiStack_10 + iVar3) != *(int *)("GenuineIntel" + iVar3)) {
      uVar2 = 0xc;
      iVar3 = 0;
      goto LAB_004fcbe0;
    }
    uVar2 = uVar2 - 4;
    iVar3 = iVar3 + 4;
  } while (3 < uVar2);
  DAT_026b5f75 = (local_34 & 0xf00) == 0xf00;
  DAT_01ed7690 = (local_30 >> 8 & 0xff) * 8;
  goto LAB_004fcc1a;
  while( true ) {
    uVar2 = uVar2 - 4;
    iVar3 = iVar3 + 4;
    if (uVar2 < 4) break;
LAB_004fcbe0:
    if (*(int *)((int)aiStack_10 + iVar3) != *(int *)("AuthenticAMD" + iVar3)) goto LAB_004fcc1a;
  }
  FUN_004fc960(0x80000005,local_14);
  DAT_01ed7690 = aiStack_10[1] & 0xff;
LAB_004fcc1a:
  if (DAT_01ed7690 == 0) {
    DAT_01ed7690 = 0x20;
  }
  DAT_026b5f66 = 1;
LAB_004fcc2f:
  __security_check_cookie(aiStack_10[3] ^ (uint)&local_34);
  return;
}

