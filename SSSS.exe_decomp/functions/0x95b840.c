// rea decompile_all
// name: thunk_FUN_00949610
// address: 0x95b840
// body: available
// range: 0x95b840-0x95b844 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void thunk_FUN_00949610(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  DAT_02099074 = DAT_02099074 + 1;
  if ((DAT_02099074 == 1) && (iVar1 = FUN_00949330(), 1 < iVar1)) {
    DAT_02099070 = FUN_0095e810(&DAT_01ffdb6c,0x1c);
    DAT_0209906c = 0x1ffe000;
    memset(&DAT_01ffe000,0,0x9b000);
    DAT_02099060 = &DAT_01ffdc00;
    memset(&DAT_01ffdc00,0,0x380);
    DAT_02099064 = 7;
    FUN_0095e140();
    iVar1 = 0;
    DAT_0209905c = DAT_02099064;
    if (0 < DAT_02099064) {
      iVar5 = 0;
      puVar4 = &DAT_0209900c;
      while( true ) {
        iVar2 = FUN_0095e6d0(iVar5 + 0xc + (int)DAT_02099060,0x50);
        *(int *)(iVar5 + (int)DAT_02099060) = iVar2;
        if (iVar2 == 0) break;
        puVar4[-1] = 0xffffffff;
        uVar3 = FUN_0095e670(iVar2);
        *puVar4 = uVar3;
        iVar1 = iVar1 + 1;
        iVar5 = iVar5 + 0x80;
        puVar4 = puVar4 + 3;
        if (DAT_02099064 <= iVar1) {
          return;
        }
      }
      FUN_0094a190(0,0xff030602);
    }
  }
  return;
}

