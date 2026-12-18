// rea decompile_all
// name: FUN_00941390
// address: 0x941390
// body: available
// range: 0x941390-0x941464 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00941390(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int in_EAX;
  int iVar5;
  int in_EDX;
  int iVar6;
  undefined4 local_8;
  
  uVar2 = *(undefined4 *)(in_EAX + 0x14);
  iVar6 = 0;
  if (0 < *(int *)(in_EAX + 0xc)) {
    do {
      iVar3 = *(int *)(in_EAX + iVar6 * 4);
      if (in_EDX == *(int *)(iVar3 + 8)) {
        *(undefined4 *)(iVar3 + 100) = 1;
        local_8 = 1;
        FUN_00e70451(uVar2,1,param_1);
        iVar3 = *(int *)(in_EAX + iVar6 * 4);
        if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0xc), iVar3 != 0)) {
          iVar5 = FUN_00943840(iVar3);
          if (iVar5 == 4) {
            FUN_0093b790(0,"Status of Adec is ERROR.");
          }
          else {
            FUN_00943870(iVar3);
          }
        }
        piVar1 = (int *)(param_2 + iVar6 * 4);
        *piVar1 = *piVar1 + 1;
        iVar6 = 0;
        if (0 < *(int *)(in_EAX + 0xc)) {
          while( true ) {
            uVar4 = *(uint *)(param_2 + iVar6 * 4);
            if (uVar4 < *(uint *)(in_EAX + 0x18)) {
              local_8 = 2;
            }
            if (*(uint *)(in_EAX + 0x18) + 1 <= uVar4) break;
            iVar6 = iVar6 + 1;
            if (*(int *)(in_EAX + 0xc) <= iVar6) {
              return local_8;
            }
          }
        }
        return 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_EAX + 0xc));
  }
  FUN_00e70468(uVar2,0,param_1);
  return 2;
}

