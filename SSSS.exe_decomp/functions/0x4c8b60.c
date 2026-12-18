// rea decompile_all
// name: FUN_004c8b60
// address: 0x4c8b60
// body: available
// range: 0x4c8b60-0x4c8d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8b60(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  int in_EAX;
  undefined4 *puVar9;
  int in_ECX;
  float *pfVar10;
  
  fVar1 = (float)(in_EAX + -0xc) - 0.5;
  fVar2 = (float)(in_ECX + -0xc) - 0.5;
  puVar9 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
  *puVar9 = 0x170003;
  puVar9[1] = 0;
  puVar9[2] = 0x6250625;
  iVar7 = DAT_01ed96ec;
  if (DAT_01ed96ec != 0) {
    InterlockedIncrement((LONG *)(DAT_01ed96ec + 8));
  }
  puVar9 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
  *puVar9 = 0x2e0003;
  puVar9[1] = 0;
  puVar9[2] = iVar7;
  FUN_00443090(&PTR_PTR_01ed96d8,2);
  fVar8 = _DAT_01ed9700;
  fVar3 = fVar1 + 24.0;
  fVar4 = fVar2 + 24.0;
  fVar5 = (float)param_1 * 0.09375;
  fVar6 = fVar5 + 0.09375;
  if (DAT_01ed96e0 == (int *)0x0) {
    pfVar10 = (float *)0x0;
  }
  else {
    pfVar10 = (float *)(**(code **)(*DAT_01ed96e0 + 0x14))(0x90,0x10);
  }
  *pfVar10 = fVar1;
  pfVar10[1] = fVar2;
  pfVar10[2] = fVar8;
  pfVar10[3] = param_2;
  pfVar10[4] = fVar5;
  pfVar10[5] = 0.0;
  pfVar10[6] = fVar3;
  pfVar10[7] = fVar2;
  pfVar10[8] = fVar8;
  pfVar10[10] = fVar6;
  pfVar10[9] = param_2;
  pfVar10[0xb] = 0.0;
  pfVar10[0xc] = fVar1;
  pfVar10[0xd] = fVar4;
  pfVar10[0xe] = fVar8;
  pfVar10[0x10] = fVar5;
  pfVar10[0xf] = param_2;
  pfVar10[0x11] = 0.75;
  pfVar10[0x12] = fVar1;
  pfVar10[0x13] = fVar4;
  pfVar10[0x14] = fVar8;
  pfVar10[0x16] = fVar5;
  pfVar10[0x15] = param_2;
  pfVar10[0x17] = 0.75;
  pfVar10[0x18] = fVar3;
  pfVar10[0x19] = fVar2;
  pfVar10[0x1a] = fVar8;
  pfVar10[0x1b] = param_2;
  pfVar10[0x1c] = fVar6;
  pfVar10[0x1d] = 0.0;
  pfVar10[0x1e] = fVar3;
  pfVar10[0x1f] = fVar4;
  pfVar10[0x20] = fVar8;
  pfVar10[0x21] = param_2;
  pfVar10[0x22] = fVar6;
  pfVar10[0x23] = 0.75;
  puVar9 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(6,4);
  puVar9[5] = pfVar10;
  *puVar9 = 0x210006;
  puVar9[1] = 4;
  puVar9[2] = 2;
  puVar9[3] = 0;
  puVar9[4] = 0x18;
  return;
}

