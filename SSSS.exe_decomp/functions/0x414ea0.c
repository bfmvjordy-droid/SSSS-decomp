// rea decompile_all
// name: FUN_00414ea0
// address: 0x414ea0
// body: available
// range: 0x414ea0-0x414faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00414ea0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  int unaff_ESI;
  int local_210;
  int local_20c [129];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_20c + 0x82);
  iVar1 = FUN_00412980();
  iVar1 = (**(code **)(**(int **)(iVar1 + 4) + 0x16c))(*(int **)(iVar1 + 4),*in_ECX,unaff_ESI + 4);
  if (iVar1 == 1) {
    __security_check_cookie(local_8 ^ (uint)(local_20c + 0x82));
    return;
  }
  D3DXGetShaderInputSemantics(*in_ECX,local_20c,&local_210);
  *(undefined4 *)(unaff_ESI + 8) = 0;
  if (local_210 != 0) {
    piVar2 = local_20c + 1;
    do {
      switch(piVar2[-1]) {
      case 0:
        *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 1;
        break;
      case 1:
      case 2:
        *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x200;
        break;
      case 3:
        *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 2;
        break;
      case 5:
        iVar1 = *piVar2;
        if (iVar1 == 0) {
          *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 4;
        }
        else if (iVar1 == 1) {
          *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 8;
        }
        else if (iVar1 == 2) {
          *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x10;
        }
        else if (iVar1 == 3) {
          *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x20;
        }
        break;
      case 6:
        *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x80;
        break;
      case 7:
        *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x100;
        break;
      case 10:
        if (*piVar2 == 0) {
          *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x40;
        }
        else if (*piVar2 == 1) {
          *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 0x400;
        }
      }
      piVar2 = piVar2 + 2;
      local_210 = local_210 + -1;
    } while (local_210 != 0);
  }
  __security_check_cookie(local_8 ^ (uint)(local_20c + 0x82));
  return;
}

