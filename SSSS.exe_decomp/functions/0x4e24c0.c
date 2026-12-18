// rea decompile_all
// name: FUN_004e24c0
// address: 0x4e24c0
// body: available
// range: 0x4e24c0-0x4e24fc inclusive
// range: 0x4e2500-0x4e27a6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e24c0(float param_1,float param_2)

{
  undefined4 uVar1;
  int in_EAX;
  int in_ECX;
  int iVar2;
  int unaff_ESI;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((*(uint *)(in_ECX + 4) & 0x8000) == 0) {
    if ((*(uint *)(in_ECX + 4) & 0x4000) != 0) {
      fVar3 = *(float *)(in_ECX + 0xa0) * param_1;
      fVar5 = *(float *)(in_ECX + 0xa4) * param_1;
      fVar4 = *(float *)(in_ECX + 0xc0) * param_1;
      param_1 = *(float *)(in_ECX + 0xc4) * param_1;
      if ((*(uint *)(in_EAX + 8) & 4) != 0) {
        fVar3 = -fVar3;
        fVar4 = -fVar4;
      }
      if ((*(uint *)(in_EAX + 8) & 8) != 0) {
        fVar5 = -fVar5;
        param_1 = -param_1;
      }
      if (unaff_ESI != 0) {
        fVar3 = -fVar3;
        fVar4 = -fVar4;
      }
      *(float *)(in_EAX + 0xa0) = *(float *)(in_EAX + 0xa0) + fVar3;
      *(float *)(in_EAX + 0xa4) = *(float *)(in_EAX + 0xa4) + fVar5;
      *(float *)(in_EAX + 0xac) = *(float *)(in_EAX + 0xac) + fVar5;
      *(float *)(in_EAX + 0xb0) = *(float *)(in_EAX + 0xb0) + fVar4;
      *(float *)(in_EAX + 0xb4) = *(float *)(in_EAX + 0xb4) + param_1;
      *(float *)(in_EAX + 0xb8) = *(float *)(in_EAX + 0xb8) + fVar4;
      *(float *)(in_EAX + 0xa8) = *(float *)(in_EAX + 0xa8) + fVar3;
      *(float *)(in_EAX + 0xbc) = *(float *)(in_EAX + 0xbc) + param_1;
    }
  }
  else {
    if ((*(uint *)(in_EAX + 8) & 1) == 0) {
      if (*(float *)(in_ECX + 0xd0 + *(int *)(in_EAX + 0x9c) * 0x14) <= *(float *)(in_EAX + 0x98)) {
        do {
          fVar3 = *(float *)(in_EAX + 0x98) -
                  *(float *)(in_ECX + 0xd0 + *(int *)(in_EAX + 0x9c) * 0x14);
          iVar2 = *(int *)(in_EAX + 0x9c) + 1;
          *(float *)(in_EAX + 0x98) = fVar3;
          *(int *)(in_EAX + 0x9c) = iVar2;
          if (iVar2 == *(int *)(in_ECX + 0xcc)) {
            if ((*(uint *)(in_ECX + 4) & 0x10000) == 0) {
              *(int *)(in_EAX + 0x9c) = *(int *)(in_ECX + 0xcc) + -1;
              *(uint *)(in_EAX + 8) = *(uint *)(in_EAX + 8) | 1;
            }
            else {
              *(undefined4 *)(in_EAX + 0x9c) = 0;
            }
            break;
          }
        } while (*(float *)(in_ECX + 0xd0 + iVar2 * 0x14) <= fVar3);
      }
      *(float *)(in_EAX + 0x98) = *(float *)(in_EAX + 0x98) + param_2;
    }
    iVar2 = in_ECX + 0xd0 + *(int *)(in_EAX + 0x9c) * 0x14;
    *(undefined4 *)(in_EAX + 0xa0) = *(undefined4 *)(in_ECX + 0xd4 + *(int *)(in_EAX + 0x9c) * 0x14)
    ;
    *(undefined4 *)(in_EAX + 0xa4) = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(in_EAX + 0xa8) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(in_EAX + 0xac) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(in_EAX + 0xb0) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(in_EAX + 0xb4) = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(in_EAX + 0xb8) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(in_EAX + 0xbc) = *(undefined4 *)(iVar2 + 0x10);
    if ((*(byte *)(in_EAX + 8) & 4) != 0) {
      uVar1 = *(undefined4 *)(in_EAX + 0xa0);
      *(undefined4 *)(in_EAX + 0xa0) = *(undefined4 *)(in_EAX + 0xa8);
      *(undefined4 *)(in_EAX + 0xa8) = uVar1;
      uVar1 = *(undefined4 *)(in_EAX + 0xb0);
      *(undefined4 *)(in_EAX + 0xb0) = *(undefined4 *)(in_EAX + 0xb8);
      *(undefined4 *)(in_EAX + 0xb8) = uVar1;
    }
    if ((*(byte *)(in_EAX + 8) & 8) != 0) {
      uVar1 = *(undefined4 *)(in_EAX + 0xa4);
      *(undefined4 *)(in_EAX + 0xa4) = *(undefined4 *)(in_EAX + 0xac);
      *(undefined4 *)(in_EAX + 0xac) = uVar1;
      uVar1 = *(undefined4 *)(in_EAX + 0xb4);
      *(undefined4 *)(in_EAX + 0xb4) = *(undefined4 *)(in_EAX + 0xbc);
      *(undefined4 *)(in_EAX + 0xbc) = uVar1;
    }
    if (unaff_ESI != 0) {
      uVar1 = *(undefined4 *)(in_EAX + 0xa0);
      *(undefined4 *)(in_EAX + 0xa0) = *(undefined4 *)(in_EAX + 0xa8);
      *(undefined4 *)(in_EAX + 0xa8) = uVar1;
      uVar1 = *(undefined4 *)(in_EAX + 0xb0);
      *(undefined4 *)(in_EAX + 0xb0) = *(undefined4 *)(in_EAX + 0xb8);
      *(undefined4 *)(in_EAX + 0xb8) = uVar1;
      return;
    }
  }
  return;
}

