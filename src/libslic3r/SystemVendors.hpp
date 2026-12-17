#pragma once

#include <string_view>

namespace Slic3r {

// Applies to the built-in catalog and updates. Older installed profiles may
// still supply parent settings for user presets and imported projects.
inline bool is_supported_system_vendor(std::string_view id)
{
    return id == "HIM" || id == "Custom" || id == "OrcaFilamentLibrary";
}

} // namespace Slic3r
