// rea decompile_all
// name: FUN_00470190
// address: 0x470190
// body: available
// range: 0x470190-0x470203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00470190(int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  local_8 = 1;
  if (in_EAX != -2) {
    local_8 = in_EAX + 0x2001U >> 0xd;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 4));
  iVar2 = (*(int *)(iVar1 + 0x38) * *(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x3c)) * 0x8000 +
          **(int **)(iVar1 + 0x2c);
  *(uint *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) + local_8;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 4));
  *(int *)(param_1 + 0x18) = iVar2;
  *(uint *)(param_1 + 0x1c) = local_8 * 0x8000 + iVar2 + -8;
  return;
}

