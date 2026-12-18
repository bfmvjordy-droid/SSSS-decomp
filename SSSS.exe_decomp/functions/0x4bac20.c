// rea decompile_all
// name: FUN_004bac20
// address: 0x4bac20
// body: available
// range: 0x4bac20-0x4bae9c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004bac20(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(in_EAX + 0xa68);
  iVar2 = *(int *)(in_EAX + 0xa6c);
  if (*(int *)(iVar2 + 0x10) != *(int *)(iVar1 + 0x10)) {
    *(int *)(iVar2 + 0x10) = *(int *)(iVar1 + 0x10);
    piVar3 = *(int **)(in_EAX + 0x49c);
    pcVar4 = *(code **)(*piVar3 + 0xe4);
    if (*(char **)(iVar1 + 0x10) ==
        "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
       ) {
      uVar5 = 0x1b;
    }
    else {
      (*pcVar4)(piVar3,0x1b,1);
      (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
                (*(int **)(in_EAX + 0x49c),0xab,*(uint *)(iVar1 + 0x10) >> 5 & 7);
      (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
                (*(int **)(in_EAX + 0x49c),0xd1,*(uint *)(iVar1 + 0x10) >> 0x15 & 7);
      (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
                (*(int **)(in_EAX + 0x49c),0x13,*(uint *)(iVar1 + 0x10) & 0x1f);
      (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
                (*(int **)(in_EAX + 0x49c),0x14,*(undefined1 *)(iVar1 + 0x11));
      if ((*(char *)(iVar1 + 0x11) != *(char *)(iVar1 + 0x13)) ||
         (((*(uint *)(iVar1 + 0x10) >> 0x10 ^ *(uint *)(iVar1 + 0x10)) & 0x1f) != 0)) {
        (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))(*(int **)(in_EAX + 0x49c),0xce,1);
        (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
                  (*(int **)(in_EAX + 0x49c),0xcf,*(ushort *)(iVar1 + 0x12) & 0x1f);
        (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
                  (*(int **)(in_EAX + 0x49c),0xd0,*(undefined1 *)(iVar1 + 0x13));
        goto LAB_004bad5b;
      }
      piVar3 = *(int **)(in_EAX + 0x49c);
      pcVar4 = *(code **)(*piVar3 + 0xe4);
      uVar5 = 0xce;
    }
    (*pcVar4)(piVar3,uVar5,0);
  }
LAB_004bad5b:
  if (*(int *)(iVar2 + 0x18) != *(int *)(iVar1 + 0x18)) {
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
              (*(int **)(in_EAX + 0x49c),0xf,*(undefined4 *)(iVar1 + 0x18));
  }
  if ((*(int *)(iVar2 + 0x1c) != *(int *)(iVar1 + 0x1c)) ||
     (*(int *)(iVar2 + 0x20) != *(int *)(iVar1 + 0x20))) {
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
              (*(int **)(in_EAX + 0x49c),0x19,*(undefined4 *)(iVar1 + 0x1c));
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
              (*(int **)(in_EAX + 0x49c),0x18,*(undefined4 *)(iVar1 + 0x20));
  }
  if (*(int *)(iVar2 + 0x14) != *(int *)(iVar1 + 0x14)) {
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
              (*(int **)(in_EAX + 0x49c),0xb5,-(uint)(*(int *)(iVar1 + 0x14) != 0) & 0x434f5441);
  }
  if ((((*(int *)(iVar2 + 0x24) != *(int *)(iVar1 + 0x24)) ||
       (*(int *)(iVar2 + 0x28) != *(int *)(iVar1 + 0x28))) ||
      (*(int *)(iVar2 + 0x2c) != *(int *)(iVar1 + 0x2c))) ||
     (*(int *)(iVar2 + 0x30) != *(int *)(iVar1 + 0x30))) {
    *(int *)(iVar2 + 0x24) = *(int *)(iVar1 + 0x24);
    *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar1 + 0x30);
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
              (*(int **)(in_EAX + 0x49c),0xa8,*(undefined4 *)(iVar1 + 0x24));
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
              (*(int **)(in_EAX + 0x49c),0xbe,*(undefined4 *)(iVar1 + 0x28));
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
              (*(int **)(in_EAX + 0x49c),0xbf,*(undefined4 *)(iVar1 + 0x2c));
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0xe4))
              (*(int **)(in_EAX + 0x49c),0xc0,*(undefined4 *)(iVar1 + 0x30));
  }
  return;
}

