// rea decompile_all
// name: FUN_004f06e0
// address: 0x4f06e0
// body: available
// range: 0x4f06e0-0x4f086e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x004f07b9) */
/* WARNING: Removing unreachable block (ram,0x004f07c0) */
/* WARNING: Removing unreachable block (ram,0x004f07c4) */
/* WARNING: Removing unreachable block (ram,0x004f07c8) */
/* WARNING: Removing unreachable block (ram,0x004f07cc) */
/* WARNING: Removing unreachable block (ram,0x004f0773) */

void FUN_004f06e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *in_ECX;
  undefined1 uStack000000c8;
  undefined1 uStack000000cc;
  undefined1 uStack000000d0;
  undefined1 uStack000000d4;
  undefined1 uStack000000d8;
  undefined1 uStack000000dc;
  undefined1 uStack000000e0;
  undefined1 uStack000000e4;
  undefined1 uStack000000ec;
  undefined1 uStack000000f0;
  undefined1 uStack000000f4;
  undefined1 auStack_a [6];
  
  uVar1 = DAT_01ed6da0 ^ (uint)(auStack_a + 6);
  if (DAT_026b5f66 == '\0') {
    FUN_004fca70();
  }
  if (DAT_026b5f73 == '\0') {
    if (DAT_026b5f66 == '\0') {
      FUN_004fca70();
    }
    if (DAT_026b5f70 != '\0') {
LAB_004f0776:
      do {
        uVar2 = -(int)(auStack_a + -0xe) & 0xff;
        if (0x60f < ((uint)(auStack_a + (uVar2 - 0xe)) & 0xfff)) {
          if (((uint)(auStack_a + (uVar2 - 0xe)) & 0xfff) < 0xe20) goto LAB_004f0776;
        }
        if ((((uint)(&uStack000000f4 + uVar2) & 0xfff) < 0x611) ||
           (0xe20 < ((uint)(&uStack000000f4 + uVar2) & 0xfff))) goto LAB_004f07cf;
      } while( true );
    }
    FUN_004e7da0(param_2,in_ECX,param_3,0x10,0);
  }
  else {
    FUN_004f0b70(FUN_004f03e0,FUN_004f0470,*(undefined4 *)(param_1 + 0x118),
                 *(undefined4 *)(param_1 + 0xc),param_2,0x10,0);
  }
LAB_004f0859:
  __security_check_cookie(uVar1 ^ (uint)(auStack_a + 6));
  return;
LAB_004f07cf:
  *(undefined4 *)(&uStack000000c8 + uVar2) = param_2;
  *(undefined **)(&uStack000000cc + uVar2) = &DAT_026b5e10;
  puVar3 = &DAT_026b5e10;
  if (in_ECX != (undefined *)0x0) {
    puVar3 = in_ECX;
  }
  *(undefined **)(&uStack000000d0 + uVar2) = puVar3;
  *(undefined4 *)(&uStack000000d4 + uVar2) = param_3;
  *(undefined4 *)(&uStack000000d8 + uVar2) = 0x10;
  *(undefined4 *)(&uStack000000dc + uVar2) = 0;
  *(uint *)(&uStack000000e0 + uVar2) = -(uint)(in_ECX != (undefined *)0x0) & 0x10;
  *(undefined4 *)(&uStack000000e4 + uVar2) = 0x10;
  *(undefined4 *)(&uStack000000ec + uVar2) = 0x10;
  *(int *)(&uStack000000f0 + uVar2) = (0xe - *(int *)(param_1 + 0xc)) * 0x10;
  FUN_004efd10();
  goto LAB_004f0859;
}

