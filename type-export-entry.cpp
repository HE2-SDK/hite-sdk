#define EXPORTING_TYPES
#define RESOLVE_STATIC_VARIABLE(x) x

#include "hite-api/hite-api/hite-api.h"

template class hh::fnd::HandleManager<hh::fnd::Messenger>;
template class hh::fnd::Handle<hh::fnd::Messenger>;

template class hh::fnd::HandleManager<hh::game::GOComponent>;
template class hh::fnd::Handle<hh::game::GOComponent>;

template class hh::fnd::HandleManager<hh::snd::SoundPlaybackObject>;
template class hh::fnd::Handle<hh::snd::SoundPlaybackObject>;

template class app::gfx::FxParamManager::Interpolator<hh::needle::FxBloomParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxDOFParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxColorContrastParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxToneMapParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxCameraControlParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxShadowMapParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxShadowHeightMapParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxVolumetricShadowParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxScreenBlurParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxSSAOParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxSHLightFieldParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxLightScatteringParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxRLRParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxPlanarReflectionParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxOcclusionCapsuleParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxGodrayParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxScreenSpaceGodrayParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxHeatHazeParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxSceneEnvironmentParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxRenderOption>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxSGGIParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxTAAParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxEffectParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxAtmosphereParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxDensityParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxWindComputeParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxGpuEnvironmentParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxInteractiveWaveParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxChromaticAberrationParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxVignetteParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxTerrainMaterialBlendingParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxWeatherParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxColorAccessibilityFilterParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxCyberNoiseEffectParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::gfx::FxRenderTargetSetting>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxAntiAliasing>;
template class app::gfx::FxParamManager::Interpolator<hh::gfx::StageCommonAtmosphereParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxLODParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxDetailParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::needle::FxDynamicResolutionParameter>;
template class app::gfx::FxParamManager::Interpolator<hh::gfx::StageCommonTimeProgressParameter>;
