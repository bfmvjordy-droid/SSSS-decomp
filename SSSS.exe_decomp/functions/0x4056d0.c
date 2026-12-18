// rea decompile_all
// name: FUN_004056d0
// address: 0x4056d0
// body: available
// range: 0x4056d0-0x40578c inclusive
// range: 0x405790-0x40580b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004056d0(int param_1)

{
  short sVar1;
  int iVar2;
  int *unaff_ESI;
  short local_208 [256];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_208 + 0x102);
  if (param_1 < -6) {
    if (param_1 == -7) {
      iVar2 = 0;
      do {
        sVar1 = *(short *)((int)L"Can not open file." + iVar2);
        *(short *)((int)local_208 + iVar2) = sVar1;
        iVar2 = iVar2 + 2;
      } while (sVar1 != 0);
      goto LAB_004057e7;
    }
    switch(param_1) {
    case -0x30004:
      iVar2 = 0;
      do {
        sVar1 = *(short *)((int)L"An error occurred in the Direct3D device." + iVar2);
        *(short *)((int)local_208 + iVar2) = sVar1;
        iVar2 = iVar2 + 2;
      } while (sVar1 != 0);
      break;
    default:
      goto switchD_00405704_caseD_fffcfffd;
    case -0x30002:
      iVar2 = 0;
      do {
        sVar1 = *(short *)((int)L"Failed resetting the Direct3D device." + iVar2);
        *(short *)((int)local_208 + iVar2) = sVar1;
        iVar2 = iVar2 + 2;
      } while (sVar1 != 0);
      break;
    case -0x30001:
      iVar2 = 0;
      do {
        sVar1 = *(short *)((int)L"Failed creating the Direct3D device." + iVar2);
        *(short *)((int)local_208 + iVar2) = sVar1;
        iVar2 = iVar2 + 2;
      } while (sVar1 != 0);
      break;
    case -0x30000:
      iVar2 = 0;
      do {
        sVar1 = *(short *)((int)L"Out of video memory." + iVar2);
        *(short *)((int)local_208 + iVar2) = sVar1;
        iVar2 = iVar2 + 2;
      } while (sVar1 != 0);
    }
  }
  else {
    if (param_1 == -6) {
      iVar2 = 0;
      do {
        sVar1 = *(short *)((int)L"Out of memory." + iVar2);
        *(short *)((int)local_208 + iVar2) = sVar1;
        iVar2 = iVar2 + 2;
      } while (sVar1 != 0);
      goto LAB_004057e7;
    }
switchD_00405704_caseD_fffcfffd:
    FUN_0040e640(local_208,L"An unhandled error occurred. (0x%08x)",param_1);
  }
LAB_004057e7:
  (**(code **)(*unaff_ESI + 0xa8))(local_208,0);
  __security_check_cookie(local_8 ^ (uint)(local_208 + 0x102));
  return;
}

