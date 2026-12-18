// rea decompile_all
// name: FUN_00414300
// address: 0x414300
// body: available
// range: 0x414300-0x4145c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00414300(int *param_1,uint *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  char *in_EDX;
  int local_20c;
  char local_208 [512];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_208 + 0x204);
  if (param_3 != (char *)0x0) {
    memset(local_208,0,0x200);
    strncpy(local_208,param_3,0x1ff);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    pcVar1 = strtok(local_208," \t\r\n");
    if (pcVar1 != (char *)0x0) {
      strncpy(in_EDX,pcVar1,0x20);
      pcVar1 = strtok((char *)0x0," \t\r\n");
      if (pcVar1 != (char *)0x0) {
        FUN_00416020(pcVar1);
        iVar2 = FUN_004152e0(pcVar1);
        *param_1 = iVar2;
        if (-1 < iVar2) {
          pcVar1 = strtok((char *)0x0," \t\r\n");
          if (pcVar1 == (char *)0x0) goto LAB_00414331;
          FUN_004160a0(pcVar1);
          iVar2 = FUN_00415990(pcVar1);
          *in_ECX = iVar2;
          if (-1 < iVar2) {
            pcVar1 = strtok((char *)0x0," \t\r\n");
            if (pcVar1 != (char *)0x0) {
              iVar2 = -1;
              local_20c = -1;
              do {
                if (*pcVar1 == '/') {
                  pcVar1 = pcVar1 + 1;
                  iVar2 = strncmp(pcVar1,"MtxP",4);
                  if (iVar2 == 0) {
                    local_20c = 0;
                  }
                  else {
                    iVar2 = strncmp(pcVar1,"GblP",4);
                    if (iVar2 == 0) {
                      local_20c = 1;
                    }
                    else {
                      iVar2 = strncmp(pcVar1,"VsP",4);
                      if (iVar2 == 0) {
                        local_20c = 2;
                      }
                      else {
                        iVar2 = strncmp(pcVar1,"PsP",4);
                        if (iVar2 == 0) {
                          local_20c = 3;
                        }
                      }
                    }
                  }
                  pcVar1 = strtok((char *)0x0," \t\r\n");
                  if (pcVar1 == (char *)0x0) goto LAB_004145b3;
                  iVar2 = local_20c;
                }
                if (iVar2 == 0) {
                  iVar3 = FUN_004745e0(pcVar1);
                  if (iVar3 < 0) goto LAB_004145b3;
                  *param_2 = *param_2 | 1 << ((byte)iVar3 & 0x1f);
                }
                else if (iVar2 == 1) {
                  iVar3 = FUN_00474620(pcVar1);
                  if (iVar3 < 0) goto LAB_004145b3;
                  param_2[1] = param_2[1] | 1 << ((byte)iVar3 & 0x1f);
                }
                else if (iVar2 == 2) {
                  iVar3 = FUN_00474660(pcVar1);
                  if (iVar3 < 0) goto LAB_004145b3;
                  param_2[(iVar3 >> 5) + 2] = param_2[(iVar3 >> 5) + 2] | 1 << ((byte)iVar3 & 0x1f);
                }
                else {
                  if ((iVar2 != 3) || (iVar3 = FUN_004746a0(pcVar1), iVar3 < 0)) goto LAB_004145b3;
                  param_2[(iVar3 >> 5) + 4] = param_2[(iVar3 >> 5) + 4] | 1 << ((byte)iVar3 & 0x1f);
                }
                pcVar1 = strtok((char *)0x0," \t\r\n");
              } while (pcVar1 != (char *)0x0);
            }
            __security_check_cookie(local_8 ^ (uint)(local_208 + 0x204));
            return;
          }
        }
LAB_004145b3:
        __security_check_cookie(local_8 ^ (uint)(local_208 + 0x204));
        return;
      }
    }
  }
LAB_00414331:
  __security_check_cookie(local_8 ^ (uint)(local_208 + 0x204));
  return;
}

