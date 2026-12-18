// rea decompile_all
// name: FUN_0090ccad
// address: 0x90ccad
// body: available
// range: 0x90ccad-0x90ce05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090ccad(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *unaff_EDI;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 local_20 [24];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_20 + 0x1c);
  iVar3 = 0;
  local_28 = param_1;
  if (DAT_01ff4c1c == 0) {
    if ((param_1 == 0) && (param_2 == 0)) {
      iVar3 = FUN_008dd826(0x208);
      param_2 = 0x208;
      local_28 = iVar3;
    }
    if ((local_28 == 0) || (param_2 < 0x208)) {
      FUN_0091ec08(0,"E2011030151",0xfffffffd);
    }
    else {
      pcVar5 = (char *)(local_28 + 7U & 0xfffffff8);
      local_24 = FUN_00922077(local_20,0x18);
      uVar2 = FUN_00923098();
      FUN_009220f9(local_24,uVar2);
      if (iVar3 == 0) {
        *pcVar5 = '\0';
      }
      else {
        uVar4 = FUN_009220c4(local_24);
        *pcVar5 = (char)(uVar4 % 0xff) + '\x01';
      }
      iVar3 = 1;
      do {
        cVar1 = FUN_009220c4(local_24);
        pcVar5[iVar3] = cVar1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x200);
      iVar3 = FUN_009220c4(local_24);
      uVar4 = iVar3 + 7U & 0xf8;
      if (uVar4 == 0) {
        uVar4 = 8;
      }
      FUN_009220c3(local_24);
      FUN_0090cbdb(*unaff_EDI,unaff_EDI[1],&local_30);
      FUN_00920e1c(local_30,local_2c,local_24);
      pcVar5 = pcVar5 + uVar4;
      FUN_009234ae(DAT_01b03c20,*unaff_EDI,unaff_EDI[1],pcVar5,0x100);
      FUN_009235c4(pcVar5,0x100);
      FUN_009195e1(pcVar5,0x100);
      DAT_01ff4c1c = DAT_01ff4c1c + 1;
    }
  }
  else {
    FUN_0091ebbb(0,"E2011030301:Only one decrypter is creatable.");
  }
  __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return;
}

