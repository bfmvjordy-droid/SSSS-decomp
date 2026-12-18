// rea decompile_all
// name: FUN_004c0d00
// address: 0x4c0d00
// body: available
// range: 0x4c0d00-0x4c0e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004c0d00(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  code *pcVar4;
  int iVar3;
  undefined4 *unaff_ESI;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  piVar2 = (int *)(**(code **)(*DAT_026b68e0 + 0x8c))();
  if (piVar2 == (int *)0x0) {
    return 0xfffffffd;
  }
  uVar1 = unaff_ESI[5];
  if (unaff_ESI[6] == 8) {
    if (uVar1 == 4) {
LAB_004c0d5f:
      uVar5 = 2;
      goto LAB_004c0d64;
    }
  }
  else if (unaff_ESI[6] == 0x10) {
    if (uVar1 == 4) {
      uVar5 = 4;
      goto LAB_004c0d64;
    }
    if (uVar1 == 8) goto LAB_004c0d5f;
  }
  uVar5 = 0;
LAB_004c0d64:
  if ((unaff_ESI[3] & 2) == 0) {
    if ((unaff_ESI[3] & 4) == 0) {
      return 0;
    }
    uVar7 = unaff_ESI[1];
    uVar6 = *unaff_ESI;
    pcVar4 = *(code **)(*piVar2 + 0x74);
  }
  else {
    uVar7 = unaff_ESI[1];
    uVar6 = *unaff_ESI;
    pcVar4 = *(code **)(*piVar2 + 0x70);
  }
  iVar3 = (*pcVar4)(piVar2,uVar6,uVar7,(&DAT_019f5090)[unaff_ESI[2] & 0xff],
                    -(uint)(1 < uVar1) & uVar1,uVar5,0,param_1,0);
  if (iVar3 < -0x7789f793) {
    if (iVar3 == -0x7789f794) {
      return 0xfffffffd;
    }
    if (iVar3 == -0x7ff8fff2) {
      return 0xfffffffa;
    }
    if (iVar3 == -0x7789fe84) {
      return 0xfffd0000;
    }
  }
  else {
    if (iVar3 == -0x7789f4a7) {
      return 0xfffffffc;
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 0xffffffff;
}

