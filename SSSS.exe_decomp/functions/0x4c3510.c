// rea decompile_all
// name: FUN_004c3510
// address: 0x4c3510
// body: available
// range: 0x4c3510-0x4c360a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004c3510(void)

{
  int iVar1;
  uint uVar2;
  int in_EAX;
  int *in_ECX;
  int iVar3;
  
  *(int *)(in_EAX + 4) = -*(int *)(in_EAX + 4);
  if (in_ECX[6] == 0) {
    *(undefined4 *)(in_EAX + 0xc) = 0;
    *(undefined4 *)(in_EAX + 0x10) = 0;
    in_ECX[6] = in_EAX;
LAB_004c356f:
    in_ECX[7] = in_EAX;
  }
  else {
    iVar3 = in_ECX[6];
    do {
      if (*(uint *)(in_EAX + 8) < *(uint *)(iVar3 + 8)) {
        *(undefined4 *)(in_EAX + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        *(int *)(in_EAX + 0x10) = iVar3;
        if (*(int *)(iVar3 + 0xc) == 0) {
          in_ECX[6] = in_EAX;
          *(int *)(iVar3 + 0xc) = in_EAX;
        }
        else {
          *(int *)(*(int *)(iVar3 + 0xc) + 0x10) = in_EAX;
          *(int *)(iVar3 + 0xc) = in_EAX;
        }
        break;
      }
      iVar1 = *(int *)(iVar3 + 0x10);
      if (iVar1 == 0) {
        *(int *)(in_EAX + 0xc) = iVar3;
        *(undefined4 *)(in_EAX + 0x10) = 0;
        *(int *)(iVar3 + 0x10) = in_EAX;
        goto LAB_004c356f;
      }
      iVar3 = iVar1;
    } while (iVar1 != 0);
  }
  iVar3 = *(int *)(in_EAX + 0xc);
  if (((iVar3 != 0) && (iVar1 = *(int *)(iVar3 + 4), 0 < iVar1)) &&
     (*(int *)(iVar3 + 8) + iVar1 == *(int *)(in_EAX + 8))) {
    *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + iVar1;
    *(undefined4 *)(in_EAX + 8) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(in_EAX + 0xc) = *(undefined4 *)(iVar3 + 0xc);
    if (*(int *)(iVar3 + 0xc) == 0) {
      in_ECX[6] = in_EAX;
    }
    else {
      *(int *)(*(int *)(iVar3 + 0xc) + 0x10) = in_EAX;
    }
    uVar2 = in_ECX[2];
    in_ECX[3] = in_ECX[3] + -1;
    in_ECX[2] = uVar2 + 1;
    *(int *)(in_ECX[5] + (*in_ECX - 1U & uVar2) * 4) = iVar3;
  }
  iVar3 = *(int *)(in_EAX + 0x10);
  if (((iVar3 != 0) && (0 < *(int *)(iVar3 + 4))) &&
     (*(int *)(in_EAX + 8) + *(int *)(in_EAX + 4) == *(int *)(iVar3 + 8))) {
    *(int *)(in_EAX + 4) = *(int *)(iVar3 + 4) + *(int *)(in_EAX + 4);
    *(undefined4 *)(in_EAX + 0x10) = *(undefined4 *)(iVar3 + 0x10);
    if (*(int *)(iVar3 + 0x10) == 0) {
      in_ECX[7] = in_EAX;
    }
    else {
      *(int *)(*(int *)(iVar3 + 0x10) + 0xc) = in_EAX;
    }
    uVar2 = in_ECX[2];
    in_ECX[3] = in_ECX[3] + -1;
    in_ECX[2] = uVar2 + 1;
    *(int *)(in_ECX[5] + (*in_ECX - 1U & uVar2) * 4) = iVar3;
  }
  return;
}

