// rea decompile_all
// name: FUN_008e97ff
// address: 0x8e97ff
// body: available
// range: 0x8e97ff-0x8e9a39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e97ff(undefined4 param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int local_3c [9];
  float local_18 [4];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_18 + 5));
  iVar6 = 0;
  iVar4 = 0;
  if (0 < *param_3) {
    piVar3 = param_3 + 9;
    do {
      iVar4 = iVar4 + 1;
      piVar3[-8] = 0;
      *piVar3 = 0x3f800000;
      piVar3 = piVar3 + 1;
    } while (iVar4 < *param_3);
  }
  if (param_2 != (float *)0x0) {
    local_3c[5] = 2;
    local_3c[6] = 2;
    local_3c[7] = 0;
    local_3c[8] = 1;
    local_3c[1] = 4;
    local_3c[2] = 0;
    local_3c[3] = 1;
    local_3c[4] = 5;
    iVar4 = 0;
    do {
      *(undefined4 *)((int)local_18 + iVar4) =
           *(undefined4 *)(&DAT_01b03ac0 + *(int *)((int)local_3c + iVar4 + 4) * 4);
      iVar4 = iVar4 + 4;
    } while (iVar4 < 0x10);
    if (0 < *param_3) {
      pfVar5 = (float *)(param_3 + 9);
      do {
        fVar1 = *(float *)(&DAT_01b03ac0 + local_3c[iVar6 + *param_3 * 2 + 3] * 4) + *param_2;
        if (param_2[1] < 0.0) {
          fVar1 = fVar1 + 180.0;
        }
        for (; 180.0 < fVar1; fVar1 = fVar1 - 360.0) {
        }
        for (; fVar1 < -180.0; fVar1 = fVar1 + 360.0) {
        }
        if ((fVar1 < local_18[0]) || (local_18[1] <= fVar1)) {
          if ((fVar1 < local_18[1]) || (local_18[2] <= fVar1)) {
            if ((local_18[2] <= fVar1) && (fVar1 < local_18[3])) {
              pfVar5[-8] = 1.0;
              fVar1 = (fVar1 - local_18[2]) / (local_18[3] - local_18[2]);
              goto LAB_008e99e0;
            }
            fVar2 = (local_18[0] - -180.0) + (180.0 - local_18[3]);
            if (local_18[0] < fVar1) {
              if ((NAN(local_18[3]) || NAN(fVar1)) || local_18[3] < fVar1 == (local_18[3] == fVar1))
              {
                fVar1 = 0.0;
              }
              else {
                fVar1 = fVar2 - (fVar1 - local_18[3]);
              }
            }
            else {
              fVar1 = local_18[0] - fVar1;
            }
            pfVar5[-8] = (fVar1 / fVar2) * 2.0 - 1.0;
            fVar1 = 0.70794576;
            goto LAB_008e99e6;
          }
          pfVar5[-8] = ((fVar1 - local_18[1]) / (local_18[2] - local_18[1])) * 2.0 - 1.0;
          *pfVar5 = 1.0;
        }
        else {
          pfVar5[-8] = -1.0;
          fVar1 = 1.0 - (fVar1 - local_18[0]) / (local_18[1] - local_18[0]);
LAB_008e99e0:
          fVar1 = 1.0 - fVar1 * 0.29205424;
LAB_008e99e6:
          *pfVar5 = fVar1;
        }
        iVar6 = iVar6 + 1;
        pfVar5 = pfVar5 + 1;
      } while (iVar6 < *param_3);
    }
  }
  iVar4 = FUN_008e953c(param_1,local_3c,0);
  if (iVar4 != 0) {
    param_3[1] = local_3c[0];
  }
  iVar4 = FUN_008e9574(param_1,local_3c,0);
  if (iVar4 != 0) {
    param_3[2] = local_3c[0];
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_18 + 5));
  return;
}

