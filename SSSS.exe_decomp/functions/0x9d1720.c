// rea decompile_all
// name: FUN_009d1720
// address: 0x9d1720
// body: available
// range: 0x9d1720-0x9d1831 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009d1720(int param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int in_ECX;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = __allshl();
  uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
  do {
    if ((param_5 != (int *)0x0) && (*param_5 == -1)) {
      return 0;
    }
    do {
      if (param_3[1] != 0) {
        uVar2 = *(undefined4 *)(*param_3 + 4);
        FUN_009d0fb0(0);
        return uVar2;
      }
      if (*(char *)(in_ECX + 0x252) != '\0') {
        return 0;
      }
      if (param_4 == 1) {
        if (param_5 == (int *)0x0) {
          return 0;
        }
LAB_009d178f:
        param_5[2] = param_5[2] | (uint)uVar5;
        param_5[3] = param_5[3] | uVar4;
      }
      else if (param_5 != (int *)0x0) goto LAB_009d178f;
      *(undefined1 *)(param_1 + 4) = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
      puVar1 = *(undefined4 **)(param_2 + 4);
      if (puVar1 < *(undefined4 **)(param_2 + 0xc)) {
        *puVar1 = "TtWaitForSignal";
        uVar3 = rdtsc();
        puVar1[1] = (int)uVar3;
        *(undefined4 **)(param_2 + 4) = puVar1 + 3;
      }
      FUN_009b6c70();
      puVar1 = *(undefined4 **)(param_2 + 4);
      if (puVar1 < *(undefined4 **)(param_2 + 0xc)) {
        *puVar1 = &DAT_0186626c;
        uVar3 = rdtsc();
        puVar1[1] = (int)uVar3;
        *(undefined4 **)(param_2 + 4) = puVar1 + 3;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
    } while (param_5 == (int *)0x0);
    param_5[2] = param_5[2] & ~(uint)uVar5;
    param_5[3] = param_5[3] & ~uVar4;
  } while( true );
}

