// rea decompile_all
// name: FUN_0046d440
// address: 0x46d440
// body: available
// range: 0x46d440-0x46d54c inclusive
// range: 0x46d550-0x46d57a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046d440(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int unaff_ESI;
  int *unaff_EDI;
  int *local_4c;
  char local_48 [64];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_48 + 0x44);
  local_4c = (int *)0x0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0xc))
                    (*(int **)(param_1 + 0x14),unaff_ESI + 4,&local_4c,0);
  if (-1 < iVar2) {
    unaff_EDI[0x15f] = (int)local_4c;
    iVar2 = (**(code **)(*local_4c + 0x2c))(local_4c,&DAT_01833814);
    if (-1 < iVar2) {
      if (DAT_026b636c != 0) {
        (**(code **)(*local_4c + 0x34))(local_4c,DAT_026b636c,9);
      }
      iVar2 = (**(code **)(*local_4c + 0x10))(local_4c,FUN_0046dad0,local_4c,3);
      if (-1 < iVar2) {
        iVar2 = (**(code **)(*local_4c + 0x4c))(local_4c,FUN_0046dc90);
        if (-1 < iVar2) {
          iVar2 = (**(code **)(*local_4c + 0x1c))(local_4c);
          *unaff_EDI = (iVar2 < 0) + 1;
          sprintf(local_48,"%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X",
                  *(undefined4 *)(unaff_ESI + 0x14),(uint)*(ushort *)(unaff_ESI + 0x18),
                  (uint)*(ushort *)(unaff_ESI + 0x1a),(uint)*(byte *)(unaff_ESI + 0x1c),
                  (uint)*(byte *)(unaff_ESI + 0x1d),(uint)*(byte *)(unaff_ESI + 0x1e),
                  (uint)*(byte *)(unaff_ESI + 0x1f),(uint)*(byte *)(unaff_ESI + 0x20),
                  (uint)*(byte *)(unaff_ESI + 0x21),(uint)*(byte *)(unaff_ESI + 0x22),
                  (uint)*(byte *)(unaff_ESI + 0x23));
          pcVar3 = local_48;
          do {
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          FUN_0040ee20(local_48,(int)pcVar3 - (int)(local_48 + 1));
          __security_check_cookie(local_8 ^ (uint)(local_48 + 0x44));
          return;
        }
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_48 + 0x44));
  return;
}

