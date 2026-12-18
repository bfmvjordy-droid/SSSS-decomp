// rea decompile_all
// name: FUN_00e57d50
// address: 0xe57d50
// body: available
// range: 0xe57d50-0xe57e70 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e57d50(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *apcStack_18 [5];
  undefined4 *puStack_4;
  
  if (in_EAX == (char *)0x0) {
    FUN_009b7f80("&#9216;");
    *param_1 = 0;
    return;
  }
  cVar1 = *in_EAX;
  pcVar5 = in_EAX;
  do {
    if (cVar1 == '\0') {
      FUN_009b7cb0(pcVar5,(int)in_EAX - (int)pcVar5);
      *puStack_4 = 0;
      return;
    }
    cVar1 = *in_EAX;
    if ((cVar1 < '\x15') || ('~' < cVar1)) {
      FUN_009b7cb0(pcVar5,(int)in_EAX - (int)pcVar5);
      FUN_009b8270(param_2,"&#%u;",*in_EAX);
      pcVar5 = in_EAX + 1;
    }
    else {
      switch(cVar1) {
      case '\"':
      case '&':
      case '\'':
      case '<':
      case '>':
        FUN_009b7cb0(pcVar5,(int)in_EAX - (int)pcVar5);
        pcVar2 = "<&lt;";
        pcVar5 = in_EAX + 1;
        apcStack_18[0] = "<&lt;";
        apcStack_18[1] = ">&gt;";
        apcStack_18[2] = "&&amp;";
        apcStack_18[3] = "\"&quot;";
        apcStack_18[4] = "\'&apos;";
        puStack_4 = (undefined4 *)0x0;
        iVar4 = 0;
        do {
          if (*pcVar2 == *in_EAX) {
            pcVar2 = apcStack_18[iVar4];
            uVar3 = FUN_009ce6a0(pcVar2 + 1);
            FUN_009b7cb0(pcVar2 + 1,uVar3);
            break;
          }
          pcVar2 = apcStack_18[iVar4 + 1];
          iVar4 = iVar4 + 1;
        } while (pcVar2 != (char *)0x0);
      }
    }
    in_EAX = in_EAX + 1;
    cVar1 = *in_EAX;
  } while( true );
}

