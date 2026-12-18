// rea decompile_all
// name: FUN_004c93d0
// address: 0x4c93d0
// body: available
// range: 0x4c93d0-0x4c94b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c93d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int *in_EAX;
  undefined4 *puVar7;
  float *in_ECX;
  float *pfVar8;
  
  fVar6 = _DAT_01ed9700;
  iVar1 = *in_EAX;
  iVar3 = in_EAX[3];
  iVar4 = in_EAX[2];
  iVar2 = in_EAX[1];
  if (DAT_01ed96e0 == (int *)0x0) {
    pfVar8 = (float *)0x0;
  }
  else {
    pfVar8 = (float *)(**(code **)(*DAT_01ed96e0 + 0x14))(0x40,0x10);
  }
  fVar5 = *in_ECX;
  *pfVar8 = (float)iVar1;
  pfVar8[3] = fVar5;
  pfVar8[1] = (float)iVar2;
  pfVar8[2] = fVar6;
  pfVar8[7] = in_ECX[1];
  pfVar8[4] = (float)(iVar4 + -1);
  pfVar8[5] = (float)iVar2;
  pfVar8[6] = fVar6;
  pfVar8[0xb] = in_ECX[2];
  pfVar8[8] = (float)iVar1;
  pfVar8[9] = (float)(iVar3 + -1);
  pfVar8[10] = fVar6;
  pfVar8[0xf] = in_ECX[3];
  pfVar8[0xc] = (float)(iVar4 + -1);
  pfVar8[0xd] = (float)(iVar3 + -1);
  pfVar8[0xe] = fVar6;
  puVar7 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(6,4);
  puVar7[5] = pfVar8;
  *puVar7 = 0x210006;
  puVar7[1] = 5;
  puVar7[2] = 2;
  puVar7[3] = 0;
  puVar7[4] = 0x10;
  return;
}

