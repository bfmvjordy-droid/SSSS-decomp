// rea decompile_all
// name: FUN_009b9560
// address: 0x9b9560
// body: available
// range: 0x9b9560-0x9b9987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b9560(int param_1,uint param_2)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_20;
  
  uVar2 = param_2 >> 2;
  if (uVar2 != 0) {
    pfVar3 = (float *)(param_1 + 0x18);
    param_1 = uVar2 * 0xc0 + param_1;
    do {
      fVar4 = pfVar3[1] * pfVar3[1] +
              *pfVar3 * *pfVar3 + pfVar3[-1] * pfVar3[-1] + pfVar3[-2] * pfVar3[-2];
      fVar5 = pfVar3[0xd] * pfVar3[0xd] +
              pfVar3[0xc] * pfVar3[0xc] + pfVar3[0xb] * pfVar3[0xb] + pfVar3[10] * pfVar3[10];
      fVar6 = pfVar3[0x19] * pfVar3[0x19] +
              pfVar3[0x18] * pfVar3[0x18] +
              pfVar3[0x17] * pfVar3[0x17] + pfVar3[0x16] * pfVar3[0x16];
      fVar7 = pfVar3[0x25] * pfVar3[0x25] +
              pfVar3[0x24] * pfVar3[0x24] +
              pfVar3[0x23] * pfVar3[0x23] + pfVar3[0x22] * pfVar3[0x22];
      if (0.0 < fVar4) {
        fVar1 = fVar4 * 0.5;
        fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
        fVar4 = fVar4 * 1.5 - fVar4 * fVar1 * fVar4 * fVar4;
        fVar4 = fVar4 * 1.5 - fVar4 * fVar1 * fVar4 * fVar4;
        local_20 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar1;
      }
      else {
        local_20 = 0.0;
      }
      if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
        fVar4 = fVar5 * 0.5;
        fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
        fVar5 = fVar5 * 1.5 - fVar5 * fVar4 * fVar5 * fVar5;
        fVar5 = fVar5 * 1.5 - fVar5 * fVar4 * fVar5 * fVar5;
        fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar4;
      }
      else {
        fVar5 = 0.0;
      }
      if (0.0 < fVar6) {
        fVar4 = fVar6 * 0.5;
        fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
        fVar6 = fVar6 * 1.5 - fVar6 * fVar4 * fVar6 * fVar6;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar4 * fVar6 * fVar6;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar4;
      }
      else {
        fVar6 = 0.0;
      }
      if (NAN(fVar7) || fVar7 < 0.0 == (fVar7 == 0.0)) {
        fVar4 = fVar7 * 0.5;
        fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
        fVar7 = fVar7 * 1.5 - fVar7 * fVar4 * fVar7 * fVar7;
        fVar7 = fVar7 * 1.5 - fVar7 * fVar4 * fVar7 * fVar7;
        fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar4;
      }
      else {
        fVar7 = 0.0;
      }
      uVar2 = uVar2 - 1;
      pfVar3[-2] = pfVar3[-2] * local_20;
      pfVar3[-1] = pfVar3[-1] * local_20;
      *pfVar3 = *pfVar3 * local_20;
      pfVar3[1] = pfVar3[1] * local_20;
      pfVar3[10] = pfVar3[10] * fVar5;
      pfVar3[0xb] = pfVar3[0xb] * fVar5;
      pfVar3[0xc] = pfVar3[0xc] * fVar5;
      pfVar3[0xd] = pfVar3[0xd] * fVar5;
      pfVar3[0x16] = pfVar3[0x16] * fVar6;
      pfVar3[0x17] = pfVar3[0x17] * fVar6;
      pfVar3[0x18] = pfVar3[0x18] * fVar6;
      pfVar3[0x19] = fVar6 * pfVar3[0x19];
      pfVar3[0x22] = pfVar3[0x22] * fVar7;
      pfVar3[0x23] = pfVar3[0x23] * fVar7;
      pfVar3[0x24] = pfVar3[0x24] * fVar7;
      pfVar3[0x25] = fVar7 * pfVar3[0x25];
      pfVar3 = pfVar3 + 0x30;
    } while (uVar2 != 0);
  }
  param_2 = param_2 & 3;
  if (param_2 != 0) {
    pfVar3 = (float *)(param_1 + 0x18);
    do {
      fVar7 = pfVar3[1] * pfVar3[1] +
              *pfVar3 * *pfVar3 + pfVar3[-2] * pfVar3[-2] + pfVar3[-1] * pfVar3[-1];
      fVar6 = fVar7 * 0.5;
      fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
      param_2 = param_2 - 1;
      fVar7 = fVar7 * 1.5 - fVar7 * fVar6 * fVar7 * fVar7;
      fVar7 = fVar7 * 1.5 - fVar7 * fVar6 * fVar7 * fVar7;
      fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar6;
      pfVar3[-2] = pfVar3[-2] * fVar7;
      pfVar3[-1] = fVar7 * pfVar3[-1];
      *pfVar3 = fVar7 * *pfVar3;
      pfVar3[1] = fVar7 * pfVar3[1];
      pfVar3 = pfVar3 + 0xc;
    } while (param_2 != 0);
  }
  return;
}

