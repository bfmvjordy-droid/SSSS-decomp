// rea decompile_all
// name: FUN_009108c9
// address: 0x9108c9
// body: available
// range: 0x9108c9-0x910a8e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009108c9(int param_1,uint param_2,int param_3,int param_4,int *param_5)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  uint local_8;
  
  uVar5 = 0;
  if (param_3 != 0) {
    if (*(int *)(in_EAX + 0x34) == 0) {
      FUN_00910e1d(*(undefined4 *)(in_EAX + 0x50),param_1,param_2,param_3,param_4,&param_2,&param_3,
                   param_5);
    }
    if (param_2 != 0) {
      do {
        if (*(int *)(in_EAX + 0x38) == 1) {
          fVar8 = (float10)FUN_00910c5b(*(undefined4 *)(in_EAX + 0x50),uVar5);
        }
        else {
          fVar8 = (float10)FUN_00910c8e();
        }
        FUN_009105c9((float)fVar8);
        FUN_00910708((float)fVar8,param_3);
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_2);
    }
    if (*(float *)(in_EAX + 0x4c) != 0.0) {
      fVar1 = *(float *)(in_EAX + 0x48);
      uVar5 = 0;
      if (param_2 != 0) {
        pfVar3 = (float *)(in_EAX + 0x58);
        do {
          if (((1 << ((byte)uVar5 & 0x1f) | 0x33U) != 0) && (*pfVar3 <= fVar1)) {
            fVar1 = *pfVar3;
          }
          uVar5 = uVar5 + 1;
          pfVar3 = pfVar3 + 6;
        } while (uVar5 < param_2);
      }
      uVar5 = 0;
      if (param_2 != 0) {
        pfVar3 = (float *)(in_EAX + 0x58);
        do {
          if (((1 << ((byte)uVar5 & 0x1f) | 0x33U) != 0) && (fVar1 < *pfVar3)) {
            *pfVar3 = *(float *)(in_EAX + 0x4c) * fVar1 +
                      (1.0 - *(float *)(in_EAX + 0x4c)) * *pfVar3;
          }
          uVar5 = uVar5 + 1;
          pfVar3 = pfVar3 + 6;
        } while (uVar5 < param_2);
      }
    }
    local_8 = 0;
    if (param_2 != 0) {
      pfVar3 = (float *)(in_EAX + 0x5c);
      iVar7 = param_4 - (int)param_5;
      piVar6 = param_5;
      do {
        fVar1 = pfVar3[-1];
        iVar4 = *(int *)(iVar7 + (int)piVar6) + param_1 * 4;
        iVar2 = *piVar6 + param_1 * 4;
        if (*pfVar3 == fVar1) {
          if (fVar1 == 0.0) {
            FUN_0091f259(iVar2,param_3 << 2);
          }
          else if (fVar1 == 1.0) {
            FUN_009123f0(iVar2,iVar4,param_3);
          }
          else {
            FUN_0091240f(iVar2,iVar4,param_3,fVar1);
          }
        }
        else {
          FUN_00912431(iVar2,iVar4,param_3,*pfVar3,fVar1);
        }
        local_8 = local_8 + 1;
        pfVar3 = pfVar3 + 6;
        piVar6 = piVar6 + 1;
      } while (local_8 < param_2);
    }
  }
  return;
}

