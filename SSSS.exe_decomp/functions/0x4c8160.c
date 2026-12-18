// rea decompile_all
// name: FUN_004c8160
// address: 0x4c8160
// body: available
// range: 0x4c8160-0x4c8280 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8160(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int *in_EAX;
  undefined4 *puVar6;
  float *pfVar7;
  
  puVar6 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
  *puVar6 = 0x170003;
  puVar6[1] = 0;
  puVar6[2] = &DAT_02250225;
  puVar6 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
  *puVar6 = 0x2e0003;
  puVar6[1] = 0;
  puVar6[2] = 0;
  FUN_00443090(&PTR_PTR_01ed96d8,0);
  fVar5 = _DAT_01ed9700;
  iVar1 = *in_EAX;
  iVar2 = in_EAX[1];
  iVar3 = in_EAX[2];
  iVar4 = in_EAX[3];
  if (DAT_01ed96e0 == (int *)0x0) {
    pfVar7 = (float *)0x0;
  }
  else {
    pfVar7 = (float *)(**(code **)(*DAT_01ed96e0 + 0x14))(0x40,0x10);
  }
  *pfVar7 = (float)iVar1;
  pfVar7[3] = -1.7014118e+38;
  pfVar7[1] = (float)iVar2;
  pfVar7[2] = fVar5;
  pfVar7[7] = -1.7014118e+38;
  pfVar7[4] = (float)iVar3;
  pfVar7[5] = (float)iVar2;
  pfVar7[6] = fVar5;
  pfVar7[0xb] = -1.7014118e+38;
  pfVar7[8] = (float)iVar1;
  pfVar7[9] = (float)iVar4;
  pfVar7[10] = fVar5;
  pfVar7[0xf] = -1.7014118e+38;
  pfVar7[0xc] = (float)iVar3;
  pfVar7[0xd] = (float)iVar4;
  pfVar7[0xe] = fVar5;
  puVar6 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(6,4);
  puVar6[5] = pfVar7;
  puVar6[3] = 0;
  *puVar6 = 0x210006;
  puVar6[1] = 5;
  puVar6[2] = 2;
  puVar6[4] = 0x10;
  return;
}

