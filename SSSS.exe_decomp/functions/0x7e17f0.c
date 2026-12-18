// rea decompile_all
// name: FUN_007e17f0
// address: 0x7e17f0
// body: available
// range: 0x7e17f0-0x7e19cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007e17f0(void)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_14 [4];
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (*(int *)(in_ECX + 8) != 0) {
    local_10 = in_ECX;
    FUN_006b1c40(local_8);
    FUN_006b1c60(local_c);
    cVar1 = FUN_006b1cb0(local_c);
    while (cVar1 != '\0') {
      piVar2 = (int *)thunk_FUN_007e0f30();
      if (*piVar2 != 0) {
        if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar2)(1);
        }
        *piVar2 = 0;
      }
      FUN_007e1250(local_14,0);
      cVar1 = FUN_006b1cb0(local_c);
    }
    FUN_006b1fb0();
    FUN_006b1c40(local_8);
    FUN_006b1c60(local_c);
    cVar1 = FUN_006b1cb0(local_c);
    while (cVar1 != '\0') {
      piVar2 = (int *)thunk_FUN_007e0f30();
      if (*piVar2 != 0) {
        if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar2)(1);
        }
        *piVar2 = 0;
      }
      FUN_007e1250(local_14,0);
      cVar1 = FUN_006b1cb0(local_c);
    }
    FUN_006b1fb0();
    iVar5 = in_ECX + 0x1798;
    puVar4 = (undefined4 *)(in_ECX + 0x114);
    iVar3 = 0x40;
    do {
      FUN_008d6d82(*puVar4);
      *puVar4 = 0;
      FUN_007e07a0(iVar5);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (DAT_01feee2c != (undefined4 *)0x0) {
      (**(code **)*DAT_01feee2c)(1);
      DAT_01feee2c = (undefined4 *)0x0;
    }
    if (*(int *)(local_10 + 0x110) != 0) {
      FUN_008daf13(*(int *)(local_10 + 0x110));
      *(undefined4 *)(local_10 + 0x110) = 0;
    }
    piVar2 = (int *)(local_10 + 0x214);
    iVar5 = 0x27;
    do {
      if (*piVar2 != 0) {
        FUN_008d074d(*piVar2);
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    memset((void *)(local_10 + 0x2b0),0,0x14b8);
    FUN_008dab33();
    FUN_008d95c2();
    FUN_008d92e7(*(undefined4 *)(local_10 + 0x1768));
    FUN_00418190();
    thunk_FUN_00901cb2();
    *(undefined4 *)(local_10 + 8) = 0;
  }
  return;
}

