#pragma once
#include <ucsl/resources/effdb/v100.h>

namespace hh::animeff {
    using ucsl::resources::effdb::v100::EmitterSet;
    using ucsl::resources::effdb::v100::Emitter;
    using ucsl::resources::effdb::v100::EffdbData;

    class ResParticleLocation : public fnd::ManagedResource {
    public:
        csl::ut::StringMap<Emitter*> bindings;

        virtual void Load(void* data, size_t size) override;
        virtual void Unload() override {}

        Emitter* GetBindings() const;
        Emitter* GetBinding(unsigned int idx) const;

        MANAGED_RESOURCE_CLASS_DECLARATION(ResParticleLocation);
    };
}
