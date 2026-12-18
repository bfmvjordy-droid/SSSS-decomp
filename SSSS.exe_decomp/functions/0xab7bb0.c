// rea decompile_all
// name: FUN_00ab7bb0
// address: 0xab7bb0
// body: available
// range: 0xab7bb0-0xab7c85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00ab7bb0(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint local_48;
  undefined1 local_44 [4];
  char *local_40;
  char *local_3c [5];
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pcVar1 = "hkSphereMotion";
  local_40 = "hkSphereMotion";
  local_3c[0] = "MOTION_SPHERE_INERTIA";
  local_3c[1] = "hkStabilizedSphereMotion";
  local_3c[2] = "MOTION_STABILIZED_SPHERE_INERTIA";
  local_3c[3] = "hkBoxMotion";
  local_3c[4] = "MOTION_BOX_INERTIA";
  local_28 = "hkStabilizedBoxMotion";
  local_24 = "MOTION_STABILIZED_BOX_INERTIA";
  local_20 = "hkKeyframedRigidMotion";
  local_1c = "MOTION_KEYFRAMED";
  local_18 = "hkFixedRigidMotion";
  local_14 = "MOTION_FIXED";
  local_10 = "hkThinBoxMotion";
  local_c = "MOTION_THIN_BOX_INERTIA";
  local_8 = 0;
  local_4 = 0;
  pcVar4 = "MOTION_INVALID";
  iVar3 = 0;
  do {
    iVar2 = FUN_009ce570(pcVar1,param_1);
    if (iVar2 == 0) {
      pcVar4 = local_3c[iVar3 * 2];
      break;
    }
    pcVar1 = local_3c[iVar3 * 2 + 1];
    iVar3 = iVar3 + 1;
  } while (pcVar1 != (char *)0x0);
  local_48 = 0;
  FUN_009dce20(local_44,pcVar4,&local_48);
  return local_48 & 0xff;
}

