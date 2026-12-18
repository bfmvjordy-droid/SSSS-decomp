// rea decompile_all
// name: FUN_00e73de0
// address: 0xe73de0
// body: available
// range: 0xe73de0-0xe73f40 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 FUN_00e73de0(int *param_1)

{
  char cVar1;
  undefined1 *in_EAX;
  int iVar2;
  undefined4 unaff_EBX;
  uint uVar3;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 local_100 [252];
  int *piStack_4;
  
  lVar6 = CONCAT44(unaff_EBX,unaff_EBP);
  FUN_00e73d70();
  *in_EAX = 0;
  iVar4 = 0;
  local_108 = 0;
  local_104 = 0;
  iVar2 = (**(code **)(*param_1 + 0x1c))(local_100,0xff);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x18))(1);
    return 0;
  }
  if ((char)local_108 != '+') {
    if ((char)local_108 != '-') goto LAB_00e73e39;
    *in_EAX = 1;
  }
  iVar4 = 1;
LAB_00e73e39:
  if ((((iVar4 + 3 < iVar2) && (local_100[iVar4 + -8] == '0')) &&
      ((local_100[iVar4 + -7] == 'x' || (local_100[iVar4 + -7] == 'X')))) &&
     ((((cVar1 = local_100[iVar4 + -6], '/' < cVar1 && (cVar1 < ':')) ||
       (('`' < cVar1 && (cVar1 < 'g')))) || (('@' < cVar1 && (cVar1 < 'G')))))) {
    uVar3 = 0x10;
    iVar4 = iVar4 + 2;
    lVar6 = CONCAT44(unaff_EBX,unaff_EBP);
  }
  else if ((iVar4 + 2 < iVar2) &&
          (((local_100[iVar4 + -8] == '0' && ('/' < (char)local_100[iVar4 + -7])) &&
           ((char)local_100[iVar4 + -7] < ':')))) {
    uVar3 = 8;
    iVar4 = iVar4 + 1;
    lVar6 = CONCAT44(unaff_EBX,unaff_EBP);
  }
  else {
    uVar3 = 10;
  }
  while( true ) {
    if (iVar2 <= iVar4) break;
    cVar1 = local_100[iVar4 + -8];
    uVar5 = 0xffffffff;
    if ((cVar1 < '0') || ('9' < cVar1)) {
      if ((cVar1 < 'B') || ('F' < cVar1)) {
        if (('a' < cVar1) && (cVar1 < 'g')) {
          uVar5 = (int)cVar1 - 0x57;
        }
      }
      else {
        uVar5 = (int)cVar1 - 0x37;
      }
    }
    else {
      uVar5 = (int)cVar1 - 0x30;
    }
    if (uVar3 <= uVar5) break;
    lVar6 = __allmul(uVar3,0,lVar6);
    iVar4 = iVar4 + 1;
    lVar6 = lVar6 + (ulonglong)uVar5;
  }
  (**(code **)(*piStack_4 + 0x18))(iVar4);
  return CONCAT44((int)lVar6,unaff_ESI);
}

