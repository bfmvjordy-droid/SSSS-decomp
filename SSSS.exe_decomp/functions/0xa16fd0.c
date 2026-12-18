// rea decompile_all
// name: FUN_00a16fd0
// address: 0xa16fd0
// body: available
// range: 0xa16fd0-0xa170bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a16fd0(uint *param_1,byte *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *in_ECX;
  
  FUN_00a068b0(param_1,param_1 + 4,param_1 + 8,in_ECX + 0xc);
  if ((*param_2 & 1) != 0) {
    uVar2 = param_1[1];
    *in_ECX = ~*param_1;
    in_ECX[1] = ~uVar2;
    uVar4 = param_1[2];
    uVar3 = param_1[3];
    uVar2 = *in_ECX;
    *in_ECX = *in_ECX + 1;
    in_ECX[2] = ~uVar4;
    in_ECX[1] = in_ECX[1] + (uint)(0xfffffffe < uVar2);
    in_ECX[3] = ~uVar3;
    uVar4 = (uint)(*in_ECX == 0 && in_ECX[1] == 0);
    puVar1 = in_ECX + 2;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar4;
    in_ECX[3] = in_ECX[3] + (uint)CARRY4(uVar2,uVar4);
  }
  if ((*param_2 & 2) != 0) {
    uVar2 = param_1[5];
    in_ECX[4] = ~param_1[4];
    in_ECX[5] = ~uVar2;
    uVar4 = param_1[7];
    in_ECX[6] = ~param_1[6];
    puVar1 = in_ECX + 4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    in_ECX[7] = ~uVar4;
    in_ECX[5] = in_ECX[5] + (uint)(0xfffffffe < uVar2);
    uVar4 = (uint)(in_ECX[4] == 0 && in_ECX[5] == 0);
    puVar1 = in_ECX + 6;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar4;
    in_ECX[7] = in_ECX[7] + (uint)CARRY4(uVar2,uVar4);
  }
  if ((*param_2 & 4) != 0) {
    uVar2 = param_1[9];
    in_ECX[8] = ~param_1[8];
    in_ECX[9] = ~uVar2;
    uVar4 = param_1[10];
    in_ECX[0xb] = ~param_1[0xb];
    puVar1 = in_ECX + 8;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    in_ECX[10] = ~uVar4;
    in_ECX[9] = in_ECX[9] + (uint)(0xfffffffe < uVar2);
    uVar4 = (uint)(in_ECX[8] == 0 && in_ECX[9] == 0);
    puVar1 = in_ECX + 10;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar4;
    in_ECX[0xb] = in_ECX[0xb] + (uint)CARRY4(uVar2,uVar4);
  }
  return;
}

