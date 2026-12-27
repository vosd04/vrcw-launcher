#pragma once

#include <windows.h>

namespace FileAssociation
{
    //
    // True when .vrcw files currently open with this
    // executable.
    //
    bool IsRegistered();

    //
    // Registers or removes the per-user file association
    // for .vrcw files. Returns a Win32 error code
    // (ERROR_SUCCESS on success).
    //
    DWORD SetRegistered(
        bool registered);
}
