// rea decompile_all
// name: FUN_009d0970
// address: 0x9d0970
// body: available
// range: 0x9d0970-0x9d0a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d0970(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  
  if (0 < param_2) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
    iVar2 = 0;
    if (0 < param_2) {
      do {
        puVar1 = (undefined4 *)param_1[iVar2];
        iVar2 = iVar2 + 1;
        *puVar1 = 0xfffffffe;
        puVar5 = puVar1 + 7;
        puVar1[0xb] = param_1[iVar2 % param_2];
        if (((undefined4 *)puVar1[4] != puVar5) && (-1 < (int)puVar1[6])) {
          uVar3 = puVar1[5] - 1 | puVar1[5] - 1 >> 0x10;
          uVar3 = uVar3 | uVar3 >> 8;
          uVar3 = uVar3 | uVar3 >> 4;
          uVar3 = uVar3 | uVar3 >> 2;
          iVar4 = (uVar3 >> 1 | uVar3) + 1;
          if (iVar4 < 4) {
            iVar4 = 4;
          }
          else {
            if ((int)(puVar1[6] & 0x3fffffff) <= iVar4) goto LAB_009d0a1d;
            puVar5 = (undefined4 *)0x0;
          }
          FUN_009afcb0(&PTR_vftable_01b05524,puVar1 + 4,4,puVar5,iVar4);
        }
LAB_009d0a1d:
      } while (iVar2 < param_2);
    }
    *(undefined4 *)(param_1[param_2 + -1] + 0x2c) = *(undefined4 *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 4) = *param_1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  }
  return;
}

