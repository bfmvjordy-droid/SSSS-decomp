// rea decompile_all
// name: FUN_009247c0
// address: 0x9247c0
// body: available
// range: 0x9247c0-0x9248c9 inclusive
// range: 0x9248d0-0x92491e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009247c0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int unaff_ESI;
  int iVar5;
  int local_48 [16];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_48 + 0x11);
  if ((((*in_ECX < *(int *)(unaff_ESI + 0x18)) || ((uint)in_ECX[0x2a] < *(uint *)(unaff_ESI + 0x14))
       ) || (*(int *)(unaff_ESI + 0x20) != 1)) || (*(int *)(unaff_ESI + 0x1c) != 0xf)) {
    __security_check_cookie(local_8 ^ (uint)(local_48 + 0x11));
    return;
  }
  in_ECX[1] = *(int *)(unaff_ESI + 0x18);
  in_ECX[2] = *(int *)(unaff_ESI + 4);
  in_ECX[3] = *(int *)(unaff_ESI + 8);
  in_ECX[4] = *(int *)(unaff_ESI + 0xc);
  in_ECX[5] = *(int *)(unaff_ESI + 0x10);
  in_ECX[0xb] = *(int *)(unaff_ESI + 0x14);
  in_ECX[0xc] = *(int *)(unaff_ESI + 0x14) * 8;
  in_ECX[6] = *(int *)(unaff_ESI + 0x3c);
  in_ECX[7] = *(int *)(unaff_ESI + 0x40);
  in_ECX[8] = *(int *)(unaff_ESI + 0x44);
  in_ECX[9] = *(int *)(unaff_ESI + 0x48);
  in_ECX[0xd] = *(int *)(unaff_ESI + 0x24);
  in_ECX[0xe] = *(int *)(unaff_ESI + 0x28);
  in_ECX[0xf] = *(int *)(unaff_ESI + 0x2c);
  in_ECX[0x11] = *(int *)(unaff_ESI + 0x30);
  in_ECX[0x12] = *(int *)(unaff_ESI + 0x34);
  in_ECX[0x13] = *(int *)(unaff_ESI + 0x38);
  in_ECX[0x14] = *(int *)(unaff_ESI + 0x50);
  iVar4 = *(int *)(unaff_ESI + 0x30);
  iVar5 = *(int *)(unaff_ESI + 0x2c);
  if (iVar4 < 1) {
    in_ECX[0x10] = 0;
  }
  else {
    iVar2 = (*(int *)(unaff_ESI + 0x24) - *(int *)(unaff_ESI + 0x28)) - *(int *)(unaff_ESI + 0x2c);
    iVar3 = iVar2 / iVar4;
    if (0 < iVar2 % iVar4) {
      iVar3 = iVar3 + 1;
    }
    in_ECX[0x10] = iVar3;
  }
  FUN_00926cf0(*(undefined4 *)(unaff_ESI + 0x18),*(undefined4 *)(unaff_ESI + 0x34),
               *(undefined4 *)(unaff_ESI + 0x38),0 < iVar5,local_48,0x10);
  iVar4 = 0;
  if (0 < *(int *)(unaff_ESI + 0x18)) {
    do {
      iVar5 = *(int *)(unaff_ESI + 0x28);
      iVar2 = in_ECX[iVar4 + 0x15];
      if (local_48[iVar4] != 2) {
        iVar5 = iVar5 + *(int *)(unaff_ESI + 0x2c);
      }
      *(int *)(iVar2 + 0x510) = iVar5;
      piVar1 = local_48 + iVar4;
      iVar4 = iVar4 + 1;
      *(int *)(iVar2 + 0x50c) = *piVar1;
    } while (iVar4 < *(int *)(unaff_ESI + 0x18));
  }
  __security_check_cookie(local_8 ^ (uint)(local_48 + 0x11));
  return;
}

