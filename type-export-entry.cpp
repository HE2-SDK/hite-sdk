#define EXPORTING_TYPES
#define RESOLVE_STATIC_VARIABLE(x) x

#include "hite-api/hite-api/hite-api.h"

template class hh::fnd::HandleManager<hh::fnd::Messenger>;
template class hh::fnd::Handle<hh::fnd::Messenger>;

template class hh::fnd::HandleManager<hh::game::GOComponent>;
template class hh::fnd::Handle<hh::game::GOComponent>;
