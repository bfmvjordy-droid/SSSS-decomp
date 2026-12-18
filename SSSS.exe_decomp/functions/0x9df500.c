// rea decompile_all
// name: FUN_009df500
// address: 0x9df500
// body: available
// range: 0x9df500-0x9df678 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009df500(void)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  
  iVar4 = 0;
  uVar5 = 0x18d;
  local_8 = 0x9c;
  do {
    uVar3 = *(uint *)(iVar4 + *(int *)(in_ECX + 4));
    uVar3 = (*(uint *)(*(int *)(in_ECX + 4) + ((uVar5 - 0x18c) % 0x270) * 4) ^ uVar3) & 0x7fffffff ^
            uVar3;
    *(uint *)(iVar4 + *(int *)(in_ECX + 4)) =
         uVar3 >> 1 ^ *(uint *)(*(int *)(in_ECX + 4) + (uVar5 % 0x270) * 4);
    if ((uVar3 & 1) != 0) {
      puVar1 = (uint *)(iVar4 + *(int *)(in_ECX + 4));
      *puVar1 = *puVar1 ^ 0x9908b0df;
    }
    uVar3 = *(uint *)(iVar4 + 4 + *(int *)(in_ECX + 4));
    uVar3 = (*(uint *)(*(int *)(in_ECX + 4) + ((uVar5 - 0x18b) % 0x270) * 4) ^ uVar3) & 0x7fffffff ^
            uVar3;
    *(uint *)(iVar4 + 4 + *(int *)(in_ECX + 4)) =
         uVar3 >> 1 ^ *(uint *)(*(int *)(in_ECX + 4) + ((uVar5 + 1) % 0x270) * 4);
    if ((uVar3 & 1) != 0) {
      puVar1 = (uint *)(iVar4 + 4 + *(int *)(in_ECX + 4));
      *puVar1 = *puVar1 ^ 0x9908b0df;
    }
    uVar3 = *(uint *)(iVar4 + 8 + *(int *)(in_ECX + 4));
    uVar3 = (*(uint *)(*(int *)(in_ECX + 4) + ((uVar5 - 0x18a) % 0x270) * 4) ^ uVar3) & 0x7fffffff ^
            uVar3;
    *(uint *)(iVar4 + 8 + *(int *)(in_ECX + 4)) =
         uVar3 >> 1 ^ *(uint *)(*(int *)(in_ECX + 4) + ((uVar5 + 2) % 0x270) * 4);
    if ((uVar3 & 1) != 0) {
      puVar1 = (uint *)(iVar4 + 8 + *(int *)(in_ECX + 4));
      *puVar1 = *puVar1 ^ 0x9908b0df;
    }
    uVar3 = *(uint *)(iVar4 + 0xc + *(int *)(in_ECX + 4));
    uVar3 = (*(uint *)(*(int *)(in_ECX + 4) + ((uVar5 - 0x189) % 0x270) * 4) ^ uVar3) & 0x7fffffff ^
            uVar3;
    iVar2 = *(int *)(in_ECX + 4);
    *(uint *)(iVar4 + 0xc + iVar2) = uVar3 >> 1 ^ *(uint *)(iVar2 + ((uVar5 + 3) % 0x270) * 4);
    if ((uVar3 & 1) != 0) {
      iVar2 = *(int *)(in_ECX + 4);
      puVar1 = (uint *)(iVar4 + 0xc + iVar2);
      *puVar1 = *puVar1 ^ 0x9908b0df;
      iVar2 = iVar4 + 0xc + iVar2;
    }
    uVar5 = uVar5 + 4;
    iVar4 = iVar4 + 0x10;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return iVar2;
}

