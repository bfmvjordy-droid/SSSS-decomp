// rea decompile_all
// name: FUN_004ab630
// address: 0x4ab630
// body: available
// range: 0x4ab630-0x4ab840 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004ab630(void)

{
  undefined4 *_Dst;
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_10;
  
  if ((*(byte *)(in_ECX + 0x2ec) & 8) != 0) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x498) == 0) {
    return 0xfffffffd;
  }
  _Dst = (undefined4 *)(in_ECX + 0x5d0);
  memset(_Dst,0,0x38);
  *(undefined4 *)(in_ECX + 0x5ec) = *(undefined4 *)(in_ECX + 0x488);
  *(undefined4 *)(in_ECX + 0x5e8) = 1;
  *(undefined4 *)(in_ECX + 0x5f4) = 0;
  *(undefined4 *)(in_ECX + 0x5f8) = 0x50;
  switch(*(undefined4 *)(in_ECX + 0x318)) {
  case 0:
    *(undefined4 *)(in_ECX + 0x604) = 0x80000000;
    break;
  default:
    *(undefined4 *)(in_ECX + 0x604) = 1;
    break;
  case 2:
    *(undefined4 *)(in_ECX + 0x604) = 2;
    break;
  case 3:
    *(undefined4 *)(in_ECX + 0x604) = 4;
    break;
  case 4:
    *(undefined4 *)(in_ECX + 0x604) = 8;
  }
  *(undefined4 *)(in_ECX + 0x5dc) = 1;
  if (*(int *)(in_ECX + 0x348) == 0) {
    *(undefined4 *)(in_ECX + 0x5f0) = 1;
    *(undefined4 *)(in_ECX + 0x5d8) = 0;
    *_Dst = *(undefined4 *)(in_ECX + 0x31c);
    *(undefined4 *)(in_ECX + 0x5d4) = *(undefined4 *)(in_ECX + 800);
  }
  else {
    *(undefined4 *)(in_ECX + 0x5d4) = *(undefined4 *)(in_ECX + 800);
    *_Dst = *(undefined4 *)(in_ECX + 0x31c);
    *(undefined4 *)(in_ECX + 0x5f0) = 0;
    *(undefined4 *)(in_ECX + 0x5d8) = 0x16;
    local_10 = (undefined4)(longlong)ROUND(*(float *)(in_ECX + 0x324));
    *(undefined4 *)(in_ECX + 0x600) = local_10;
  }
  uVar1 = *(uint *)(in_ECX + 0x32c);
  if (uVar1 < 2) {
    *(undefined4 *)(in_ECX + 0x5e0) = 0;
  }
  else {
    *(uint *)(in_ECX + 0x5e0) = uVar1;
  }
  *(undefined4 *)(in_ECX + 0x5e4) = 0;
  if (*(int *)(in_ECX + 0x330) == 8) {
    if (uVar1 != 4) {
      if (uVar1 == 8) {
        *(undefined4 *)(in_ECX + 0x5e4) = 0;
      }
      goto LAB_004ab7a5;
    }
  }
  else {
    if (*(int *)(in_ECX + 0x330) != 0x10) goto LAB_004ab7a5;
    if (uVar1 == 4) {
      *(undefined4 *)(in_ECX + 0x5e4) = 4;
      goto LAB_004ab7a5;
    }
    if (uVar1 != 8) goto LAB_004ab7a5;
  }
  *(undefined4 *)(in_ECX + 0x5e4) = 2;
LAB_004ab7a5:
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x498) + 0x28))
                    (*(int **)(in_ECX + 0x498),*(undefined4 *)(in_ECX + 0x48c),
                     *(undefined4 *)(in_ECX + 0x490),0x16,2,1,0x4b);
  if (-1 < iVar2) {
    *(undefined4 *)(in_ECX + 0x5f8) = 0x4b;
  }
  iVar2 = FUN_004abdd0(*(undefined4 *)(in_ECX + 0x5e0),*(undefined4 *)(in_ECX + 0x5e4),
                       *(undefined4 *)(in_ECX + 0x5f8));
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x5e0) = 0;
    *(undefined4 *)(in_ECX + 0x5e4) = 0;
    *(undefined4 *)(in_ECX + 0x32c) = 1;
    *(undefined4 *)(in_ECX + 0x330) = 0;
  }
  return 0;
}

