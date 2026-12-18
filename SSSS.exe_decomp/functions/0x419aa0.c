// rea decompile_all
// name: FUN_00419aa0
// address: 0x419aa0
// body: available
// range: 0x419aa0-0x419dc4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00419aa0(int param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  undefined4 *puVar7;
  float *pfVar8;
  float unaff_EDI;
  
  if (param_1 != -0xa64) {
    fVar1 = *in_EAX - param_2 * 0.5;
    fVar5 = in_EAX[1] - param_3 * 0.5;
    fVar3 = in_EAX[2] - param_4 * 0.5;
    fVar2 = *in_EAX + param_2 * 0.5;
    fVar6 = in_EAX[1] + param_3 * 0.5;
    fVar4 = param_4 * 0.5 + in_EAX[2];
    if (*(int *)(param_1 + 0xa6c) == 0) {
      pfVar8 = (float *)0x0;
    }
    else {
      pfVar8 = (float *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x14))(0x180,0x10);
    }
    pfVar8[3] = unaff_EDI;
    *pfVar8 = fVar1;
    pfVar8[1] = fVar5;
    pfVar8[2] = fVar4;
    pfVar8[7] = unaff_EDI;
    pfVar8[4] = fVar1;
    pfVar8[5] = fVar6;
    pfVar8[6] = fVar4;
    pfVar8[0xb] = unaff_EDI;
    pfVar8[8] = fVar2;
    pfVar8[9] = fVar5;
    pfVar8[10] = fVar4;
    pfVar8[0xf] = unaff_EDI;
    pfVar8[0xc] = fVar2;
    pfVar8[0xd] = fVar6;
    pfVar8[0xe] = fVar4;
    pfVar8[0x13] = unaff_EDI;
    pfVar8[0x10] = fVar1;
    pfVar8[0x11] = fVar5;
    pfVar8[0x12] = fVar3;
    pfVar8[0x17] = unaff_EDI;
    pfVar8[0x14] = fVar1;
    pfVar8[0x15] = fVar6;
    pfVar8[0x16] = fVar3;
    pfVar8[0x1b] = unaff_EDI;
    pfVar8[0x18] = fVar2;
    pfVar8[0x19] = fVar5;
    pfVar8[0x1a] = fVar3;
    pfVar8[0x1f] = unaff_EDI;
    pfVar8[0x1c] = fVar2;
    pfVar8[0x1d] = fVar6;
    pfVar8[0x1e] = fVar3;
    pfVar8[0x23] = unaff_EDI;
    pfVar8[0x20] = fVar1;
    pfVar8[0x21] = fVar5;
    pfVar8[0x22] = fVar4;
    pfVar8[0x27] = unaff_EDI;
    pfVar8[0x24] = fVar2;
    pfVar8[0x25] = fVar5;
    pfVar8[0x26] = fVar4;
    pfVar8[0x2b] = unaff_EDI;
    pfVar8[0x28] = fVar2;
    pfVar8[0x29] = fVar5;
    pfVar8[0x2a] = fVar4;
    pfVar8[0x2c] = fVar2;
    pfVar8[0x2d] = fVar5;
    pfVar8[0x2f] = unaff_EDI;
    pfVar8[0x2e] = fVar3;
    pfVar8[0x33] = unaff_EDI;
    pfVar8[0x30] = fVar2;
    pfVar8[0x31] = fVar5;
    pfVar8[0x32] = fVar3;
    pfVar8[0x37] = unaff_EDI;
    pfVar8[0x34] = fVar1;
    pfVar8[0x35] = fVar5;
    pfVar8[0x36] = fVar3;
    pfVar8[0x3b] = unaff_EDI;
    pfVar8[0x38] = fVar1;
    pfVar8[0x39] = fVar5;
    pfVar8[0x3a] = fVar3;
    pfVar8[0x3f] = unaff_EDI;
    pfVar8[0x3c] = fVar1;
    pfVar8[0x3d] = fVar5;
    pfVar8[0x3e] = fVar4;
    pfVar8[0x43] = unaff_EDI;
    pfVar8[0x40] = fVar1;
    pfVar8[0x41] = fVar6;
    pfVar8[0x42] = fVar4;
    pfVar8[0x47] = unaff_EDI;
    pfVar8[0x44] = fVar2;
    pfVar8[0x45] = fVar6;
    pfVar8[0x46] = fVar4;
    pfVar8[0x4b] = unaff_EDI;
    pfVar8[0x48] = fVar2;
    pfVar8[0x49] = fVar6;
    pfVar8[0x4a] = fVar4;
    pfVar8[0x4f] = unaff_EDI;
    pfVar8[0x4c] = fVar2;
    pfVar8[0x4d] = fVar6;
    pfVar8[0x4e] = fVar3;
    pfVar8[0x53] = unaff_EDI;
    pfVar8[0x50] = fVar2;
    pfVar8[0x51] = fVar6;
    pfVar8[0x52] = fVar3;
    pfVar8[0x57] = unaff_EDI;
    pfVar8[0x54] = fVar1;
    pfVar8[0x55] = fVar6;
    pfVar8[0x56] = fVar3;
    pfVar8[0x5b] = unaff_EDI;
    pfVar8[0x58] = fVar1;
    pfVar8[0x59] = fVar6;
    pfVar8[0x5a] = fVar3;
    pfVar8[0x5c] = fVar1;
    pfVar8[0x5f] = unaff_EDI;
    pfVar8[0x5d] = fVar6;
    pfVar8[0x5e] = fVar4;
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(6,4);
    puVar7[5] = pfVar8;
    *puVar7 = 0x210006;
    puVar7[1] = 2;
    puVar7[2] = 0xc;
    puVar7[3] = 0;
    puVar7[4] = 0x10;
  }
  return;
}

