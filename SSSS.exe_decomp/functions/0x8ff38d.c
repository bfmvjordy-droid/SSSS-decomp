// rea decompile_all
// name: FUN_008ff38d
// address: 0x8ff38d
// body: available
// range: 0x8ff38d-0x8ff41e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ff38d(void)

{
  int *piVar1;
  uint uVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  lVar7 = CONCAT44(local_c,local_10);
  if (((*(int *)(in_EAX + 0x184) != 0) && (iVar3 = FUN_008fe64d(&local_8), iVar3 != 0)) &&
     (0 < local_8)) {
    iVar3 = *(int *)(in_EAX + 0x120);
    if (local_8 != iVar3) {
      uVar6 = __allmul(iVar3,iVar3 >> 0x1f,local_10,local_c);
      lVar7 = __alldiv(uVar6,local_8,local_8 >> 0x1f);
    }
    lVar7 = lVar7 - (*(int *)(*(int *)(in_EAX + 0x5c) + 0x3c) +
                    *(int *)(*(int *)(in_EAX + 0x5c) + 0x38));
    uVar4 = (uint)lVar7;
    iVar3 = (int)((ulonglong)lVar7 >> 0x20);
    iVar5 = uVar4 - *(uint *)(in_EAX + 0x178);
    uVar4 = (uint)(uVar4 < *(uint *)(in_EAX + 0x178));
    uVar2 = iVar3 - *(int *)(in_EAX + 0x17c);
    if ((-1 < (int)(uVar2 - uVar4)) &&
       ((uVar2 != uVar4 && SBORROW4(iVar3,*(int *)(in_EAX + 0x17c)) == SBORROW4(uVar2,uVar4) ||
        (iVar5 != 0)))) {
      piVar1 = (int *)(*(int *)(in_EAX + 0x5c) + 0x38);
      *piVar1 = *piVar1 + iVar5;
    }
  }
  return;
}

