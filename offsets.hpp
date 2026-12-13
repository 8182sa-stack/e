
#include <cstdint>
#include <string>
namespace Offsets {
    inline std::string ClientVersion = "version-70bb79661b974de9";

    namespace FakeDataModel {
        inline constexpr uintptr_t Pointer = 0x9b1ef88;
        inline constexpr uintptr_t RealDataModel = 0x1f8;
    }
    namespace TaskScheduler {
        inline constexpr uintptr_t Pointer = 0x9aae938;
        inline constexpr uintptr_t JobStart = 0xc8;
        inline constexpr uintptr_t JobEnd = 0xd0;
        inline constexpr uintptr_t JobName = 0x18;
    }
    namespace VisualEngine {
        inline constexpr uintptr_t Pointer = 0x8d17838;
        inline constexpr uintptr_t FakeDataModel = 0xaf0;
    }
    namespace RenderJob {
        inline constexpr uintptr_t RenderView = 0x1e0;
        inline constexpr uintptr_t FakeDataModel = 0x38;
        inline constexpr uintptr_t RealDataModel = 0x1f0;
    }
    namespace RenderView { inline constexpr uintptr_t VisualEngine = 0x0; }
    namespace Instance {
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t Name = 0x0;
    }
    namespace Player {
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t ModelInstance = 0x2d0;
        inline constexpr uintptr_t Team = 0x310;
        inline constexpr uintptr_t UserId = 0xb8;
    }
    namespace Humanoid {
        inline constexpr uintptr_t Health = 0x184;
        inline constexpr uintptr_t MaxHealth = 0x1a0;
        inline constexpr uintptr_t HumanoidRootPart = 0x460;
        inline constexpr uintptr_t Jump = 0x1d4;
    }
    namespace BasePart {
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t Transparency = 0x118;
    }
    namespace Primitive {
        inline constexpr uintptr_t Position = 0xd4;
        inline constexpr uintptr_t Rotation = 0xb0;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
    }
    namespace Tool { inline constexpr uintptr_t Enabled = 0x4b1; }
    namespace Camera {
        inline constexpr uintptr_t Rotation = 0xc0;
        inline constexpr uintptr_t Position = 0x0;
        inline constexpr uintptr_t FieldOfView = 0x128;
        inline constexpr uintptr_t ViewportSize = 0x2c4;
    }
    namespace Workspace { inline constexpr uintptr_t CurrentCamera = 0x4b0; }
    namespace DataModel { inline constexpr uintptr_t PlaceId = 0x1a8; }
}

}
