// rea decompile_all
// name: FUN_0053e270
// address: 0x53e270
// body: available
// range: 0x53e270-0x53e383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0053e270(void)

{
  float fVar1;
  uint uVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  uVar2 = *(uint *)(in_ECX + 4);
  if ((uVar2 & 8) == 0) {
    if ((uVar2 & 1) != 0) {
      fVar3 = (float10)FUN_00503fe0();
      fVar1 = *(float *)(in_ECX + 0x1c);
      fVar4 = (float10)FUN_0053e230();
      *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xffffffef;
      uVar2 = *(uint *)(in_ECX + 4);
      fVar4 = fVar4 * (float10)*(float *)(in_ECX + 0x18) * (float10)(float)((float10)fVar1 / fVar3)
              + (float10)*(float *)(in_ECX + 0xc);
      *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 0xc);
      *(float *)(in_ECX + 0xc) = (float)fVar4;
      fVar3 = (float10)0;
      if ((float10)*(float *)(in_ECX + 0x18) <= fVar3) {
        if (((float10)*(float *)(in_ECX + 0x18) < fVar3) && (fVar4 <= fVar3)) {
          if ((uVar2 & 4) == 0) {
            *(float *)(in_ECX + 8) = (float)fVar3;
            *(float *)(in_ECX + 0xc) = (float)fVar3;
            *(uint *)(in_ECX + 4) = uVar2 & 0xfffffffe | 0x12;
            *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0xc) / *(float *)(in_ECX + 0x10);
            return;
          }
          *(uint *)(in_ECX + 4) = uVar2 | 0x10;
          *(float *)(in_ECX + 0xc) = (float)(fVar4 + (float10)*(float *)(in_ECX + 0x10));
          *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0xc) / *(float *)(in_ECX + 0x10);
          return;
        }
      }
      else {
        fVar5 = (float10)*(float *)(in_ECX + 0x10);
        if ((!NAN(fVar5) && !NAN(fVar4)) && fVar5 < fVar4 != (fVar5 == fVar4)) {
          if ((uVar2 & 4) == 0) {
            *(float *)(in_ECX + 8) = (float)fVar3;
            *(uint *)(in_ECX + 4) = uVar2 & 0xfffffffe | 0x12;
            *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x10);
            *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0xc) / *(float *)(in_ECX + 0x10);
            return;
          }
          *(uint *)(in_ECX + 4) = uVar2 | 0x10;
          *(float *)(in_ECX + 0xc) = (float)(fVar4 - (float10)*(float *)(in_ECX + 0x10));
          *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0xc) / *(float *)(in_ECX + 0x10);
          return;
        }
      }
      *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0xc) / *(float *)(in_ECX + 0x10);
      return;
    }
    *(uint *)(in_ECX + 4) = uVar2 & 0xfffffffd;
  }
  return;
}

