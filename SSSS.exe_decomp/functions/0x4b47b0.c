// rea decompile_all
// name: FUN_004b47b0
// address: 0x4b47b0
// body: available
// range: 0x4b47b0-0x4b48cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b47b0(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  char *_Source;
  uint *puVar5;
  int iVar6;
  LARGE_INTEGER local_20;
  uint local_14;
  LARGE_INTEGER local_10;
  
  iVar6 = DAT_026b4e00 * 0x12020;
  if (0x7f < *(uint *)(&DAT_026a2dc4 + iVar6)) {
    FUN_004a8b70(param_1);
    return;
  }
  LVar4 = InterlockedIncrement((LONG *)(&DAT_026a2dc4 + iVar6));
  local_14 = *(uint *)(&DAT_026a2dc0 + iVar6);
  puVar5 = (uint *)(&DAT_02690dc0 + (LVar4 + 0x3ff) * 0x40 + iVar6);
  QueryPerformanceCounter(&local_10);
  FUN_004a8b70(param_1);
  QueryPerformanceCounter(&local_20);
  puVar1 = (uint *)(&DAT_026a2dd8 + iVar6);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + (local_20.s.LowPart - local_10.s.LowPart);
  *(uint *)(&DAT_026a2ddc + iVar6) =
       *(int *)(&DAT_026a2ddc + iVar6) +
       ((local_20.s.HighPart - local_10.s.HighPart) -
       (uint)(local_20.s.LowPart < local_10.s.LowPart)) +
       (uint)CARRY4(uVar2,local_20.s.LowPart - local_10.s.LowPart);
  _Source = (char *)(**(code **)(*param_1 + 0x20))();
  strncpy((char *)(puVar5 + 4),_Source,0x20);
  *puVar5 = local_10.s.LowPart;
  puVar5[1] = local_10.s.HighPart;
  puVar5[2] = local_20.s.LowPart;
  puVar5[3] = local_20.s.HighPart;
  *(undefined1 *)((int)puVar5 + 0x2f) = 0;
  iVar3 = *(int *)(&DAT_026a2dc0 + iVar6);
  puVar5[0xd] = iVar3 - local_14;
  puVar5[0xe] = param_1[3] - (iVar3 - local_14);
  if (local_14 < *(uint *)(&DAT_026a2dc0 + iVar6)) {
    puVar5[0xc] = (uint)(&DAT_02690dc0 + local_14 * 0x20 + iVar6);
    return;
  }
  puVar5[0xc] = 0;
  return;
}

