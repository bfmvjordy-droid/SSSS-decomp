// rea decompile_all
// name: FUN_009a6fcb
// address: 0x9a6fcb
// body: available
// range: 0x9a6fcb-0x9a7114 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009a6fcb(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int unaff_EBX;
  undefined4 uVar2;
  undefined4 local_4c;
  undefined1 *local_48;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_28 + 0x24);
  local_30 = param_2;
  if (unaff_EBX < 8) {
    local_2c = in_ECX;
    iVar1 = FUN_009a6bcd();
    if (iVar1 == 0) {
      if ((in_ECX == 0) || (local_30 < 0x1f0)) {
        FUN_0091ec08(0,"E2012051008",0xfffffffd);
      }
      else {
        if (unaff_EBX == 7) {
          FUN_0091f1fa(local_28,0x20,&DAT_0185f720,"CRI FS Memory File System");
        }
        else {
          FUN_0091f1fa(local_28,0x20,"%s %d","CRI FS File Access");
        }
        memset(&local_4c,0,0x1c);
        local_4c = param_1;
        local_48 = local_28;
        local_3c = 0;
        if (unaff_EBX == 7) {
          local_38 = 0xfffffffe;
        }
        else if (DAT_022a12d4 == 1) {
          local_38 = DAT_022a12cc;
        }
        else {
          local_38 = 2;
        }
        local_34 = 0;
        iVar1 = FUN_009a79ab(&local_4c,local_2c,0x1f0);
        if (iVar1 == 0) {
          FUN_0091ebbb(0,"E2008071739:Failed to create read device.");
        }
        else {
          if (unaff_EBX == 7) {
            uVar2 = 0xfffffffe;
          }
          else {
            uVar2 = 2;
          }
          FUN_009a779b(iVar1,uVar2);
        }
      }
    }
    else {
      FUN_0091ebd3(0,"E2012042504:Device %d is already created.");
    }
  }
  else {
    FUN_0091ebed(0,"E2012042505:Device ID %d is out of range.(0-%d)");
  }
  __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return;
}

