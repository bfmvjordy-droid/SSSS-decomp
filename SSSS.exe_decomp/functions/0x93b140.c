// rea decompile_all
// name: FUN_0093b140
// address: 0x93b140
// body: available
// range: 0x93b140-0x93b210 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0093b140(void)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined8 uVar3;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 1;
  local_8 = 0;
  puVar2 = (undefined4 *)FUN_00e6f30d(*in_EAX,in_EAX[1],local_18);
  unaff_ESI[2] = *puVar2;
  iVar1 = puVar2[1];
  unaff_ESI[4] = iVar1;
  unaff_ESI[5] = iVar1 >> 0x1f;
  iVar1 = puVar2[2];
  unaff_ESI[0xc] = iVar1;
  unaff_ESI[0xd] = iVar1 >> 0x1f;
  iVar1 = puVar2[3];
  unaff_ESI[8] = iVar1;
  unaff_ESI[9] = iVar1 >> 0x1f;
  unaff_ESI[1] = puVar2[4];
  *unaff_ESI = puVar2 + 5;
  iVar1 = *(int *)(unaff_EDI + 0x1168);
  unaff_ESI[10] = iVar1;
  if (iVar1 == 0) {
    unaff_ESI[6] = unaff_ESI[0xc];
    unaff_ESI[7] = unaff_ESI[0xd];
    return;
  }
  FUN_00942c40(*(undefined4 *)(unaff_EDI + 0x1148),iVar1,&local_14,&local_c,puVar2);
  uVar3 = __aulldiv(local_14,local_10,local_c,local_8);
  uVar3 = __allmul(uVar3,unaff_ESI[4],unaff_ESI[5]);
  unaff_ESI[6] = (uint)uVar3 + unaff_ESI[0xc];
  unaff_ESI[7] = (int)((ulonglong)uVar3 >> 0x20) + unaff_ESI[0xd] +
                 (uint)CARRY4((uint)uVar3,unaff_ESI[0xc]);
  return;
}

