// rea decompile_all
// name: FUN_00c928b0
// address: 0xc928b0
// body: available
// range: 0xc928b0-0xc92984 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c928b0(void)

{
  float *pfVar1;
  short *psVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  
  iVar3 = in_EAX[1];
  pfVar1 = (float *)in_EAX[3];
  if (0 < iVar3) {
    puVar4 = (undefined4 *)*in_EAX;
    do {
      *(undefined4 *)(unaff_ESI + 0x38) = puVar4[3];
      *(undefined4 *)(unaff_ESI + 0x3c) = puVar4[4];
      *(uint *)(unaff_ESI + 0x30) = (uint)*(ushort *)(puVar4 + 6) * 0x80 + in_EAX[2];
      *(uint *)(unaff_ESI + 0x34) = (uint)*(ushort *)((int)puVar4 + 0x1a) * 0x80 + in_EAX[2];
      *(uint *)(unaff_ESI + 0x54) = (uint)*(ushort *)(puVar4 + 6);
      *(uint *)(unaff_ESI + 0x58) = (uint)*(ushort *)((int)puVar4 + 0x1a);
      *(undefined4 *)(unaff_ESI + 0x4c) = puVar4[1];
      psVar2 = (short *)*puVar4;
      if (*psVar2 == 0x1e) {
        FUN_00d8e7d0(psVar2);
      }
      else {
        FUN_00d4a1b0(psVar2,*(undefined2 *)(puVar4 + 5));
      }
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + 7;
    } while (iVar3 != 0);
  }
  if (*(char *)(in_EAX + 6) == '\0') {
    *pfVar1 = 0.0;
    return;
  }
  if (0 < in_EAX[4] - (int)pfVar1) {
    pfVar1[2] = (float)(in_EAX[4] - (int)pfVar1);
    *pfVar1 = *pfVar1 + 1.1920929e-07;
    *(undefined1 *)pfVar1 = 2;
  }
  return;
}

