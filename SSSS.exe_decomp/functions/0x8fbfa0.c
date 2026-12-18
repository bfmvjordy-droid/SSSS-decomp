// rea decompile_all
// name: FUN_008fbfa0
// address: 0x8fbfa0
// body: available
// range: 0x8fbfa0-0x8fc112 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008fbfa0(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  short in_CX;
  char *pcVar4;
  int in_EDX;
  int iVar5;
  undefined1 local_30;
  char local_2f;
  undefined2 uStack_2c;
  short local_2a;
  undefined2 uStack_28;
  undefined4 local_1c;
  undefined1 local_18;
  char local_17;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  if (in_EDX == 0) {
    FUN_0091ec08();
  }
  else {
    uVar1 = FUN_008e2675();
    if (uVar1 == 0xffff) {
      FUN_0091ebd3(0,"E2011052303:Can not find specified global aisac. : %s");
    }
    else if (in_CX < 0) {
      FUN_0091ebbb(0,"E2011052310:Specified category is not found");
    }
    else {
      iVar5 = in_CX * 0xc4 + *(int *)(DAT_01ff49e4 + 0xc);
      uVar1 = uVar1 | 0x8000;
      thunk_FUN_008db20c();
      iVar2 = FUN_008e9a3a(*(undefined4 *)(iVar5 + 0xc),uVar1,0);
      if (iVar2 == 1) {
        FUN_008e26cc(uVar1,&local_30);
        if (local_2a == -1) {
          if ((local_2f != '\0') &&
             (iVar2 = FUN_008e80e5(*(undefined4 *)(iVar5 + 0xc),CONCAT22(0xffff,uStack_2c)),
             iVar2 == 0x7fffffff)) {
            FUN_008e7a9b(*(undefined4 *)(iVar5 + 0xc),CONCAT22(local_2a,uStack_2c),local_1c);
          }
        }
        else {
          iVar2 = FUN_008dff55(0,CONCAT22(uStack_28,local_2a),&local_18);
          if (iVar2 != 0) {
            if (local_17 == '\0') {
              FUN_008edb13(*(undefined4 *)(iVar5 + 0xc),uVar1,&local_18);
            }
            else {
              uVar3 = 0;
              pcVar4 = (char *)(iVar5 + 0x13);
              do {
                if (*pcVar4 == '\0') {
                  iVar5 = uVar3 * 0x10 + iVar5;
                  *(undefined1 *)(iVar5 + 0x10) = local_18;
                  *(undefined4 *)(iVar5 + 0x14) = local_14;
                  *(char *)(iVar5 + 0x11) = local_17;
                  *(undefined1 *)(iVar5 + 0x13) = 1;
                  *(undefined4 *)(iVar5 + 0x18) = local_10;
                  *(ushort *)(iVar5 + 0x1c) = uVar1;
                  break;
                }
                uVar3 = uVar3 + 1;
                pcVar4 = pcVar4 + 0x10;
              } while (uVar3 < 8);
            }
          }
        }
      }
      else {
        FUN_0091ebd3(0,"E2011052304:This sound uses AISAC more than %d.",8);
      }
      thunk_FUN_008db21f();
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

