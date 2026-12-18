// rea decompile_all
// name: FUN_0087c0c0
// address: 0x87c0c0
// body: available
// range: 0x87c0c0-0x87c1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0087c0c0(float param_1,undefined4 *param_2,float param_3,float param_4,float param_5,
            float param_6,char param_7)

{
  float fVar1;
  float *pfVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  
  fVar1 = param_1;
  if (*(int *)(in_ECX + 0x20) != 1) {
    fVar1 = param_1 / param_3;
  }
  *(float *)(in_ECX + 0x44) = fVar1;
  *(float *)(in_ECX + 0x48) = param_1;
  *(undefined4 *)(in_ECX + 0x4c) = *param_2;
  *(undefined4 *)(in_ECX + 0x50) = param_2[1];
  *(undefined4 *)(in_ECX + 0x54) = param_2[2];
  *(undefined4 *)(in_ECX + 0x58) = param_2[3];
  iVar4 = 0x11;
  pfVar2 = (float *)(in_ECX + 500);
  puVar3 = (undefined4 *)(in_ECX + 0x238);
  while( true ) {
    pfVar2[-0x66] = 1.4013e-45;
    *pfVar2 = fVar1;
    iVar4 = iVar4 + -1;
    pfVar2[-0x11] = param_1;
    puVar3[-0x66] = *param_2;
    puVar3[-0x65] = param_2[1];
    puVar3[-100] = param_2[2];
    puVar3[-99] = param_2[3];
    pfVar2[0x66] = fVar1;
    pfVar2[0x55] = param_1;
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    pfVar2[0x77] = param_3;
    pfVar2[0x88] = param_4;
    pfVar2[0x99] = param_5;
    pfVar2[0xaa] = param_6;
    if (iVar4 == 0) break;
    pfVar2 = pfVar2 + 1;
    puVar3 = puVar3 + 4;
  }
  if ((param_7 != '\0') && (*(int *)(in_ECX + 0x34) != 0)) {
    FUN_008262e0(0,0xffffffff);
  }
  return 0;
}

