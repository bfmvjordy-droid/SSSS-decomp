// rea decompile_all
// name: FUN_00a42f90
// address: 0xa42f90
// body: available
// range: 0xa42f90-0xa43092 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a43008) */

void FUN_00a42f90(int *param_1,uint param_2,char param_3)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_10 [4];
  
  iVar7 = (param_2 >> 8) * 0x20 + *param_1;
  uVar5 = param_2 >> 1 & 0x7f;
  pcVar1 = (char *)(*(int *)(in_ECX + 0x48) +
                   ((*(uint *)((param_2 >> 8) * 0x60 + 0x50 + *(int *)(in_ECX + 0x3c)) >> 8) + uVar5
                   ) * 4);
  iVar4 = uVar5 * 2;
  local_10[0] = 0;
  local_10[2] = 1 << ((byte)param_2 & 1);
  iVar6 = iVar4 >> 5;
  bVar3 = (byte)iVar4;
  local_10[1] = 3;
  local_10[3] = 3;
  cVar2 = pcVar1[2];
  if (pcVar1[3] == cVar2) {
    iVar4 = (uint)(cVar2 == pcVar1[1]) * 2 + 1;
  }
  else if ((((*pcVar1 == -0x22) && (pcVar1[1] == -0x53)) && (cVar2 == -0x22)) &&
          (pcVar1[3] == -0x53)) {
    iVar4 = 0;
  }
  else {
    iVar4 = 2;
  }
  *(uint *)(iVar7 + iVar6 * 4) =
       (-(uint)(param_3 != '\0') & 3 & local_10[iVar4] |
       ~local_10[iVar4] & *(uint *)(iVar7 + iVar6 * 4) >> (bVar3 & 0x1f) & 3) << (bVar3 & 0x1f) |
       ~(3 << (bVar3 & 0x1f)) & *(uint *)(iVar7 + iVar6 * 4);
  return;
}

