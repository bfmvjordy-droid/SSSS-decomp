// rea decompile_all
// name: FUN_0054ecb0
// address: 0x54ecb0
// body: available
// range: 0x54ecb0-0x54ed4c inclusive
// range: 0x54ed50-0x54ee4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054ecb0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int in_ECX;
  undefined1 local_34 [4];
  char local_30 [33];
  undefined1 local_f;
  byte local_e;
  byte local_d;
  undefined2 local_c;
  undefined2 local_a;
  uint *local_8;
  
  if (*(int *)(in_ECX + 0x1ac) == 0) {
    FUN_00660b20(0,*(undefined4 *)(in_ECX + 0x1d8));
    *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
    return;
  }
  if (*(int *)(in_ECX + 0x1ac) == 1) {
    FUN_006611e0();
    if (*(int *)(in_ECX + 0x1d0) == 0) {
      iVar2 = FUN_0054ddc0();
      iVar3 = FUN_0054ddd0();
      if (iVar2 != iVar3) {
        *(undefined4 *)(in_ECX + 0x1a8) = 0;
      }
      if (*(int *)(in_ECX + 0x1d8) == 0) {
        FUN_0054e940();
        FUN_0054e0a0();
        FUN_0054eaa0();
      }
      iVar2 = 0;
      iVar3 = FUN_00660de0();
      if (iVar3 < 1) goto LAB_0054edf2;
      local_8 = (uint *)(in_ECX + 0x1c0);
      do {
        local_d = (1 < iVar2) - 1U & 2;
        local_c = 0;
        local_e = FUN_00660e20(iVar2);
        iVar3 = FUN_00660e00();
        if (iVar2 == iVar3) {
          local_f = 0xff;
        }
        else {
          local_f = FUN_00660e50(iVar2);
        }
        local_a = 0xff00;
        pcVar4 = (char *)FUN_00660e80(iVar2);
        iVar3 = -(int)pcVar4;
        do {
          cVar1 = *pcVar4;
          pcVar4[(int)(local_30 + iVar3)] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        FUN_005ba470(iVar2,local_34);
        *local_8 = (uint)local_e;
        local_8 = local_8 + 1;
        iVar2 = iVar2 + 1;
        iVar3 = FUN_00660de0();
      } while (iVar2 < iVar3);
      for (; iVar2 < 4; iVar2 = iVar2 + 1) {
LAB_0054edf2:
        FUN_005b9610(iVar2);
      }
      iVar2 = FUN_0054ddc0();
      if (iVar2 != 3) {
        return;
      }
      if (*(int *)(in_ECX + 0x1b8) != 0) {
        return;
      }
    }
    FUN_0054dde0(5);
  }
  return;
}

