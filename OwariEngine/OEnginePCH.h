#pragma once
#pragma once

// Windows / Win32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <Windows.h>
#include <wrl/client.h>

// DirectX 12 & Math
#include <d3d12.h>
#include <dxgi1_6.h>
#include <DirectXMath.h>
// Uncomment once you add Vendor/DirectX-Headers:
// #include <d3dx12.h>

// Heavy C++ Standard Library (STL) headers
#include <cstdint>
#include <cassert>
#include <memory>
#include <string>
#include <string_view>
#include <vector>
#include <array>
#include <span>
#include <unordered_map>
#include <algorithm>
#include <functional>
#include <format>
#include <filesystem>
#include <stdexcept>