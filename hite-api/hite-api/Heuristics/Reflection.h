#pragma once

namespace heur::rfl {
    struct DecoConfigParam {
        csl::ut::Color8 clientColor;
        uint8_t windowAlpha;
        csl::ut::Color8 startGradationGuideColor;
        csl::ut::Color8 endGradationGuideColor;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(DecoConfigParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(DecoConfigParam* pInstance);
        static void Clean(DecoConfigParam* pInstance);
    };
}

namespace heur::rfl {
    struct DecoBlurParam {
        int32_t radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(DecoBlurParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(DecoBlurParam* pInstance);
        static void Clean(DecoBlurParam* pInstance);
    };
}

namespace heur::rfl {
    struct DecoGradationParam {
        enum class Orientation : int8_t {
            ORIENTATION_NONE = 0,
            ORIENTATION_HORIZONTAL = 1,
            ORIENTATION_VERTICAL = 2,
            ORIENTATION_DIAGONAL = 3,
        };

        Orientation orientation;
        int8_t srcPosX;
        int8_t srcPosY;
        int8_t dstPosX;
        int8_t dstPosY;
        csl::ut::Color8 srcColor;
        csl::ut::Color8 dstColor;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(DecoGradationParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(DecoGradationParam* pInstance);
        static void Clean(DecoGradationParam* pInstance);
    };
}

namespace heur::rfl {
    struct DecoDropShadowParam {
        csl::ut::Color8 color;
        uint8_t size;
        uint8_t spread;
        int8_t distanceX;
        int8_t distanceY;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(DecoDropShadowParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(DecoDropShadowParam* pInstance);
        static void Clean(DecoDropShadowParam* pInstance);
    };
}

namespace heur::rfl {
    struct DecoRimParam {
        csl::ut::Color8 color;
        int32_t thickness;
        int32_t offsetX;
        int32_t offsetY;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(DecoRimParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(DecoRimParam* pInstance);
        static void Clean(DecoRimParam* pInstance);
    };
}

namespace heur::rfl {
    struct DecoPassParam {
        heur::rfl::DecoDropShadowParam dropShadow;
        heur::rfl::DecoRimParam rim;
        heur::rfl::DecoGradationParam gradation;
        heur::rfl::DecoBlurParam blur;
        bool avoidEdgeArtifact;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(DecoPassParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(DecoPassParam* pInstance);
        static void Clean(DecoPassParam* pInstance);
    };
}

namespace heur::rfl {
    struct DecoTechParam {
        enum class DecoLayerBlendOp : int8_t {
            DECO_LAYER_BLEND_OP_BLEND = 0,
            DECO_LAYER_BLEND_OP_SUBTRACT_ALPHA = 1,
        };

        csl::ut::VariableString name;
        csl::ut::Color8 fontColor;
        heur::rfl::DecoGradationParam fontGradParam;
        DecoLayerBlendOp layerBlendOp;
        int32_t numPasses;
        heur::rfl::DecoPassParam passParams[5];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(DecoTechParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(DecoTechParam* pInstance);
        static void Clean(DecoTechParam* pInstance);
    };
}

namespace heur::rfl {
    struct DecoTechParams {
        heur::rfl::DecoTechParam params[512];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(DecoTechParams* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(DecoTechParams* pInstance);
        static void Clean(DecoTechParams* pInstance);
    };
}

namespace heur::rfl {
    struct StatsDataValue {
        enum class StatsType : int32_t {
            TYPE_INVALID = 0,
            TYPE_UINT64 = 1,
            TYPE_UINT32 = 2,
            TYPE_SINT32 = 3,
            TYPE_FLOAT = 4,
        };

        StatsType type;
        uint64_t value;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StatsDataValue* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StatsDataValue* pInstance);
        static void Clean(StatsDataValue* pInstance);
    };
}

namespace heur::rfl {
    struct StatsDataContainer {
        csl::ut::MoveArray<heur::rfl::StatsDataValue> data;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StatsDataContainer* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StatsDataContainer* pInstance);
        static void Clean(StatsDataContainer* pInstance);
    };
}

namespace hh::needle {
    struct FxSunPosAngle {
        float azimuthAngle;
        float elevationAngle;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSunPosAngle* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSunPosAngle* pInstance);
        static void Clean(FxSunPosAngle* pInstance);
    };
}

namespace hh::needle {
    struct FxSunPosEarth {
        float azimuthAngle;
        float latitude;
        float longitude;
        int32_t month;
        int32_t day;
        float time;
        bool enableAnimation;
        float animationSpeed;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSunPosEarth* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSunPosEarth* pInstance);
        static void Clean(FxSunPosEarth* pInstance);
    };
}

namespace hh::needle {
    struct FxSun {
        enum class SunPosType : int8_t {
            SUN_POS_TYPE_NONE = 0,
            SUN_POS_TYPE_ANGLE = 1,
            SUN_POS_TYPE_EARTH = 2,
        };

        float solarRadiusScale;
        SunPosType sunPosType;
        hh::needle::FxSunPosAngle posTypeAngle;
        hh::needle::FxSunPosEarth posTypeEarth;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSun* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSun* pInstance);
        static void Clean(FxSun* pInstance);
    };
}

namespace hh::needle {
    struct FxMoon {
        enum class MoonPosType : int8_t {
            MOON_POS_TYPE_NONE = 0,
            MOON_POS_TYPE_INV_SUN = 1,
            MOON_POS_TYPE_EARTH = 2,
        };

        MoonPosType moonPosType;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxMoon* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxMoon* pInstance);
        static void Clean(FxMoon* pInstance);
    };
}

namespace hh::needle {
    struct FxSkyCommon {
        enum class SkyModel : int8_t {
            BRUNETON = 0,
            SEBASTIEN = 1,
        };

        SkyModel skyModel;
        float illuminanceScale;
        bool enableScattering;
        float scatteringRatio;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSkyCommon* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSkyCommon* pInstance);
        static void Clean(FxSkyCommon* pInstance);
    };
}

namespace hh::needle {
    struct FxBrunetonSkyNight {
        float lunarIntensityInSky;
        float starIntensityInSky;
        float lunarIntensityInCloud;
        float lunarIntensity;
        float skyIntensity;
        csl::ut::Color8 lunarLightColor;
        csl::math::Vector4 lunarLightColorOffset;
        float lunarLightPower;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxBrunetonSkyNight* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxBrunetonSkyNight* pInstance);
        static void Clean(FxBrunetonSkyNight* pInstance);
    };
}

namespace hh::needle {
    struct FxBrunetonSky {
        float illuminanceScale;
        csl::ut::Color8 rayleighColor;
        csl::ut::Color8 lightColorScale;
        float miePhaseFunctionG;
        csl::ut::Color8 mieScatteringColor;
        float mieScatteringScale;
        csl::ut::Color8 mieAbsorptionColor;
        float mieAbsorptionScale;
        csl::ut::Color8 rayleighScatteringColor;
        float rayleighScatteringScale;
        csl::ut::Color8 groundAlbedo;
        csl::ut::Color8 groundIrradianceScale;
        csl::ut::Color8 cubemapColorScale;
        float cubemapColorAngleRatio;
        bool enableScattering;
        float scatteringRatio;
        hh::needle::FxBrunetonSkyNight night;
        bool enableLimitY;
        float debugSkyCubeIntensity;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxBrunetonSky* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxBrunetonSky* pInstance);
        static void Clean(FxBrunetonSky* pInstance);
    };
}

namespace hh::needle {
    struct FxSebastienSky {
        float miePhaseFunctionG;
        csl::ut::Color8 mieScatteringColor;
        csl::math::Vector4 mieScatteringColorOffset;
        float mieScatteringScale;
        csl::ut::Color8 mieAbsorptionColor;
        csl::math::Vector4 mieAbsorptionColorOffset;
        float mieAbsorptionScale;
        csl::ut::Color8 rayleighScatteringColor;
        csl::math::Vector4 rayleighScatteringColorOffset;
        float rayleighScatteringScale;
        csl::ut::Color8 groundAlbedo;
        csl::math::Vector4 groundAlbedoOffset;
        bool enableGround;
        int32_t numScatteringOrder;
        bool enableScattering;
        bool enableLimitY;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSebastienSky* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSebastienSky* pInstance);
        static void Clean(FxSebastienSky* pInstance);
    };
}

namespace hh::needle {
    struct FxCloudProcedural {
        csl::math::Vector3 uvScale;
        csl::math::Vector3 colorGamma;
        csl::math::Vector3 colorScale;
        csl::math::Vector3 colorOffset;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxCloudProcedural* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxCloudProcedural* pInstance);
        static void Clean(FxCloudProcedural* pInstance);
    };
}

namespace hh::needle {
    struct FxCloudBlendParameter {
        bool enable;
        float probability;
        float cloudiness;
        hh::needle::FxCloudProcedural proceduralCloud;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxCloudBlendParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxCloudBlendParameter* pInstance);
        static void Clean(FxCloudBlendParameter* pInstance);
    };
}

namespace heur::rfl {
    struct FxCloudParameter {
        bool enable;
        bool enableAnimation;
        float animationFrame;
        float animationSpeed;
        float animationAngle;
        float animationSpeedCirrus;
        float animationAngleCirrus;
        float skyHorizonOffset;
        float cloudStartHeight;
        float cloudCoverageSpeed;
        float cloudTypeSpeed;
        float cloudWetnessSpeed;
        float miePhaseFunctionG;
        float silverIntensity;
        float silverSpread;
        float scale;
        float density;
        float densityThreshold;
        csl::ut::Color8 cloudsExtinctionColor1;
        csl::math::Vector4 cloudsExtinctionColor1Offset;
        csl::ut::Color8 cloudsExtinctionColor2;
        csl::math::Vector4 cloudsExtinctionColor2Offset;
        csl::ut::Color8 cloudsExtinctionColor3;
        csl::math::Vector4 cloudsExtinctionColor3Offset;
        float cloudExtinctionBlend;
        bool enableShadow;
        int32_t shadowCoverage;
        float shadowValueMin;
        hh::needle::FxCloudBlendParameter blendParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxCloudParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxCloudParameter* pInstance);
        static void Clean(FxCloudParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxCrepuscularRay {
        bool enable;
        float density;
        float decay;
        float weight;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxCrepuscularRay* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxCrepuscularRay* pInstance);
        static void Clean(FxCrepuscularRay* pInstance);
    };
}

namespace hh::needle {
    struct FxManualHeightFog {
        csl::math::Vector3 sunColor;
        csl::math::Vector3 ambColor;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxManualHeightFog* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxManualHeightFog* pInstance);
        static void Clean(FxManualHeightFog* pInstance);
    };
}

namespace hh::needle {
    struct FxHeightFog {
        bool enable;
        bool enableFogMap;
        float heightScale;
        float distanceOffset;
        float distanceScale;
        csl::math::Vector3 rayleighScale;
        csl::math::Vector3 mieScale;
        float noiseBlend;
        float noiseScale;
        float noiseDistance;
        float animationSpeed;
        float animationAngle;
        bool isAtmospheric;
        hh::needle::FxManualHeightFog manualFog;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxHeightFog* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxHeightFog* pInstance);
        static void Clean(FxHeightFog* pInstance);
    };
}

namespace hh::needle {
    struct FxAtmosphereParameter {
        bool enable;
        hh::needle::FxSun sunParam;
        hh::needle::FxMoon moonParam;
        hh::needle::FxSkyCommon commonSkyParam;
        hh::needle::FxBrunetonSky brunetonSkyParam;
        hh::needle::FxSebastienSky sebastienSkyParam;
        heur::rfl::FxCloudParameter cloudParam;
        hh::needle::FxCrepuscularRay crepuscularRayParam;
        hh::needle::FxHeightFog heightFogParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxAtmosphereParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxAtmosphereParameter* pInstance);
        static void Clean(FxAtmosphereParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxCloudShadowParameter {
        bool enableShadow;
        int32_t shadowCoverage;
        float shadowValueMin;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxCloudShadowParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxCloudShadowParameter* pInstance);
        static void Clean(FxCloudShadowParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxDensityDebugParameter {
        bool underSelect;
        float factor;
        float unit[32];
        int8_t chunk[32];
        float lodAddition;
        int32_t chunkAddition;
        float drawLimitLenght;
        bool drawCallReduction;
        bool enableDither;
        int32_t ditherGrass;
        int32_t ditherOther;
        int32_t ditherPreComputeGrass;
        int32_t ditherPreComputeOther;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxDensityDebugParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxDensityDebugParameter* pInstance);
        static void Clean(FxDensityDebugParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxDensityLodParameter {
        float lodRatio;
        float lodRise;
        float lodDecrease;
        float lodThreshold;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxDensityLodParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxDensityLodParameter* pInstance);
        static void Clean(FxDensityLodParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxDensityParameter {
        enum class PlacementType : int8_t {
            CirclePacking = 0,
            RandomPos = 1,
            PT_COUNT = 2,
        };

        enum class ShadowCullingType : int8_t {
            Normal = 0,
            AabbUpScale2 = 1,
            ShadowFrustum = 2,
        };

        bool enable;
        bool precomputeEnable;
        bool cameraUpdate;
        PlacementType placement;
        float placementScale;
        bool alphaEnable;
        float alphaThreshold;
        float alphaScale;
        bool complementEnable;
        bool disableCut;
        ShadowCullingType shadowCulling;
        bool occlusionCulling;
        float occlusionSize;
        float occlusionShadowSize;
        float occlusionBias;
        hh::needle::FxDensityLodParameter lodParam;
        hh::needle::FxDensityDebugParameter debugParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxDensityParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxDensityParameter* pInstance);
        static void Clean(FxDensityParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxDensityWindParameter {
        float windDir;
        float windPower;
        float windLenght;
        float windSpeed;
        float windRalenght;
        float windRaamp;
        float windRalevel;
        float windRtpower;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxDensityWindParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxDensityWindParameter* pInstance);
        static void Clean(FxDensityWindParameter* pInstance);
    };
}

namespace hh::gfx {
    struct FxDentParameter {
        bool enable;
        float simRadius;
        float dentDepth;
        float normalIntensity;
        float edgeBulge;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxDentParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxDentParameter* pInstance);
        static void Clean(FxDentParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxLightScatteringParameter {
        bool enable;
        csl::math::Vector3 color;
        float inScatteringScale;
        csl::math::Vector3 betaRayleigh;
        float betaMie;
        float g;
        float znear;
        float zfar;
        float depthScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxLightScatteringParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxLightScatteringParameter* pInstance);
        static void Clean(FxLightScatteringParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxCyberNoiseEffectParameter {
        bool enable;
        float tileX;
        float tileY;
        float tileScrollSpeed;
        float noiseScrollSpeed;
        float thresholdSpeed;
        float thredholdMin;
        float thredholdMax;
        float selectRate;
        float scanLineRSpeed;
        float scanLineRBlend;
        float scanLineGSpeed;
        float scanLineGBlend;
        float rgbLineScale;
        float rgbLineBlend;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxCyberNoiseEffectParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxCyberNoiseEffectParameter* pInstance);
        static void Clean(FxCyberNoiseEffectParameter* pInstance);
    };
}

namespace hh::gfx {
    struct FxRenderTargetSetting {
        enum class DOFRenderTargetSize : int32_t {
            DOF_RTSIZE_FULL_SCALE = 0,
            DOF_RTSIZE_HALF_SCALE = 1,
            DOF_RTSIZE_QUARTER_SCALE = 2,
            DOF_RTSIZE_COUNT = 3,
            DOF_RTSIZE_INVALID = 3,
        };

        DOFRenderTargetSize dofRenderTargetScale;
        int32_t shadowMapWidth;
        int32_t shadowMapHeight;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxRenderTargetSetting* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxRenderTargetSetting* pInstance);
        static void Clean(FxRenderTargetSetting* pInstance);
    };
}

namespace heur::rfl {
    struct HourMinuteData {
        uint8_t hour;
        uint8_t minute;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(HourMinuteData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(HourMinuteData* pInstance);
        static void Clean(HourMinuteData* pInstance);
    };
}

namespace hh::needle {
    struct DebugScreenOption {
        enum class ChannelMode : int8_t {
            CHANNELMODE_RGB = 0,
            CHANNELMODE_RRR = 1,
            CHANNELMODE_GGG = 2,
            CHANNELMODE_BBB = 3,
            CHANNELMODE_AAA = 4,
            CHANNELMODE_RG = 5,
            CHANNELMODE_BA = 6,
        };

        enum class DebugScreenType : int8_t {
            DEBUG_SCREEN_GBUFFER0 = 0,
            DEBUG_SCREEN_GBUFFER1 = 1,
            DEBUG_SCREEN_GBUFFER2 = 2,
            DEBUG_SCREEN_GBUFFER3 = 3,
            DEBUG_SCREEN_DEPTHBUFFER = 4,
            DEBUG_SCREEN_CSM0 = 5,
            DEBUG_SCREEN_CSM1 = 6,
            DEBUG_SCREEN_CSM2 = 7,
            DEBUG_SCREEN_CSM3 = 8,
            DEBUG_SCREEN_HDR = 9,
            DEBUG_SCREEN_BLOOM = 10,
            DEBUG_SCREEN_RLR = 11,
            DEBUG_SCREEN_GODRAY = 12,
            DEBUG_SCREEN_SSAO = 13,
            DEBUG_SCREEN_CSM_CACHE0 = 14,
            DEBUG_SCREEN_CSM_CACHE1 = 15,
            DEBUG_SCREEN_CSM_CACHE2 = 16,
            DEBUG_SCREEN_CSM_CACHE3 = 17,
            DEBUG_SCREEN_CSM_CACHE4 = 18,
            DEBUG_SCREEN_CSM_CACHE5 = 19,
            DEBUG_SCREEN_CUSTOM0 = 20,
            DEBUG_SCREEN_CUSTOM1 = 21,
            DEBUG_SCREEN_CUSTOM2 = 22,
            DEBUG_SCREEN_CUSTOM3 = 23,
        };

        enum class ErrorCheckType : int8_t {
            ERROR_CHECK_NONE = 0,
            ERROR_CHECK_NAN = 1,
            ERROR_CHECK_ALBEDO = 2,
            ERROR_CHECK_NORMAL = 3,
        };

        enum class VisualizeMode : int8_t {
            DEFAULT = 0,
            HEATMAP_TYPE0 = 1,
            HEATMAP_TYPE1 = 2,
            HEATMAP_TYPE2 = 3,
            VECTOR2D_TYPE0 = 4,
            VECTOR2D_TYPE1 = 5,
            VECTOR2D_TYPE2 = 6,
        };

        bool enable;
        bool fullScreen;
        ChannelMode channelMode;
        float min;
        float max;
        int32_t renderTargetType;
        int32_t depthTargetType;
        DebugScreenType screenType;
        ErrorCheckType errorCheck;
        VisualizeMode visualizeMode;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(DebugScreenOption* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(DebugScreenOption* pInstance);
        static void Clean(DebugScreenOption* pInstance);
    };
}

namespace heur::rfl {
    struct GlobalUserParamOption {
        bool enable;
        csl::math::Vector4 value;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GlobalUserParamOption* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GlobalUserParamOption* pInstance);
        static void Clean(GlobalUserParamOption* pInstance);
    };
}

namespace hh::needle {
    struct FxRenderOption {
        enum class DebugViewType : int8_t {
            DEBUG_VIEW_DEFAULT = 0,
            DEBUG_VIEW_DIR_DIFFUSE = 1,
            DEBUG_VIEW_DIR_SPECULAR = 2,
            DEBUG_VIEW_AMB_DIFFUSE = 3,
            DEBUG_VIEW_AMB_SPECULAR = 4,
            DEBUG_VIEW_ONLY_IBL = 5,
            DEBUG_VIEW_ONLY_IBL_SURF_NORMAL = 6,
            DEBUG_VIEW_SHADOW = 7,
            DEBUG_VIEW_WHITE_ALBEDO = 8,
            DEBUG_VIEW_WHITE_ALBEDO_NO_AO = 9,
            DEBUG_VIEW_USER0 = 10,
            DEBUG_VIEW_USER1 = 11,
            DEBUG_VIEW_USER2 = 12,
            DEBUG_VIEW_USER3 = 13,
            DEBUG_VIEW_ALBEDO = 14,
            DEBUG_VIEW_ALBEDO_CHECK_OUTLIER = 15,
            DEBUG_VIEW_OPACITY = 16,
            DEBUG_VIEW_NORMAL = 17,
            DEBUG_VIEW_ROUGHNESS = 18,
            DEBUG_VIEW_AMBIENT = 19,
            DEBUG_VIEW_CAVITY = 20,
            DEBUG_VIEW_REFLECTANCE = 21,
            DEBUG_VIEW_METALLIC = 22,
            DEBUG_VIEW_LOCAL_LIGHT = 23,
            DEBUG_VIEW_SCATTERING_FEX = 24,
            DEBUG_VIEW_SCATTERING_LIN = 25,
            DEBUG_VIEW_SSAO = 26,
            DEBUG_VIEW_RLR = 27,
            DEBUG_VIEW_IBL_DIFFUSE = 28,
            DEBUG_VIEW_IBL_SPECULAR = 29,
            DEBUG_VIEW_ENV_BRDF = 30,
            DEBUG_VIEW_WORLD_POSITION = 31,
            DEBUG_VIEW_SHADING_MODEL_ID = 32,
            DEBUG_VIEW_IBL_CAPTURE = 33,
            DEBUG_VIEW_IBL_SKY_TERRAIN = 34,
            DEBUG_VIEW_WRITE_DEPTH_TO_ALPHA = 35,
            DEBUG_VIEW_SMOOTHNESS = 36,
            DEBUG_VIEW_OCCLUSION_CAPSULE = 37,
            DEBUG_VIEW_PROBE = 38,
            DEBUG_VIEW_COUNT = 39,
            DEBUG_VIEW_INVALID = 39,
        };

        enum class LocalLightCullingType : int8_t {
            LOCAL_LIGHT_CULLING_TYPE_NONE = 0,
            LOCAL_LIGHT_CULLING_TYPE_CPU_TILE = 1,
            LOCAL_LIGHT_CULLING_TYPE_GPU_TILE = 2,
            LOCAL_LIGHT_CULLING_TYPE_GPU_CLUSTER = 3,
            LOCAL_LIGHT_CULLING_TYPE_COUNT = 4,
            LOCAL_LIGHT_CULLING_TYPE_DEFAULT = 0,
        };

        enum class TextureViewType : int8_t {
            TEXTURE_VIEW_NONE = 0,
            TEXTURE_VIEW_DEPTH = 1,
            TEXTURE_VIEW_LUMINANCE = 2,
            TEXTURE_VIEW_DOF_BOKEH = 3,
            TEXTURE_VIEW_DOF_BOKEH_NEAR = 4,
            TEXTURE_VIEW_SSAO_SOURCE = 5,
            TEXTURE_VIEW_DOWNSAMPLE = 6,
            TEXTURE_VIEW_COUNT = 7,
        };

        enum class AmbientSpecularType : int8_t {
            AMBIENT_SPECULAR_NONE = 0,
            AMBIENT_SPECULAR_SG = 1,
            AMBIENT_SPECULAR_IBL = 2,
            AMBIENT_SPECULAR_BLEND = 3,
        };

        enum class DebugScreenView : int8_t {
            DEBUG_SCREEN_VIEW_DEFAULT = 0,
            DEBUG_SCREEN_VIEW_ALL_ENABLE = 1,
            DEBUG_SCREEN_VIEW_ALL_DISABLE = 2,
        };

        DebugViewType debugViewType;
        bool clearRenderTarget;
        bool enableDrawCubeProbe;
        bool enableDirectionalLight;
        bool enablePointLight;
        bool enableEffectDeformation;
        bool enableLitePostEffect;
        LocalLightCullingType localLightCullingType;
        float localLightScale;
        float shadowIBLAttenuation;
        int32_t maxCubeProbe;
        bool debugEnableDrawLocalLight;
        TextureViewType debugTextureViewType;
        bool debugEnableOutputTextureView;
        int32_t debugScreenshotResolutionHeight;
        float debugScreenshotDepthNear;
        float debugScreenshotDepthFar;
        AmbientSpecularType debugAmbientSpecularType;
        bool debugEnableSGGIVer2nd;
        bool debugEnableAOGI;
        hh::needle::DebugScreenOption debugScreen[16];
        DebugScreenView debugScreenView;
        bool enableMSAA;
        bool debugEnableDrawFrustumCullFrustum;
        bool debugEnableFixFrustumCullFrustum;
        int32_t debugDrawFrustumCullGroupSettingIndex;
        bool debugEnableOcclusionCullingView;
        int32_t debugOccluderVertThreshold;
        heur::rfl::GlobalUserParamOption globalUserParam[4];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxRenderOption* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxRenderOption* pInstance);
        static void Clean(FxRenderOption* pInstance);
    };
}

namespace hh::needle {
    struct FxSGGIParameter {
        float sgStartSmoothness;
        float sgEndSmoothness;
        float doStartSmoothness;
        float doEndSmoothness;
        float doOffset;
        float aoOffset;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSGGIParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSGGIParameter* pInstance);
        static void Clean(FxSGGIParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxRLRParameter {
        bool enable;
        bool traceSky;
        bool useTrans;
        bool usePenet;
        bool useQuat;
        bool useNormal;
        float rayMarchingCount;
        float planeNormalDist;
        float traceThreshold;
        float resolveReproj;
        float overrideRatio;
        float maxRoughness;
        float roughnessLevel;
        float uvOffsetScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxRLRParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxRLRParameter* pInstance);
        static void Clean(FxRLRParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxPlanarReflectionParameter {
        bool enable;
        csl::math::Vector4 plane;
        uint32_t width;
        uint32_t height;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxPlanarReflectionParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxPlanarReflectionParameter* pInstance);
        static void Clean(FxPlanarReflectionParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxBloomParameter {
        bool enable;
        float bloomScale;
        float sampleRadiusScale;
        int32_t blurQuality;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxBloomParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxBloomParameter* pInstance);
        static void Clean(FxBloomParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxManualExposureParameter {
        float exposureValue;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxManualExposureParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxManualExposureParameter* pInstance);
        static void Clean(FxManualExposureParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxAutoExposureParameter {
        enum class LUMINANCE_RANGE : int8_t {
            LUMINANCE_RANGE_CLAMP = 0,
            LUMINANCE_RANGE_CUTOFF = 1,
            LUMINANCE_RANGE_CUTOFF_PCT_RATE = 2,
            LUMINANCE_RANGE_CUTOFF_PCT_AREA = 3,
        };

        float middleGray;
        float lumMax;
        float lumMin;
        float cutMax;
        float cutMin;
        float pctMax;
        float pctMin;
        float adaptedRatio;
        LUMINANCE_RANGE luminanceRangeType;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxAutoExposureParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxAutoExposureParameter* pInstance);
        static void Clean(FxAutoExposureParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxCameraControlParameter {
        enum class Exposure : int8_t {
            EXPOSURE_MANUAL = 0,
            EXPOSURE_AUTO = 1,
        };

        Exposure exposureType;
        hh::needle::FxManualExposureParameter manualExposure;
        hh::needle::FxAutoExposureParameter autoExposure;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxCameraControlParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxCameraControlParameter* pInstance);
        static void Clean(FxCameraControlParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxToneMapParameterFilmic {
        float whitePoint;
        float toeStrength;
        float linearAngle;
        float linearStrength;
        float shoulderStrength;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxToneMapParameterFilmic* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxToneMapParameterFilmic* pInstance);
        static void Clean(FxToneMapParameterFilmic* pInstance);
    };
}

namespace hh::needle {
    struct FxToneMapParameterGT {
        float maxDisplayBrightness;
        float contrast;
        float linearSectionStart;
        float linearSectionLength;
        float black;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxToneMapParameterGT* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxToneMapParameterGT* pInstance);
        static void Clean(FxToneMapParameterGT* pInstance);
    };
}

namespace hh::needle {
    struct FxToneMapParameter {
        enum class Tonemap : int8_t {
            TONEMAP_DISNEY = 0,
            TONEMAP_FILMIC = 1,
            TONEMAP_ACES = 2,
            TONEMAP_GT = 3,
        };

        Tonemap tonemapType;
        hh::needle::FxToneMapParameterFilmic tonemapParamFilmic;
        hh::needle::FxToneMapParameterGT tonemapParamGT;
        bool updateLuminance;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxToneMapParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxToneMapParameter* pInstance);
        static void Clean(FxToneMapParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxColorContrastParameter {
        enum class LutIndex : int32_t {
            LUT_INDEX_DEFAULT = 0,
            LUT_INDEX_WB = 1,
            LUT_INDEX_USER_0 = 2,
            LUT_INDEX_USER_1 = 3,
            LUT_INDEX_USER_2 = 4,
            LUT_INDEX_USER_3 = 5,
            LUT_INDEX_USER_4 = 6,
            LUT_INDEX_USER_5 = 7,
            LUT_INDEX_COUNT = 8,
        };

        bool enable;
        float contrast;
        float dynamicRange;
        float crushShadows;
        float crushHilights;
        bool useLut;
        LutIndex lutIndex0;
        LutIndex lutIndex1;
        float blendRatio;
        float lutRatio;
        bool useHlsCorrection;
        float hlsHueOffset;
        float hlsLightnessOffset;
        float hlsSaturationOffset;
        int32_t hlsColorOffset[3];
        float hlsColorizeRate;
        float hlsColorizeHue;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxColorContrastParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxColorContrastParameter* pInstance);
        static void Clean(FxColorContrastParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxDOFParameter {
        enum class RenderTargetSize : int32_t {
            RTSIZE_FULL_SCALE = 0,
            RTSIZE_HALF_SCALE = 1,
            RTSIZE_QUARTER_SCALE = 2,
            RTSIZE_COUNT = 3,
            RTSIZE_INVALID = 3,
        };

        bool enable;
        bool useFocusLookAt;
        float foregroundBokehMaxDepth;
        float foregroundBokehStartDepth;
        float backgroundBokehStartDepth;
        float backgroundBokehMaxDepth;
        bool enableCircleDOF;
        float cocMaxRadius;
        float bokehRadiusScale;
        int32_t bokehSampleCount;
        float skyFocusDistance;
        float bokehBias;
        bool drawFocalPlane;
        RenderTargetSize rtScale;
        bool enableSWA;
        float swaFocus;
        float swaFocusRange;
        float swaNear;
        float swaFar;
        bool enableEnhancedForeBokeh;
        float foreBokehScale;
        float foreBokehMaxLuminance;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxDOFParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxDOFParameter* pInstance);
        static void Clean(FxDOFParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxShadowMapParameter {
        enum class ShadowRenderingType : int8_t {
            SHADOW_RENDERING_TYPE_SHADOW_MAP = 0,
            SHADOW_RENDERING_TYPE_PLANAR_PROJECTION = 1,
            SHADOW_RENDERING_TYPE_PLANAR_PROJECTION_SHADOW_MAP = 2,
            SHADOW_RENDERING_TYPE_MULTI_SHADOW_MAP = 3,
            SHADOW_RENDERING_TYPE_COUNT = 4,
        };

        enum class ShadowFilter : int8_t {
            SHADOW_FILTER_POINT = 0,
            SHADOW_FILTER_PCF = 1,
            SHADOW_FILTER_PCSS = 2,
            SHADOW_FILTER_ESM = 3,
            SHADOW_FILTER_MSM = 4,
            SHADOW_FILTER_VSM_POINT = 5,
            SHADOW_FILTER_VSM_LINEAR = 6,
            SHADOW_FILTER_VSM_ANISO_2 = 7,
            SHADOW_FILTER_VSM_ANISO_4 = 8,
            SHADOW_FILTER_VSM_ANISO_8 = 9,
            SHADOW_FILTER_VSM_ANISO_16 = 10,
            SHADOW_FILTER_COUNT = 11,
            SHADOW_FILTER_VSM_FIRST = 5,
            SHADOW_FILTER_VSM_LAST = 10,
        };

        enum class ShadowRangeType : int8_t {
            SHADOW_RANGE_TYPE_CAMERA_LOOKAT = 0,
            SHADOW_RANGE_TYPE_POSITION_MANUAL = 1,
            SHADOW_RANGE_TYPE_FULL_MANUAL = 2,
            SHADOW_RANGE_TYPE_COUNT = 3,
            SHADOW_RANGE_TYPE_DEFAULT = 0,
        };

        enum class FitProjection : int8_t {
            FIT_PROJECTION_TO_CASCADES = 0,
            FIT_PROJECTION_TO_SCENE = 1,
        };

        enum class FitNearFar : int8_t {
            FIT_NEARFAR_ZERO_ONE = 0,
            FIT_NEARFAR_AABB = 1,
            FIT_NEARFAR_SCENE_AABB = 2,
        };

        enum class PartitionType : int8_t {
            PARTITION_PSSM = 0,
            PARTITION_MANUAL = 1,
        };

        ShadowRenderingType renderingType;
        bool enable;
        ShadowFilter shadowFilter;
        ShadowRangeType shadowRangeType;
        FitProjection fitProjection;
        FitNearFar fitNearFar;
        PartitionType partitionType;
        float sceneRange;
        float sceneCenter[3];
        float manualLightPos[3];
        float pssmLambda;
        float cascadeOffset;
        int32_t cascadeLevel;
        float cascadeSplits[4];
        float cascadeBias[4];
        float bias;
        float offset;
        float normalBias;
        int32_t width;
        int32_t height;
        int32_t blurQuality;
        int32_t blurSize;
        float fadeoutDistance;
        float cascadeTransitionfadeDistance;
        bool enableCSMCache;
        float csmCacheMaxHeight;
        float csmCacheMinHeight;
        int32_t csmCacheMaxRenderPass;
        float csmCacheFixedFovy;
        float csmCacheLightDirectionThreshold;
        bool csmCacheParallaxCorrectionEnabled;
        float csmCacheParallaxCorrectionHorizontalBias;
        float csmCacheParallaxCorrectionVerticalBias;
        int32_t csmCacheFramesToRender[3];
        float csmCacheFadeLightElevationAngle;
        float csmCacheMinLightElevationAngle;
        csl::math::Matrix44 shadowCameraViewMatrix;
        csl::math::Matrix44 shadowCameraProjectionMatrix;
        float shadowCameraNearDepth;
        float shadowCameraFarDepth;
        float shadowCameraLookAtDepth;
        bool enableBackFaceShadow;
        bool enableShadowCamera;
        bool enableDrawSceneAABB;
        bool enableDrawShadowFrustum;
        bool enableDrawCascade;
        bool enableDrawCameraFrustum;
        bool enableDrawCSMCache;
        bool enableClearOnCSMCacheIsInvalidated;
        bool enablePauseCamera;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxShadowMapParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxShadowMapParameter* pInstance);
        static void Clean(FxShadowMapParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxShadowHeightMapParameter {
        bool enable;
        float bias;
        float distanceFalloff;
        float heightFalloffMinHeight;
        float heightFalloffDistance;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxShadowHeightMapParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxShadowHeightMapParameter* pInstance);
        static void Clean(FxShadowHeightMapParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxSSAO_Parameter {
        float intensity;
        float radius;
        float fadeoutDistance;
        float fadeoutRadius;
        float power;
        float bias;
        float occlusionDistance;
        float directLightingInfluence;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSSAO_Parameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSSAO_Parameter* pInstance);
        static void Clean(FxSSAO_Parameter* pInstance);
    };
}

namespace hh::needle {
    struct FxHBAO_Parameter {
        float hbaoPower;
        float hbaoBias;
        float hbaoRadius;
        float hbaoFalloff;
        float hbaoSteps;
        float hbaoGitter;
        int8_t hbaoRaycount;
        bool hbaoGiMaskEnable;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxHBAO_Parameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxHBAO_Parameter* pInstance);
        static void Clean(FxHBAO_Parameter* pInstance);
    };
}

namespace hh::needle {
    struct FxSSS_Parameter {
        float sssRayLength;
        int8_t sssRaycount;
        float sssBias;
        float sssIntensity;
        float sssDepthMin;
        float sssDepthMax;
        float sssLightDistance;
        float sssThickness;
        bool sssGiMaskEnable;
        float sssLimit;
        bool sssDitherEnable;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSSS_Parameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSSS_Parameter* pInstance);
        static void Clean(FxSSS_Parameter* pInstance);
    };
}

namespace hh::needle {
    struct FxSSAOParameter {
        enum class SSAOType : int8_t {
            SSAO = 0,
            HBAO = 1,
            HBAO_SSS = 2,
            SSS = 3,
            TYPE_COUNT = 4,
        };

        enum class RenderTargetSize : int8_t {
            RTSIZE_SAME_AS_FRAMEBUFFER = 0,
            RTSIZE_ONE_SECOND = 1,
            RTSIZE_ONE_FORTH = 2,
            RTSIZE_COUNT = 3,
        };

        enum class BLURType : int8_t {
            None = 1,
            Gauss2x2 = 2,
            Gauss3x3 = 3,
            Gauss4x4 = 4,
            Gauss5x5 = 5,
            Gauss6x6 = 6,
            Gauss7x7 = 7,
            Gauss8x8 = 8,
            Gauss9x9 = 9,
            Bilateral = 10,
            BLUR_COUNT = 11,
        };

        bool enable;
        SSAOType postType;
        RenderTargetSize renderTargetSize;
        BLURType blurStep;
        float bilateralThreshold;
        hh::needle::FxSSAO_Parameter ssaoParam;
        hh::needle::FxHBAO_Parameter hbaoParam;
        hh::needle::FxSSS_Parameter sssParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSSAOParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSSAOParameter* pInstance);
        static void Clean(FxSSAOParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxLightFieldMergeParameter {
        bool enable;
        float blendRatio;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxLightFieldMergeParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxLightFieldMergeParameter* pInstance);
        static void Clean(FxLightFieldMergeParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxSHLightFieldParameter {
        enum class DebugDrawType : int8_t {
            DEBUG_DRAW_NONE = 0,
            DEBUG_DRAW_ONLY_ENABLED = 1,
            DEBUG_DRAW_ALL = 2,
        };

        bool enable;
        DebugDrawType debugDrawType;
        bool showSkyVisibility;
        float debugProbeSize;
        csl::math::Vector3 multiplyColorUp;
        csl::math::Vector3 multiplyColorDown;
        float normalBias;
        hh::needle::FxLightFieldMergeParameter lfMerge;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSHLightFieldParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSHLightFieldParameter* pInstance);
        static void Clean(FxSHLightFieldParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxScreenBlurParameter {
        enum class BlurType : int8_t {
            BLURTYPE_PREV_SURFACE = 0,
            BLURTYPE_RADIAL = 1,
            BLURTYPE_CAMERA = 2,
            BLURTYPE_COUNT = 3,
        };

        enum class FocusType : int8_t {
            FOCUSTYPE_CENTER = 0,
            FOCUSTYPE_LOOKAT = 1,
            FOCUSTYPE_USER_SETTING = 2,
            FOCUSTYPE_COUNT = 3,
        };

        bool enable;
        BlurType blurType;
        float blurPower;
        FocusType focusType;
        csl::math::Vector3 focusPosition;
        float focusRange;
        float alphaSlope;
        int32_t sampleNum;
        bool singleDirectionOpt;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxScreenBlurParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxScreenBlurParameter* pInstance);
        static void Clean(FxScreenBlurParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxOcclusionCapsuleParameter {
        bool enable;
        bool enableOcclusion;
        csl::ut::Color8 occlusionColor;
        float occlusionPower;
        bool enableSpecularOcclusion;
        float specularOcclusionAlpha;
        float specularOcclusionPower;
        float specularOcclusionConeAngle;
        bool enableShadow;
        csl::ut::Color8 shadowColor;
        float shadowPower;
        float shadowConeAngle;
        float cullingDistance;
        bool enableManualLight;
        int32_t manualLightCount;
        csl::math::Vector3 manualLightPos[4];
        bool debugDraw;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxOcclusionCapsuleParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxOcclusionCapsuleParameter* pInstance);
        static void Clean(FxOcclusionCapsuleParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxEffectParameter {
        float lightFieldColorCoefficient;
        float invTonemapCoefficient;
        csl::math::Vector3 shadowColor;
        csl::math::Vector3 directionalLightOverwrite;
        float directionalLightIntensityOverwrite;
        bool overwriteDirectionalLight;
        float localLightIntensityScale;
        float lodDistances[8];
        bool enableVisualizeOverdraw;
        bool renderWireframe;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxEffectParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxEffectParameter* pInstance);
        static void Clean(FxEffectParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxScreenSpaceGodrayParameter {
        bool enable;
        float rayMarchingCount;
        float density;
        float decay;
        float threshold;
        float lumMax;
        float intensity;
        bool enableDither;
        csl::math::Vector3 lightPos;
        csl::math::Vector3 lightDir;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxScreenSpaceGodrayParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxScreenSpaceGodrayParameter* pInstance);
        static void Clean(FxScreenSpaceGodrayParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxGodrayVolumeTexture {
        bool enableVolumeTexture;
        float uvScale;
        float timeScale;
        float animationAngle;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxGodrayVolumeTexture* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxGodrayVolumeTexture* pInstance);
        static void Clean(FxGodrayVolumeTexture* pInstance);
    };
}

namespace hh::needle {
    struct FxGodrayParameter {
        bool enable;
        bool isUseShadowmap;
        bool isVariableStep;
        csl::math::Matrix44 shadow;
        csl::math::Matrix34 box;
        csl::math::Vector3 color;
        float density;
        float anisotropy;
        float range;
        float rayMarchingCount;
        float rayMarchingStep;
        float shadowEdge;
        bool isScanFromBack;
        int32_t boxCount;
        bool isNewMode;
        hh::needle::FxGodrayVolumeTexture volumeTexture;
        float transparency;
        bool enable3d;
        float reProject3d;
        float logNear3d;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxGodrayParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxGodrayParameter* pInstance);
        static void Clean(FxGodrayParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxHeatHazeParameter {
        bool enable;
        float speed;
        float scale;
        float cycle;
        float nearDepth;
        float farDepth;
        float maxHeight;
        float parallaxCorrectFactor;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxHeatHazeParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxHeatHazeParameter* pInstance);
        static void Clean(FxHeatHazeParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxPuddleParameter {
        float heightThreshold;
        float slopeThreshold;
        float noiseScaleXZ;
        float noiseScaleY;
        float noiseThreshold;
        float noiseAttenuationRange;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxPuddleParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxPuddleParameter* pInstance);
        static void Clean(FxPuddleParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxWeatherParameter {
        float wetness;
        hh::needle::FxPuddleParameter puddle;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxWeatherParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxWeatherParameter* pInstance);
        static void Clean(FxWeatherParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxSceneEnvironmentParameter {
        float windRotationY;
        float windStrength;
        float windNoise;
        float windAmplitude;
        float windFrequencies[4];
        bool enableTreadGrass;
        csl::math::Vector4 grassLodDistance;
        bool enableHighLight;
        float highLightThreshold;
        float highLightObjectAmbientScale;
        float highLightObjectAlbedoHeighten;
        float highLightCharaAmbientScale;
        float highLightCharaAlbedoHeighten;
        float highLightCharaFalloffScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSceneEnvironmentParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSceneEnvironmentParameter* pInstance);
        static void Clean(FxSceneEnvironmentParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxTAAParameter {
        bool enableUpscaling;
        float jitterScale;
        float mipBias;
        float sharpnessPower;
        float baseWeight;
        float velocityVarianceBasedWeightBias;
        float colorSpaceClippingScale;
        float colorSpaceClippingScaleForStatic;
        float velocityVarianceMin;
        float velocityVarianceMax;
        bool debugVisualizeVelcotiyVariance;
        csl::math::Vector4 debug;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxTAAParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxTAAParameter* pInstance);
        static void Clean(FxTAAParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxChromaticAberrationParameter {
        bool enable;
        float offsetR;
        float offsetG;
        float offsetB;
        float curve;
        float scaleX;
        float scaleY;
        float centerX;
        float centerY;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxChromaticAberrationParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxChromaticAberrationParameter* pInstance);
        static void Clean(FxChromaticAberrationParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxVfImageCircleParameter {
        float centerX;
        float centerY;
        float scaleX;
        float scaleY;
        float scale;
        float rotation;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxVfImageCircleParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxVfImageCircleParameter* pInstance);
        static void Clean(FxVfImageCircleParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxVfLineParameter {
        float centerX;
        float centerY;
        float directionX;
        float directionY;
        float rotation;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxVfLineParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxVfLineParameter* pInstance);
        static void Clean(FxVfLineParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxVfDepthParameter {
        bool enable;
        float minPenumbraScale;
        float maxPenumbraScale;
        float bokehScale;
        float minDofOpacityScale;
        float maxDofOpacityScale;
        float minOpacityScale;
        float maxOpacityScale;
        float minOpacityDist;
        float maxOpacityDist;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxVfDepthParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxVfDepthParameter* pInstance);
        static void Clean(FxVfDepthParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxVignetteParameter {
        enum class GradationMode : int8_t {
            GRADATION_MODE_CIRCLE = 0,
            GRADATION_MODE_LINE = 1,
        };

        enum class BlendMode : int8_t {
            BLEND_MODE_ALPHA_BLEND = 0,
            BLEND_MODE_ADD = 1,
            BLEND_MODE_MUL = 2,
            BLEND_MODE_SCREEN = 3,
            BLEND_MODE_OVERLAY = 4,
        };

        bool enable;
        GradationMode gradationType;
        BlendMode blendMode;
        csl::math::Vector3 color;
        float opacity;
        hh::needle::FxVfImageCircleParameter imageCircle;
        hh::needle::FxVfLineParameter line;
        float penumbraScale;
        float intensity;
        hh::needle::FxVfDepthParameter depth;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxVignetteParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxVignetteParameter* pInstance);
        static void Clean(FxVignetteParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxWindComputeDebugParameter {
        bool debugEnable;
        bool debugSpace;
        bool debugGlobal;
        bool debugGlobalMap;
        bool debugSpaceAll;
        int32_t spaceIndex;
        float spaceThreshold;
        float min;
        float max;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxWindComputeDebugParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxWindComputeDebugParameter* pInstance);
        static void Clean(FxWindComputeDebugParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxWindComputeParameter {
        bool enableAll;
        bool enableDynamicWind;
        bool enableGlobalWind;
        float timeScale;
        float decreaseRate;
        csl::math::Vector3 globalWind;
        float globalWindPower;
        float globalWindSpeed;
        float globalWindOffset;
        csl::math::Vector3 globalSecondWind;
        float globalSecondWindPower;
        float globalSecondWindSpeed;
        float globalSecondWindOffset;
        csl::math::Vector3 globalWindMapSize;
        csl::math::Vector3 globalWindMapCenter;
        csl::math::Vector3 globalWindMapOffset;
        float globalWindMapPower;
        float globalWindMapTimeScale;
        hh::needle::FxWindComputeDebugParameter debugParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxWindComputeParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxWindComputeParameter* pInstance);
        static void Clean(FxWindComputeParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxTerrainMaterialBlendingParameter {
        bool enable;
        float blendPower;
        float blendHightPower;
        float cullingDistance;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxTerrainMaterialBlendingParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxTerrainMaterialBlendingParameter* pInstance);
        static void Clean(FxTerrainMaterialBlendingParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxInteractionDebugParameter {
        bool enable;
        bool collisionEnable;
        float threshold;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxInteractionDebugParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxInteractionDebugParameter* pInstance);
        static void Clean(FxInteractionDebugParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxInteractionParameter {
        bool enable;
        float power;
        float decrease;
        float timeScale;
        hh::needle::FxInteractionDebugParameter debug;
        float tremorPower;
        float tremorSpeed;
        float tremorScaleCriterion;
        float tremorScaleReduce;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxInteractionParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxInteractionParameter* pInstance);
        static void Clean(FxInteractionParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxGpuEnvironmentParameter {
        float grassDitherStart;
        float grassDitherEnd;
        hh::needle::FxInteractionParameter interaction;
        bool enableZoomBias;
        float zoomBias;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxGpuEnvironmentParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxGpuEnvironmentParameter* pInstance);
        static void Clean(FxGpuEnvironmentParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxInteractiveWaveParameter {
        bool enable;
        bool enableDebugDisplay;
        float waveDamping;
        float waveReduceRange;
        float waveSpeed;
        float simurationScale;
        float playerMaxSpeed;
        bool isInWaterDummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxInteractiveWaveParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxInteractiveWaveParameter* pInstance);
        static void Clean(FxInteractiveWaveParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxColorAccessibilityFilterParameter {
        enum class ColorblinidSimulationType : int8_t {
            COLORBLIND_SIM_NONE = 0,
            COLORBLIND_SIM_PROTANOPIA = 1,
            COLORBLIND_SIM_DEUTERANOPIA = 2,
            COLORBLIND_SIM_TRITANOPIA = 3,
            COLORBLIND_SIM_ALL = 4,
        };

        bool enable;
        float daltonizeFactor;
        float protanopiaFactor;
        float deuteranopiaFactor;
        float tritanopiaFactor;
        float brightness;
        float contrast;
        float maskIntensity[5];
        ColorblinidSimulationType simulationType;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxColorAccessibilityFilterParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxColorAccessibilityFilterParameter* pInstance);
        static void Clean(FxColorAccessibilityFilterParameter* pInstance);
    };
}

namespace hh::needle {
    struct NeedleFxParameter {
        hh::needle::FxRenderOption renderOption;
        hh::needle::FxSGGIParameter sggi;
        hh::needle::FxRLRParameter rlr;
        hh::needle::FxPlanarReflectionParameter planarReflection;
        hh::needle::FxBloomParameter bloom;
        hh::needle::FxCameraControlParameter cameraControl;
        hh::needle::FxToneMapParameter tonemap;
        hh::needle::FxColorContrastParameter colorContrast;
        hh::needle::FxLightScatteringParameter lightscattering;
        hh::needle::FxDOFParameter dof;
        hh::needle::FxShadowMapParameter shadowmap;
        hh::needle::FxShadowHeightMapParameter shadowHeightMap;
        hh::needle::FxSSAOParameter ssao;
        hh::needle::FxSHLightFieldParameter shlightfield;
        hh::needle::FxScreenBlurParameter blur;
        hh::needle::FxOcclusionCapsuleParameter occlusionCapsule;
        hh::needle::FxEffectParameter effect;
        hh::needle::FxScreenSpaceGodrayParameter ssGodray;
        hh::needle::FxGodrayParameter godray;
        hh::needle::FxHeatHazeParameter heatHaze;
        hh::needle::FxAtmosphereParameter atmosphere;
        hh::needle::FxWeatherParameter weather;
        hh::needle::FxSceneEnvironmentParameter sceneEnv;
        hh::needle::FxTAAParameter taa;
        hh::needle::FxDensityParameter density;
        hh::needle::FxChromaticAberrationParameter chromaticAberration;
        hh::needle::FxVignetteParameter vignette;
        hh::needle::FxWindComputeParameter wind;
        hh::needle::FxTerrainMaterialBlendingParameter terrainBlend;
        hh::needle::FxGpuEnvironmentParameter gpuEnvironment;
        hh::needle::FxInteractiveWaveParameter interactiveWave;
        hh::needle::FxCyberNoiseEffectParameter cyberNoise;
        hh::needle::FxColorAccessibilityFilterParameter colorAccessibility;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(NeedleFxParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(NeedleFxParameter* pInstance);
        static void Clean(NeedleFxParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxAntiAliasing {
        enum class AntiAliasingType : int8_t {
            AATYPE_NONE = 0,
            AATYPE_TAA = 1,
            AATYPE_FXAA = 2,
            AATYPE_SMAA = 3,
            AATYPE_LAST = 4,
        };

        enum class UpscaleType : int8_t {
            USTYPE_LINEAR = 0,
            USTYPE_FSR = 1,
            USTYPE_FSR_FAST = 2,
            USTYPE_FSR_EASU = 3,
            USTYPE_FSR_RCAS = 4,
        };

        AntiAliasingType aaType;
        UpscaleType usType;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxAntiAliasing* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxAntiAliasing* pInstance);
        static void Clean(FxAntiAliasing* pInstance);
    };
}

namespace hh::gfx {
    struct StageCommonAtmosphereParameter {
        float illuminanceScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StageCommonAtmosphereParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StageCommonAtmosphereParameter* pInstance);
        static void Clean(StageCommonAtmosphereParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxLODParameter {
        bool enableDebugDrawLayerRange;
        float layerRange[32];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxLODParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxLODParameter* pInstance);
        static void Clean(FxLODParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxDetailParameter {
        float detailDistance;
        float detailFadeRange;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxDetailParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxDetailParameter* pInstance);
        static void Clean(FxDetailParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxDynamicResolutionParameter {
        enum class Mode : int8_t {
            DISABLE = 0,
            ENABLE = 1,
            FIXED_RESOLUTION = 2,
        };

        Mode mode;
        float fixedResolutionRatio;
        float minResolutionRatio;
        float minTargetTimeDifference;
        float maxTargetTimeDifference;
        float increaseRate;
        float decreaseRate;
        float increaseMaxScaleDelta;
        float decreaseMaxScaleDelta;
        bool debugSineFluctuation;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxDynamicResolutionParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxDynamicResolutionParameter* pInstance);
        static void Clean(FxDynamicResolutionParameter* pInstance);
    };
}

namespace heur::rfl {
    struct TimeIntervalData {
        heur::rfl::HourMinuteData beginTime;
        heur::rfl::HourMinuteData endTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TimeIntervalData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TimeIntervalData* pInstance);
        static void Clean(TimeIntervalData* pInstance);
    };
}

namespace heur::rfl {
    struct ProgressTimePairData : heur::rfl::TimeIntervalData {
        float hourlyTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ProgressTimePairData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ProgressTimePairData* pInstance);
        static void Clean(ProgressTimePairData* pInstance);
    };
}

namespace hh::gfx {
    struct StageCommonTimeProgressParameter {
        bool enable;
        float solarRadiusScale;
        float azimuthAngle;
        float latitude;
        float longitude;
        int32_t month;
        int32_t day;
        float time;
        float hourlyTime;
        heur::rfl::ProgressTimePairData overrideSpeeds[8];
        heur::rfl::TimeIntervalData night;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StageCommonTimeProgressParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StageCommonTimeProgressParameter* pInstance);
        static void Clean(StageCommonTimeProgressParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxTerrainParameter {
        bool enableDrawGrid;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxTerrainParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxTerrainParameter* pInstance);
        static void Clean(FxTerrainParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxModelParameter {
        bool zprepass;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxModelParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxModelParameter* pInstance);
        static void Clean(FxModelParameter* pInstance);
    };
}

namespace hh::needle {
    struct NeedleFxSceneConfig {
        hh::gfx::FxRenderTargetSetting rendertarget;
        hh::needle::FxAntiAliasing antialiasing;
        hh::gfx::StageCommonAtmosphereParameter atmosphere;
        hh::needle::FxLODParameter lod;
        hh::needle::FxDetailParameter detail;
        hh::needle::FxDynamicResolutionParameter dynamicResolution;
        hh::gfx::StageCommonTimeProgressParameter timeProgress;
        hh::needle::FxTerrainParameter terrain;
        hh::needle::FxModelParameter modelParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(NeedleFxSceneConfig* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(NeedleFxSceneConfig* pInstance);
        static void Clean(NeedleFxSceneConfig* pInstance);
    };
}

namespace heur::rfl {
    struct TimeProgressAtmosphereParameter {
        hh::needle::FxSkyCommon commonSkyParam;
        hh::needle::FxBrunetonSky brunetonSkyParam;
        hh::needle::FxSebastienSky sebastienSkyParam;
        heur::rfl::FxCloudParameter cloudParam;
        hh::needle::FxCrepuscularRay crepuscularRayParam;
        hh::needle::FxHeightFog heightFogParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TimeProgressAtmosphereParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TimeProgressAtmosphereParameter* pInstance);
        static void Clean(TimeProgressAtmosphereParameter* pInstance);
    };
}

namespace heur::rfl {
    struct TimeProgressNeedleFxParam {
        bool enable;
        float time;
        hh::needle::FxBloomParameter bloom;
        hh::needle::FxCameraControlParameter cameraControl;
        hh::needle::FxCameraControlParameter cameraControlEvent;
        hh::needle::FxToneMapParameter tonemap;
        hh::needle::FxColorContrastParameter colorContrast;
        hh::needle::FxSHLightFieldParameter shlightfield;
        hh::needle::FxLightScatteringParameter lightscattering;
        hh::needle::FxEffectParameter effect;
        hh::needle::FxScreenSpaceGodrayParameter ssGodray;
        hh::needle::FxGodrayParameter godray;
        hh::needle::FxHeatHazeParameter heatHaze;
        heur::rfl::TimeProgressAtmosphereParameter atmosphere;
        hh::needle::FxWeatherParameter weather;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TimeProgressNeedleFxParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TimeProgressNeedleFxParam* pInstance);
        static void Clean(TimeProgressNeedleFxParam* pInstance);
    };
}

namespace heur::rfl {
    struct StageCommonParameter {
        float deadline;
        float deadFallTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StageCommonParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StageCommonParameter* pInstance);
        static void Clean(StageCommonParameter* pInstance);
    };
}

namespace heur::rfl {
    struct StageCameraParameter {
        float zNear;
        float zFar;
        float fovy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StageCameraParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StageCameraParameter* pInstance);
        static void Clean(StageCameraParameter* pInstance);
    };
}

namespace heur::rfl {
    struct StageTerrainPrecisionParameter {
        float heightRange;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StageTerrainPrecisionParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StageTerrainPrecisionParameter* pInstance);
        static void Clean(StageTerrainPrecisionParameter* pInstance);
    };
}

namespace heur::rfl {
    struct StageTerrainMaterialParameter {
        float uvScaleDetail;
        float uvScaleBase;
        float detailDistance;
        float detailFadeRange;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StageTerrainMaterialParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StageTerrainMaterialParameter* pInstance);
        static void Clean(StageTerrainMaterialParameter* pInstance);
    };
}

namespace heur::rfl {
    struct StageTerrainParameter {
        bool useHeightMapTerrain;
        bool useHalfPrecision;
        heur::rfl::StageTerrainPrecisionParameter precision;
        int32_t worldSize;
        float heightScale;
        float smallestCellSize;
        heur::rfl::StageTerrainMaterialParameter material;
        bool enableGbufferBlending;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StageTerrainParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StageTerrainParameter* pInstance);
        static void Clean(StageTerrainParameter* pInstance);
    };
}

namespace heur::rfl {
    struct StageConfig {
        heur::rfl::StageCommonParameter common;
        heur::rfl::StageCameraParameter camera;
        heur::rfl::StageTerrainParameter terrain;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StageConfig* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StageConfig* pInstance);
        static void Clean(StageConfig* pInstance);
    };
}

namespace hh::needle {
    struct NeedleFxSceneData {
        hh::needle::NeedleFxSceneConfig config;
        hh::needle::NeedleFxParameter items[16];
        heur::rfl::TimeProgressNeedleFxParam timeItems[24];
        heur::rfl::StageConfig stageConfig;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(NeedleFxSceneData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(NeedleFxSceneData* pInstance);
        static void Clean(NeedleFxSceneData* pInstance);
    };
}

namespace heur::rfl {
    struct CapsuleParam {
        enum class VolumeType : int8_t {
            VOLUME_SPHERE = 0,
            VOLUME_CAPSULE = 1,
        };

        enum class LODLevel : int8_t {
            LOD_HIGH = 0,
            LOD_MIDDLE = 1,
            LOD_LOW = 2,
        };

        csl::ut::VariableString type;
        VolumeType volume;
        int32_t priority;
        csl::math::Vector3 translation;
        csl::math::Vector3 rotation;
        csl::math::Vector3 scale;
        csl::math::Vector3 rate;
        float radius;
        LODLevel lod;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CapsuleParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CapsuleParam* pInstance);
        static void Clean(CapsuleParam* pInstance);
    };
}

namespace hh::needle {
    struct FxDistanceFogParameter {
        bool enable;
        csl::math::Vector3 color;
        float intensity;
        float nearDist;
        float farDist;
        float influence;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxDistanceFogParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxDistanceFogParameter* pInstance);
        static void Clean(FxDistanceFogParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxHeightFogParameter {
        bool enable;
        csl::math::Vector3 color;
        float intensity;
        float minHeight;
        float maxHeight;
        float nearDist;
        float farDist;
        float influence;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxHeightFogParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxHeightFogParameter* pInstance);
        static void Clean(FxHeightFogParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxFogParameter {
        hh::needle::FxDistanceFogParameter distanceFogParam;
        hh::needle::FxHeightFogParameter heightFogParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxFogParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxFogParameter* pInstance);
        static void Clean(FxFogParameter* pInstance);
    };
}

namespace heur::rfl {
    struct OcclusionCapsuleList {
        heur::rfl::CapsuleParam capsules[64];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OcclusionCapsuleList* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OcclusionCapsuleList* pInstance);
        static void Clean(OcclusionCapsuleList* pInstance);
    };
}

namespace hh::needle {
    struct ColorDropout {
        float blockLNoiseSizeX;
        float blockLNoiseSizeY;
        float blockHNoiseSizeX;
        float blockHNoiseSizeY;
        float bNoiseHighRate;
        float intensity;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ColorDropout* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ColorDropout* pInstance);
        static void Clean(ColorDropout* pInstance);
    };
}

namespace hh::needle {
    struct ColorShift {
        float blockLNoiseSize;
        float blockHNoiseSize;
        float bNoiseHighRate;
        float intensity;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ColorShift* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ColorShift* pInstance);
        static void Clean(ColorShift* pInstance);
    };
}

namespace heur::rfl {
    struct UVShift {
        float blockLNoiseSizeX;
        float blockLNoiseSizeY;
        float blockHNoiseSizeX;
        float blockHNoiseSizeY;
        float bNoiseHighRate;
        float intensity;
        float pixelShiftIntensity;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(UVShift* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(UVShift* pInstance);
        static void Clean(UVShift* pInstance);
    };
}

namespace heur::rfl {
    struct InterlaceNoise {
        float blockLNoiseSize;
        float blockHNoiseSize;
        float bNoiseHighRate;
        float intensity;
        float dropout;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(InterlaceNoise* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(InterlaceNoise* pInstance);
        static void Clean(InterlaceNoise* pInstance);
    };
}

namespace heur::rfl {
    struct InvertColor {
        float blockLNoiseSizeX;
        float blockLNoiseSizeY;
        float blockHNoiseSizeX;
        float blockHNoiseSizeY;
        float bNoiseHighRate;
        float intensity;
        float invertAllRate;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(InvertColor* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(InvertColor* pInstance);
        static void Clean(InvertColor* pInstance);
    };
}

namespace heur::rfl {
    struct GlayScaleColor {
        float blockLNoiseSizeX;
        float blockLNoiseSizeY;
        float blockHNoiseSizeX;
        float blockHNoiseSizeY;
        float bNoiseHighRate;
        float intensity;
        float invertAllRate;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GlayScaleColor* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GlayScaleColor* pInstance);
        static void Clean(GlayScaleColor* pInstance);
    };
}

namespace hh::needle {
    struct FxCyberSpaceStartNoiseParameter {
        bool enable;
        heur::rfl::UVShift uvShift;
        hh::needle::ColorShift colorShift;
        heur::rfl::InterlaceNoise interlaceNoise;
        hh::needle::ColorDropout colorDrop;
        heur::rfl::InvertColor invertColor;
        heur::rfl::GlayScaleColor glayscaleColor;
        float noiseSpeed;
        float noiseBias;
        float noiseWaveAmplitude;
        float noiseWaveCycle;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxCyberSpaceStartNoiseParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxCyberSpaceStartNoiseParameter* pInstance);
        static void Clean(FxCyberSpaceStartNoiseParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxDirectionalRadialBlurParameter {
        bool enable;
        csl::math::Vector3 center;
        csl::math::Vector3 direction;
        float blurPowerMax;
        float blurPowerMin;
        float focusRange;
        float alphaSlope;
        int32_t sampleNum;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxDirectionalRadialBlurParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxDirectionalRadialBlurParameter* pInstance);
        static void Clean(FxDirectionalRadialBlurParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxFieldScanEffectRenderParameter {
        bool enable;
        csl::math::Vector3 centerPos;
        csl::ut::Color8 color;
        float radius1;
        float radius2;
        float radius3;
        float intensity1;
        float intensity2;
        float intensity3;
        float gridIntensity;
        float innerWidth;
        float gridLineWidth;
        float gridLineSpan;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxFieldScanEffectRenderParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxFieldScanEffectRenderParameter* pInstance);
        static void Clean(FxFieldScanEffectRenderParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxFXAAParameter {
        enum class QualityType : int8_t {
            QUALITY_LOW = 0,
            QUALITY_MEDIUM = 1,
            QUALITY_HIGH = 2,
            QUALITY_COUNT = 3,
        };

        QualityType qualityType;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxFXAAParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxFXAAParameter* pInstance);
        static void Clean(FxFXAAParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxHeightMapParameter {
        bool enable;
        bool enableMultiHeightmap;
        bool debugDrawFrustum;
        bool reprojection;
        uint32_t renderTargetWidth;
        uint32_t renderTargetHeight;
        float referenceValue;
        float heightScale;
        float fadeTime;
        float colorMask;
        csl::math::Matrix44 viewMatrix;
        csl::math::Matrix44 projMatrix;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxHeightMapParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxHeightMapParameter* pInstance);
        static void Clean(FxHeightMapParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxPlanarProjectionShadowParameter {
        bool enable;
        csl::math::Vector4 projectionPlane;
        csl::math::Vector3 lightPosition[4];
        int8_t lightCount;
        float vanishStart;
        float vanishDistance;
        float projectionBias;
        csl::math::Vector3 shadowMapBoxSize;
        csl::math::Vector3 shadowMapBoxOffset;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxPlanarProjectionShadowParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxPlanarProjectionShadowParameter* pInstance);
        static void Clean(FxPlanarProjectionShadowParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxSeparableSSSParameter {
        bool enable;
        float width;
        float normalOffset;
        float blurOffsetMax;
        csl::math::Vector4 strength[16];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSeparableSSSParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSeparableSSSParameter* pInstance);
        static void Clean(FxSeparableSSSParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxSMAAParameter {
        enum class Preset : int8_t {
            PRESET_SPEED = 0,
            PRESET_QUALITY = 1,
        };

        enum class TestMode : int8_t {
            TEST_MODE_DISABLE = 0,
            TEST_MODE_1 = 1,
            TEST_MODE_2 = 2,
        };

        Preset preset;
        TestMode testMode;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSMAAParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSMAAParameter* pInstance);
        static void Clean(FxSMAAParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxSSGIDebugParameter {
        bool useDenoise;
        float rayLength;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSSGIDebugParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSSGIDebugParameter* pInstance);
        static void Clean(FxSSGIDebugParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxSSGIParameter {
        bool enable;
        float intensity;
        bool useAlbedo;
        bool useParameter;
        hh::needle::FxSSGIDebugParameter debugParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxSSGIParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxSSGIParameter* pInstance);
        static void Clean(FxSSGIParameter* pInstance);
    };
}

namespace hh::needle {
    struct FxVolumetricShadowParameter {
        bool enable;
        bool isUseShadowmap;
        bool isUseCloudShadow;
        bool isUseHeightmapShadow;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FxVolumetricShadowParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FxVolumetricShadowParameter* pInstance);
        static void Clean(FxVolumetricShadowParameter* pInstance);
    };
}

namespace heur::rfl {
    struct ViewSpaceOffsetRflParam {
        csl::math::Vector3 targetOffset;
        csl::math::Vector3 eyeOffset;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ViewSpaceOffsetRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ViewSpaceOffsetRflParam* pInstance);
        static void Clean(ViewSpaceOffsetRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct SwayParamCollision {
        enum class CollisionType : int8_t {
            SWAY_COLLISTION_TYPE_NONE = 0,
            SWAY_COLLISTION_TYPE_SPHERE = 1,
        };

        CollisionType type;
        csl::math::Vector3 translation;
        csl::math::Vector3 rotation;
        csl::math::Vector3 scale;
        int32_t modelPartId;
        csl::ut::VariableString modelNodeName;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SwayParamCollision* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SwayParamCollision* pInstance);
        static void Clean(SwayParamCollision* pInstance);
    };
}

namespace heur::rfl {
    struct SwayParamNode {
        bool enable;
        float gravity;
        float resist;
        float resist_decay;
        float recover;
        float recover_decay;
        float spring;
        float radius;
        float transmit;
        float inertia;
        float angle_limit;
        csl::ut::VariableString nodeName;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SwayParamNode* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SwayParamNode* pInstance);
        static void Clean(SwayParamNode* pInstance);
    };
}

namespace heur::rfl {
    struct SwayParamNodeCollision {
        heur::rfl::SwayParamCollision collisionParam[8];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SwayParamNodeCollision* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SwayParamNodeCollision* pInstance);
        static void Clean(SwayParamNodeCollision* pInstance);
    };
}

namespace heur::rfl {
    struct SwayParamIndivisual {
        csl::ut::VariableString idName;
        heur::rfl::SwayParamNode nodeParam[16];
        heur::rfl::SwayParamNodeCollision collisionParam[16];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SwayParamIndivisual* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SwayParamIndivisual* pInstance);
        static void Clean(SwayParamIndivisual* pInstance);
    };
}

namespace heur::rfl {
    struct ObjCommonBaseSpawner {
        float scale;
        float startTimer;
        float loopTimer;
        float minGapTimer;
        float maxGapTimer;
        float minAnimSpeed;
        float maxAnimSpeed;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjCommonBaseSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjCommonBaseSpawner* pInstance);
        static void Clean(ObjCommonBaseSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjAiaiSpawner : heur::rfl::ObjCommonBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjAiaiSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjAiaiSpawner* pInstance);
        static void Clean(ObjAiaiSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandCommonAmySpawner {
        enum class IslandCommonAmyObjectType : int8_t {
            ISLANDCOMMONAMY_TYPE_W1 = 0,
            ISLANDCOMMONAMY_TYPE_W2 = 1,
            ISLANDCOMMONAMY_TYPE_W3 = 2,
            ISLANDCOMMONAMY_TYPE_W4 = 3,
            ISLANDCOMMONAMY_TYPE_W5 = 4,
            ISLANDCOMMONAMY_TYPE_W6 = 5,
            ISLANDCOMMONAMY_TYPE_NUM = 6,
        };

        IslandCommonAmyObjectType objType;
        float scale;
        float minNormalWaitTimer;
        float maxNormalWaitTimer;
        float transitionTimer;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandCommonAmySpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandCommonAmySpawner* pInstance);
        static void Clean(ObjIslandCommonAmySpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandW3AmySpawner {
        float scale;
        float minIdleTimer;
        float maxIdleTimer;
        float transitionTimer;
        float oneShotEffectScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandW3AmySpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandW3AmySpawner* pInstance);
        static void Clean(ObjIslandW3AmySpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandW4AmySpawner {
        float scale;
        float minNormalWaitTimer;
        float maxNormalWaitTimer;
        float transitionTimer;
        float oneShotEffectScale;
        float loopEffectScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandW4AmySpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandW4AmySpawner* pInstance);
        static void Clean(ObjIslandW4AmySpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjRoundTripBaseSpawner {
        enum class ObjectGroundType : int8_t {
            OBJECTGROUND_TYPE_GRASS = 0,
            OBJECTGROUND_TYPE_ROCK = 1,
            OBJECTGROUND_TYPE_NUM = 2,
        };

        csl::ut::VariableString pathName;
        float scale;
        float speed;
        float transitionTime;
        uint32_t rotateFrame;
        uint32_t jumpRotateLagFrame;
        ObjectGroundType groundType;
        float moveEffectScale;
        float jumpEffectScale;
        float landingEffectScale;
        float decelerateRange;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjRoundTripBaseSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjRoundTripBaseSpawner* pInstance);
        static void Clean(ObjRoundTripBaseSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjAntonSpawner : heur::rfl::ObjRoundTripBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjAntonSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjAntonSpawner* pInstance);
        static void Clean(ObjAntonSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjWaterBaseSpawner {
        float scale;
        float startTimer;
        float loopTimer;
        float minGapTimer;
        float maxGapTimer;
        float minAnimSpeed;
        float maxAnimSpeed;
        float jumpEffectScale;
        float touchdownEffectScale;
        float waterDropEffectScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjWaterBaseSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjWaterBaseSpawner* pInstance);
        static void Clean(ObjWaterBaseSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjBatabataSpawner : heur::rfl::ObjWaterBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjBatabataSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjBatabataSpawner* pInstance);
        static void Clean(ObjBatabataSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjBeetonSpawner {
        csl::ut::VariableString pathName;
        float scale;
        float speed;
        float actionRate;
        bool isReverse;
        bool isTurnBack;
        bool isSyncRot;
        float accelerateTime;
        float decelerateTime;
        float burnerEffectScale;
        float strongBurnerEffectScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjBeetonSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjBeetonSpawner* pInstance);
        static void Clean(ObjBeetonSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjCameraSpawner {
        bool IsCameraView;
        bool IsUpdateView;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjCameraSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjCameraSpawner* pInstance);
        static void Clean(ObjCameraSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjCameraFixSpawner : heur::rfl::ObjCameraSpawner {
        enum class TargetType : int8_t {
            TARGETTYPE_ABS_COORD = 0,
            TARGETTYPE_LOCATOR = 1,
        };

        float Fovy;
        float ZRot;
        TargetType targetType;
        csl::math::Vector3 TargetPosition;
        hh::game::ObjectId targetID;
        float targetDistance;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjCameraFixSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjCameraFixSpawner* pInstance);
        static void Clean(ObjCameraFixSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjCameraPathSpawner : heur::rfl::ObjCameraSpawner {
        enum class Type : int8_t {
            TIME_DRIVEN = 0,
        };

        float fovy;
        csl::ut::VariableString eyePathName;
        float eyePathOffset;
        csl::ut::VariableString atPathName;
        float atPathOffset;
        Type type;
        float motionLength;
        bool reversePathAdvance;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjCameraPathSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjCameraPathSpawner* pInstance);
        static void Clean(ObjCameraPathSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjCameraPointSpawner : heur::rfl::ObjCameraSpawner {
        float fovy;
        float ZRot;
        float distance;
        csl::math::Vector3 offset;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjCameraPointSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjCameraPointSpawner* pInstance);
        static void Clean(ObjCameraPointSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjCarnivalDrumSpawner : heur::rfl::ObjCommonBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjCarnivalDrumSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjCarnivalDrumSpawner* pInstance);
        static void Clean(ObjCarnivalDrumSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjClassicSonicSpawner {
        float scale;
        csl::ut::VariableString pathName;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjClassicSonicSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjClassicSonicSpawner* pInstance);
        static void Clean(ObjClassicSonicSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjSetParticleBaseSpawner {
        csl::ut::VariableString effectName;
        float scale;
        csl::ut::Color8 color;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjSetParticleBaseSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjSetParticleBaseSpawner* pInstance);
        static void Clean(ObjSetParticleBaseSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjSetParticleSpawner : heur::rfl::ObjSetParticleBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjSetParticleSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjSetParticleSpawner* pInstance);
        static void Clean(ObjSetParticleSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjGroundBaseSpawner {
        enum class ObjectGroundType : int8_t {
            OBJECTGROUND_TYPE_GRASS = 0,
            OBJECTGROUND_TYPE_ROCK = 1,
            OBJECTGROUND_TYPE_NUM = 2,
        };

        float scale;
        float startTimer;
        float loopTimer;
        float minGapTimer;
        float maxGapTimer;
        float minAnimSpeed;
        float maxAnimSpeed;
        ObjectGroundType groundType;
        float jumpEffectScale;
        float landingEffectScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjGroundBaseSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjGroundBaseSpawner* pInstance);
        static void Clean(ObjGroundBaseSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjCuckySpawner : heur::rfl::ObjGroundBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjCuckySpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjCuckySpawner* pInstance);
        static void Clean(ObjCuckySpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjDeathEggSpawner {
        enum class TerrainLevel : int32_t {
            LEVEL0 = 0,
            LEVEL1 = 1,
            LEVEL2 = 2,
            LEVEL3 = 3,
            NUM_LEVEL_TYPES = 4,
        };

        TerrainLevel stateType;
        float scale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjDeathEggSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjDeathEggSpawner* pInstance);
        static void Clean(ObjDeathEggSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandCommonEggmanSpawner {
        enum class IslandCommonEggmanObjectType : int8_t {
            ISLANDCOMMONEGGMAN_TYPE_W2 = 0,
            ISLANDCOMMONEGGMAN_TYPE_W3 = 1,
            ISLANDCOMMONEGGMAN_TYPE_W4 = 2,
            ISLANDCOMMONEGGMAN_TYPE_W5 = 3,
            ISLANDCOMMONEGGMAN_TYPE_W6 = 4,
            ISLANDCOMMONEGGMAN_TYPE_NUM = 5,
        };

        IslandCommonEggmanObjectType objType;
        float scale;
        float minNormalWaitTimer;
        float maxNormalWaitTimer;
        float transitionTimer;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandCommonEggmanSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandCommonEggmanSpawner* pInstance);
        static void Clean(ObjIslandCommonEggmanSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandW1EggmanSpawner {
        float scale;
        float minNormalWaitTimer;
        float maxNormalWaitTimer;
        float transitionTimer;
        float probabilityChoseLeft;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandW1EggmanSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandW1EggmanSpawner* pInstance);
        static void Clean(ObjIslandW1EggmanSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjEggroboSpawner : heur::rfl::ObjCommonBaseSpawner {
        float burnerEffectScale;
        float strongBurnerEffectScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjEggroboSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjEggroboSpawner* pInstance);
        static void Clean(ObjEggroboSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjFlickySpawner : heur::rfl::ObjGroundBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjFlickySpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjFlickySpawner* pInstance);
        static void Clean(ObjFlickySpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjLinePathBaseSpawner {
        csl::ut::VariableString pathName;
        float scale;
        float speed;
        bool isSyncRot;
        float animSpeed;
        float minStartTimer;
        float maxStartTimer;
        float minLoopTimer;
        float maxLoopTimer;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjLinePathBaseSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjLinePathBaseSpawner* pInstance);
        static void Clean(ObjLinePathBaseSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjFlickyBlueSpawner : heur::rfl::ObjLinePathBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjFlickyBlueSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjFlickyBlueSpawner* pInstance);
        static void Clean(ObjFlickyBlueSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjFlickyGreenSpawner : heur::rfl::ObjLinePathBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjFlickyGreenSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjFlickyGreenSpawner* pInstance);
        static void Clean(ObjFlickyGreenSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjFlickyPinkSpawner : heur::rfl::ObjLinePathBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjFlickyPinkSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjFlickyPinkSpawner* pInstance);
        static void Clean(ObjFlickyPinkSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjFlickyRedSpawner : heur::rfl::ObjLinePathBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjFlickyRedSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjFlickyRedSpawner* pInstance);
        static void Clean(ObjFlickyRedSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjImpostorSpawner {
        enum class ImpostorObjectType : int8_t {
            wc_imposter_tree_trees = 0,
            wc_impostor_tree_medium = 1,
            wc_impostor_tree_medium_big = 2,
            wc_impostor_tree_medium_small = 3,
            wc_impostor_tree_small = 4,
            TYPE_NUM = 5,
        };

        enum class IslandObjectType : int8_t {
            ISLANDOBJECT_TYPE_W1 = 0,
            ISLANDOBJECT_TYPE_W2 = 1,
            ISLANDOBJECT_TYPE_W3 = 2,
            ISLANDOBJECT_TYPE_W4 = 3,
            ISLANDOBJECT_TYPE_W5 = 4,
            ISLANDOBJECT_TYPE_W6 = 5,
            ISLANDOBJECT_TYPE_NUM = 6,
        };

        ImpostorObjectType model;
        float scale;
        csl::ut::Color8 color;
        bool w4Flag;
        bool enableWorldScale;
        IslandObjectType scaleWorldType;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjImpostorSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjImpostorSpawner* pInstance);
        static void Clean(ObjImpostorSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandSpawner {
        enum class IslandObjectType : int8_t {
            ISLANDOBJECT_TYPE_W1 = 0,
            ISLANDOBJECT_TYPE_W2 = 1,
            ISLANDOBJECT_TYPE_W3 = 2,
            ISLANDOBJECT_TYPE_W4 = 3,
            ISLANDOBJECT_TYPE_W5 = 4,
            ISLANDOBJECT_TYPE_W6 = 5,
            ISLANDOBJECT_TYPE_NUM = 6,
        };

        IslandObjectType objType;
        float scale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandSpawner* pInstance);
        static void Clean(ObjIslandSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandPointSpawner {
        enum class MapType : int8_t {
            MAPTYPE_ALL = 0,
            MAPTYPE_SONIC1 = 1,
            MAPTYPE_SONICCD = 2,
            MAPTYPE_SONIC2 = 3,
            MAPTYPE_SONIC3K = 4,
            MAPTYPE_MISSION = 5,
            MAPTYPE_DATA = 6,
            MAPTYPE_NUM = 7,
            MAPTYPE_NONE = -1,
            MAPTYPE_START = 1,
            MAPTYPE_END = 6,
        };

        MapType mapType;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandPointSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandPointSpawner* pInstance);
        static void Clean(ObjIslandPointSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjGlidingKnucklesSpawner {
        enum class IslandCommonKnucklesObjectType : int8_t {
            ISLANDCOMMONKNUCKLES_TYPE_W1 = 0,
            ISLANDCOMMONKNUCKLES_TYPE_W2 = 1,
            ISLANDCOMMONKNUCKLES_TYPE_W3 = 2,
            ISLANDCOMMONKNUCKLES_TYPE_W4 = 3,
            ISLANDCOMMONKNUCKLES_TYPE_W5 = 4,
            ISLANDCOMMONKNUCKLES_TYPE_W6 = 5,
            ISLANDCOMMONKNUCKLES_TYPE_NUM = 6,
        };

        IslandCommonKnucklesObjectType objType;
        float scale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjGlidingKnucklesSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjGlidingKnucklesSpawner* pInstance);
        static void Clean(ObjGlidingKnucklesSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandCommonKnucklesSpawner {
        enum class IslandCommonKnucklesObjectType : int8_t {
            ISLANDCOMMONKNUCKLES_TYPE_W1 = 0,
            ISLANDCOMMONKNUCKLES_TYPE_W2 = 1,
            ISLANDCOMMONKNUCKLES_TYPE_W3 = 2,
            ISLANDCOMMONKNUCKLES_TYPE_W4 = 3,
            ISLANDCOMMONKNUCKLES_TYPE_W5 = 4,
            ISLANDCOMMONKNUCKLES_TYPE_W6 = 5,
            ISLANDCOMMONKNUCKLES_TYPE_NUM = 6,
        };

        IslandCommonKnucklesObjectType objType;
        float scale;
        float minNormalWaitTimer;
        float maxNormalWaitTimer;
        float transitionTimer;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandCommonKnucklesSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandCommonKnucklesSpawner* pInstance);
        static void Clean(ObjIslandCommonKnucklesSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandW5KnucklesSpawner {
        float scale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandW5KnucklesSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandW5KnucklesSpawner* pInstance);
        static void Clean(ObjIslandW5KnucklesSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjLanderSpawner : heur::rfl::ObjCommonBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjLanderSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjLanderSpawner* pInstance);
        static void Clean(ObjLanderSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjLittlePlanetSpawner {
        float scale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjLittlePlanetSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjLittlePlanetSpawner* pInstance);
        static void Clean(ObjLittlePlanetSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjMapActivatorSpawner {
        csl::ut::MoveArray<hh::game::ObjectId> cameraID;
        float easeTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjMapActivatorSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjMapActivatorSpawner* pInstance);
        static void Clean(ObjMapActivatorSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjMetalSonicSpawner : heur::rfl::ObjCommonBaseSpawner {
        float effectScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjMetalSonicSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjMetalSonicSpawner* pInstance);
        static void Clean(ObjMetalSonicSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjMogumoguSpawner : heur::rfl::ObjCommonBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjMogumoguSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjMogumoguSpawner* pInstance);
        static void Clean(ObjMogumoguSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjMotoraSpawner : heur::rfl::ObjRoundTripBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjMotoraSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjMotoraSpawner* pInstance);
        static void Clean(ObjMotoraSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjSkyBaseSpawner {
        csl::ut::VariableString pathName;
        float scale;
        bool isReverse;
        bool isSyncRot;
        float minGapTimer;
        float maxGapTimer;
        float minAnimSpeed;
        float maxAnimSpeed;
        float minPathSpeed;
        float maxPathSpeed;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjSkyBaseSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjSkyBaseSpawner* pInstance);
        static void Clean(ObjSkyBaseSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjPatabataSpawner : heur::rfl::ObjSkyBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjPatabataSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjPatabataSpawner* pInstance);
        static void Clean(ObjPatabataSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjPeckySpawner : heur::rfl::ObjWaterBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjPeckySpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjPeckySpawner* pInstance);
        static void Clean(ObjPeckySpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjPickySpawner : heur::rfl::ObjGroundBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjPickySpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjPickySpawner* pInstance);
        static void Clean(ObjPickySpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjPockySpawner : heur::rfl::ObjGroundBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjPockySpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjPockySpawner* pInstance);
        static void Clean(ObjPockySpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjRickySpawner : heur::rfl::ObjGroundBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjRickySpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjRickySpawner* pInstance);
        static void Clean(ObjRickySpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjRockySpawner : heur::rfl::ObjWaterBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjRockySpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjRockySpawner* pInstance);
        static void Clean(ObjRockySpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjStaticBaseSpawner {
        float scale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjStaticBaseSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjStaticBaseSpawner* pInstance);
        static void Clean(ObjStaticBaseSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjShadowSpawner : heur::rfl::ObjStaticBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjShadowSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjShadowSpawner* pInstance);
        static void Clean(ObjShadowSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjShadowSkySpawner : heur::rfl::ObjStaticBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjShadowSkySpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjShadowSkySpawner* pInstance);
        static void Clean(ObjShadowSkySpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandCommonSonicSpawner {
        enum class IslandCommonSonicObjectType : int8_t {
            ISLANDCOMMONSONIC_TYPE_W1 = 0,
            ISLANDCOMMONSONIC_TYPE_W3 = 1,
            ISLANDCOMMONSONIC_TYPE_W4 = 2,
            ISLANDCOMMONSONIC_TYPE_W6 = 3,
            ISLANDCOMMONSONIC_TYPE_NUM = 4,
        };

        IslandCommonSonicObjectType objType;
        float scale;
        float minFirstNormalWaitTimer;
        float maxFirstNormalWaitTimer;
        float minSecondNormalWaitTimer;
        float maxSecondNormalWaitTimer;
        float transitionTimer;
        float probabilityChoseA;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandCommonSonicSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandCommonSonicSpawner* pInstance);
        static void Clean(ObjIslandCommonSonicSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandW2SonicSpawner : heur::rfl::ObjCommonBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandW2SonicSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandW2SonicSpawner* pInstance);
        static void Clean(ObjIslandW2SonicSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandW5SonicSpawner {
        csl::ut::VariableString pathName;
        float scale;
        float minAnimSpeed;
        float maxAnimSpeed;
        float minPathSpeed;
        float maxPathSpeed;
        float transitionTime;
        float decelerateRange;
        bool isReverseStart;
        bool isMouseRightStart;
        uint32_t rotateFrame;
        uint32_t rotateLagFrame;
        float effectScale;
        bool isClockwise;
        bool isClockwiseR;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandW5SonicSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandW5SonicSpawner* pInstance);
        static void Clean(ObjIslandW5SonicSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjSuperSonicSpawner : heur::rfl::ObjLinePathBaseSpawner {
        float auraEffectScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjSuperSonicSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjSuperSonicSpawner* pInstance);
        static void Clean(ObjSuperSonicSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjWaterSonicSpawner : heur::rfl::ObjLinePathBaseSpawner {
        float speedRunEffectScale;
        float splashEffectScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjWaterSonicSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjWaterSonicSpawner* pInstance);
        static void Clean(ObjWaterSonicSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjStarlightfloorSpawner : heur::rfl::ObjCommonBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjStarlightfloorSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjStarlightfloorSpawner* pInstance);
        static void Clean(ObjStarlightfloorSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjFlyingTailsSpawner : heur::rfl::ObjLinePathBaseSpawner {
        float tailEffectScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjFlyingTailsSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjFlyingTailsSpawner* pInstance);
        static void Clean(ObjFlyingTailsSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjIslandCommonTailsSpawner {
        enum class IslandCommonTailsObjectType : int8_t {
            ISLANDCOMMONTAILS_TYPE_W1 = 0,
            ISLANDCOMMONTAILS_TYPE_W2 = 1,
            ISLANDCOMMONTAILS_TYPE_W3 = 2,
            ISLANDCOMMONTAILS_TYPE_W4 = 3,
            ISLANDCOMMONTAILS_TYPE_W6 = 4,
            ISLANDCOMMONTAILS_TYPE_NUM = 5,
        };

        IslandCommonTailsObjectType objType;
        float scale;
        float minNormalWaitTimer;
        float maxNormalWaitTimer;
        float transitionTimer;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjIslandCommonTailsSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjIslandCommonTailsSpawner* pInstance);
        static void Clean(ObjIslandCommonTailsSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjTornadoSpawner : heur::rfl::ObjCommonBaseSpawner {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjTornadoSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjTornadoSpawner* pInstance);
        static void Clean(ObjTornadoSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct ObjValkyneSpawner : heur::rfl::ObjCommonBaseSpawner {
        float effectScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjValkyneSpawner* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjValkyneSpawner* pInstance);
        static void Clean(ObjValkyneSpawner* pInstance);
    };
}

namespace heur::rfl {
    struct RotateAngleLimitRflParam {
        float yawMax;
        float yawMin;
        float pitchMax;
        float pitchMin;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RotateAngleLimitRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RotateAngleLimitRflParam* pInstance);
        static void Clean(RotateAngleLimitRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MapCameraRflParam {
        float fovYMax;
        float fovYMin;
        float fovYAddSpeed;
        float rotateSpeedMax;
        float rotateSpeedMin;
        heur::rfl::RotateAngleLimitRflParam rotateLimitNear;
        heur::rfl::RotateAngleLimitRflParam rotateLimitFar;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MapCameraRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MapCameraRflParam* pInstance);
        static void Clean(MapCameraRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MapCameraRflParams {
        heur::rfl::MapCameraRflParam params[7];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MapCameraRflParams* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MapCameraRflParams* pInstance);
        static void Clean(MapCameraRflParams* pInstance);
    };
}

namespace heur::rfl {
    struct BonusDLCParam {
        int32_t addCoin;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BonusDLCParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BonusDLCParam* pInstance);
        static void Clean(BonusDLCParam* pInstance);
    };
}

namespace heur::rfl {
    struct ContentRflParam {
        heur::rfl::BonusDLCParam bonusDLCParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ContentRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ContentRflParam* pInstance);
        static void Clean(ContentRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct StuffRollTime {
        float timeIn;
        float timeRunning;
        float timeOut;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StuffRollTime* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StuffRollTime* pInstance);
        static void Clean(StuffRollTime* pInstance);
    };
}

namespace heur::rfl {
    struct DecoAndMovieTime {
        float timeIn;
        float timeRunning1;
        float timeRunningCD;
        float timeRunning2;
        float timeRunning3K;
        float timeRunningHite;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(DecoAndMovieTime* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(DecoAndMovieTime* pInstance);
        static void Clean(DecoAndMovieTime* pInstance);
    };
}

namespace heur::rfl {
    struct CreditStringDataRflParam {
        enum class TextDecoType : int8_t {
            position = 0,
            name = 1,
            category = 2,
            logo = 3,
            empty = 4,
            num = 5,
            min = 0,
            max = 4,
        };

        csl::ut::VariableString stringLeft;
        csl::ut::VariableString stringRight;
        TextDecoType decoType;
        float size;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CreditStringDataRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CreditStringDataRflParam* pInstance);
        static void Clean(CreditStringDataRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct TextDecoTypeSize {
        float position;
        float name;
        float category;
        float empty;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TextDecoTypeSize* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TextDecoTypeSize* pInstance);
        static void Clean(TextDecoTypeSize* pInstance);
    };
}

namespace heur::rfl {
    struct CreditRflParam {
        float soundVolume;
        csl::ut::VariableString movieNames[5];
        heur::rfl::StuffRollTime staffRollTime;
        heur::rfl::DecoAndMovieTime decoAndMovieTime;
        heur::rfl::CreditStringDataRflParam stringData[2048];
        heur::rfl::TextDecoTypeSize textDecoTypeSize;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CreditRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CreditRflParam* pInstance);
        static void Clean(CreditRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct CreditSonicCDTime {
        float timeInMovie;
        float timeInStaffRoll;
        float timeOutStaffRoll;
        float timeInResult;
        float timeOutResult;
        float timeInLogo;
        float timeOutLogo;
        float timeOut;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CreditSonicCDTime* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CreditSonicCDTime* pInstance);
        static void Clean(CreditSonicCDTime* pInstance);
    };
}

namespace heur::rfl {
    struct CreditSonicCDStringDataRflParam {
        enum class SonicCDTextDecoType : int8_t {
            position = 0,
            name = 1,
            sub = 2,
            category = 3,
            empty = 4,
            num = 5,
            min = 0,
            max = 4,
        };

        csl::ut::VariableString string;
        SonicCDTextDecoType decoType;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CreditSonicCDStringDataRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CreditSonicCDStringDataRflParam* pInstance);
        static void Clean(CreditSonicCDStringDataRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct SonicCDTextDecoTypeSize {
        float position;
        float name;
        float sub;
        float category;
        float empty;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SonicCDTextDecoTypeSize* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SonicCDTextDecoTypeSize* pInstance);
        static void Clean(SonicCDTextDecoTypeSize* pInstance);
    };
}

namespace heur::rfl {
    struct CreditSonicCDRflParam {
        float soundVolume;
        csl::ut::VariableString movieNameGoodEnd;
        csl::ut::VariableString movieNameBadEnd;
        uint8_t movieGoodEndSoundCount;
        uint8_t movieBadEndSoundCount;
        heur::rfl::CreditSonicCDTime creditTime;
        heur::rfl::CreditSonicCDStringDataRflParam stringData[2048];
        heur::rfl::SonicCDTextDecoTypeSize textDecoTypeSize;
        bool isCanSkip;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CreditSonicCDRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CreditSonicCDRflParam* pInstance);
        static void Clean(CreditSonicCDRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct AnniversaryRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AnniversaryRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AnniversaryRflParam* pInstance);
        static void Clean(AnniversaryRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct BossrushResultRflParam {
        float failed_RetryWindowViewWaitTime;
        float success_RestartWaitTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BossrushResultRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BossrushResultRflParam* pInstance);
        static void Clean(BossrushResultRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct BossrushRflParam {
        heur::rfl::BossrushResultRflParam result;
        int32_t clearCoin;
        float startFade_LoopWaitTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BossrushRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BossrushRflParam* pInstance);
        static void Clean(BossrushRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct CameraDOFRflParameter {
        float foregroundBokehMaxDepth;
        float foregroundBokehStartDepth;
        float backgroundBokehStartDepth;
        float backgroundBokehMaxDepth;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CameraDOFRflParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CameraDOFRflParameter* pInstance);
        static void Clean(CameraDOFRflParameter* pInstance);
    };
}

namespace heur::rfl {
    struct IslandCameraRflParam {
        float fovy;
        csl::math::Vector3 targetOffset;
        csl::math::Vector3 eyeOffset;
        heur::rfl::CameraDOFRflParameter dof;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandCameraRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandCameraRflParam* pInstance);
        static void Clean(IslandCameraRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandFloatingRflParam {
        csl::math::Vector3 floatingOffset;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandFloatingRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandFloatingRflParam* pInstance);
        static void Clean(IslandFloatingRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct CursorMoveCameraRflParam {
        float moveDistance;
        float interpolateTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CursorMoveCameraRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CursorMoveCameraRflParam* pInstance);
        static void Clean(CursorMoveCameraRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MapAnimCameraRflParam {
        float playSpeed;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MapAnimCameraRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MapAnimCameraRflParam* pInstance);
        static void Clean(MapAnimCameraRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct TitleMoveCameraRflParam {
        float interpolateTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TitleMoveCameraRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TitleMoveCameraRflParam* pInstance);
        static void Clean(TitleMoveCameraRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct ShakeCameraRflParameter {
        bool use;
        int32_t index;
        float amplitude;
        float periodMin;
        float periodMax;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ShakeCameraRflParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ShakeCameraRflParameter* pInstance);
        static void Clean(ShakeCameraRflParameter* pInstance);
    };
}

namespace heur::rfl {
    struct TimeChangeCameraRflParameter {
        int32_t IBLIndex;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TimeChangeCameraRflParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TimeChangeCameraRflParameter* pInstance);
        static void Clean(TimeChangeCameraRflParameter* pInstance);
    };
}

namespace heur::rfl {
    struct CameraRflParam {
        heur::rfl::IslandCameraRflParam islandCameraParam[7];
        heur::rfl::IslandCameraRflParam titleCameraParam[7];
        heur::rfl::IslandCameraRflParam islandSky3KCameraParam;
        heur::rfl::IslandCameraRflParam titleSky3KCameraParam;
        heur::rfl::IslandFloatingRflParam islandSky3KFlaotingParam;
        heur::rfl::CursorMoveCameraRflParam cursorMoveCamera;
        heur::rfl::MapAnimCameraRflParam mapAnimCameraRflParam;
        heur::rfl::TitleMoveCameraRflParam titleMoveCameraParam;
        heur::rfl::ShakeCameraRflParameter shakeCameraParamIsland;
        heur::rfl::ShakeCameraRflParameter shakeCameraParamTitle;
        heur::rfl::ShakeCameraRflParameter shakeCameraParamAllMap;
        heur::rfl::ShakeCameraRflParameter shakeCameraParamFree;
        bool enableShakeCameraNX;
        heur::rfl::TimeChangeCameraRflParameter timeChangeDefaultParam;
        heur::rfl::TimeChangeCameraRflParameter timeChangeNightParam;
        heur::rfl::MapCameraRflParams mapFreeCameraParam;
        float alphaFadeTime;
        float zNear;
        float zFar;
        int32_t sceneParamIndexDefault;
        int32_t sceneParamIndexAllMap;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CameraRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CameraRflParam* pInstance);
        static void Clean(CameraRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct CreditModeRflParam {
        enum class CreditType : int8_t {
            HITE = 0,
            SONICCD_GOODEND = 1,
            SONICCD_BADEND = 2,
        };

        CreditType type;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CreditModeRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CreditModeRflParam* pInstance);
        static void Clean(CreditModeRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MissionResultRflParam {
        float failed_RetryWindowViewWaitTime;
        float success_AddCoinTime;
        float success_AddCoinStartWaitTime;
        float success_AddCoinEndWaitTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MissionResultRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MissionResultRflParam* pInstance);
        static void Clean(MissionResultRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MissionRflParam {
        float hud_TimeLimit;
        heur::rfl::MissionResultRflParam result;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MissionRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MissionRflParam* pInstance);
        static void Clean(MissionRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct RewindModeRflParam {
        int32_t consumeCoinCount;
        int32_t ui_seekbarActionMove;
        float ui_seekbarWheelRatio;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RewindModeRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RewindModeRflParam* pInstance);
        static void Clean(RewindModeRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct SpecialStageRflParam {
        int32_t consumeCoinCount;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SpecialStageRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SpecialStageRflParam* pInstance);
        static void Clean(SpecialStageRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MuseumArtGraphicPlayerRflParam {
        float zoomTime;
        float maxMoveSpeed;
        float speedUpTime;
        float speedDownTime;
        csl::math::Vector2 limitLeftUp;
        csl::math::Vector2 limitRightDown;
        bool isInverted;
        float minMoveThreshold;
        float maxMoveThreshold;
        bool isSwitchContinuous;
        float switchWaitTime;
        float switchIntervalTime;
        bool isSwitchPageContinuous;
        float switchPageWaitTime;
        float switchPageIntervalTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MuseumArtGraphicPlayerRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MuseumArtGraphicPlayerRflParam* pInstance);
        static void Clean(MuseumArtGraphicPlayerRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MuseumArtGalleryRflParam {
        heur::rfl::MuseumArtGraphicPlayerRflParam artGraphicPlayer;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MuseumArtGalleryRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MuseumArtGalleryRflParam* pInstance);
        static void Clean(MuseumArtGalleryRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MuseumMusicPlayerRflParam {
        bool isSwitchContinuous;
        float switchWaitTime;
        float switchIntervalTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MuseumMusicPlayerRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MuseumMusicPlayerRflParam* pInstance);
        static void Clean(MuseumMusicPlayerRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MuseumMusicHallRflParam {
        heur::rfl::MuseumMusicPlayerRflParam musicPlayer;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MuseumMusicHallRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MuseumMusicHallRflParam* pInstance);
        static void Clean(MuseumMusicHallRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MuseumMoviePlayerRflParam {
        bool isSwitchContinuous;
        float switchWaitTime;
        float switchIntervalTime;
        float movieVolume;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MuseumMoviePlayerRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MuseumMoviePlayerRflParam* pInstance);
        static void Clean(MuseumMoviePlayerRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MuseumMovieTheaterRflParam {
        heur::rfl::MuseumMoviePlayerRflParam moviePlayer;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MuseumMovieTheaterRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MuseumMovieTheaterRflParam* pInstance);
        static void Clean(MuseumMovieTheaterRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MuseumModeRflParam {
        heur::rfl::MuseumArtGalleryRflParam artGallery;
        heur::rfl::MuseumMusicHallRflParam musicHall;
        heur::rfl::MuseumMovieTheaterRflParam movieTheater;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MuseumModeRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MuseumModeRflParam* pInstance);
        static void Clean(MuseumModeRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct InputRflParam {
        float stickAndDigitalKeyConversion;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(InputRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(InputRflParam* pInstance);
        static void Clean(InputRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct SceneFadeRflParam {
        enum class FadeType : int32_t {
            WHITE = 0,
            BLACK = 1,
            NONE = 2,
        };

        FadeType fadeType;
        float fadeOutTime;
        float fadeInTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SceneFadeRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SceneFadeRflParam* pInstance);
        static void Clean(SceneFadeRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct GameSceneRflParam {
        heur::rfl::SceneFadeRflParam fadeParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GameSceneRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GameSceneRflParam* pInstance);
        static void Clean(GameSceneRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct GameRflParam {
        heur::rfl::CameraRflParam camera;
        heur::rfl::MissionRflParam mission;
        heur::rfl::BossrushRflParam bossrush;
        heur::rfl::AnniversaryRflParam anniversary;
        heur::rfl::RewindModeRflParam rewindMode;
        heur::rfl::SpecialStageRflParam specialStage;
        heur::rfl::MuseumModeRflParam museum;
        heur::rfl::CreditModeRflParam credit;
        heur::rfl::InputRflParam inputParam;
        heur::rfl::GameSceneRflParam sceneParam[16];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GameRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GameRflParam* pInstance);
        static void Clean(GameRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct DevConfigParameters {
        enum class ReplayMode : int8_t {
            REPLAY_MODE_OFF = 0,
            REPLAY_MODE_RECORD = 1,
            REPLAY_MODE_PLAY = 2,
            REPLAY_MODE_GHOST = 3,
        };

        bool autoSaveEnabled;
        bool gismoEnabled;
        bool reportEnabled;
        bool skillTreeEnabled;
        bool tutorialEnabled;
        ReplayMode replayMode;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(DevConfigParameters* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(DevConfigParameters* pInstance);
        static void Clean(DevConfigParameters* pInstance);
    };
}

namespace heur::rfl {
    struct TimeData {
        int32_t m_value;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TimeData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TimeData* pInstance);
        static void Clean(TimeData* pInstance);
    };
}

namespace heur::rfl {
    struct MuseumUnlockInfo {
        enum class MuseumItemOpenState : int32_t {
            MUSEUMITEMOPENSTATE_UNKNOWN = 0,
            MUSEUMITEMOPENSTATE_OPEN = 1,
            MUSEUMITEMOPENSTATE_COIN = 2,
            MUSEUMITEMOPENSTATE_STATS = 3,
            MUSEUMITEMOPENSTATE_NUM = 4,
        };

        MuseumItemOpenState openState;
        int32_t unlockAchievementNo;
        int32_t unlockCoinNum;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MuseumUnlockInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MuseumUnlockInfo* pInstance);
        static void Clean(MuseumUnlockInfo* pInstance);
    };
}

namespace heur::rfl {
    struct MuseumItemInfo {
        enum class MuseumSectionKind : int32_t {
            MUSEUMSECTIONKIND_NORMAL = 0,
            MUSEUMSECTIONKIND_PREMIUM = 1,
            MUSEUMSECTIONKIND_NUM = 2,
        };

        enum class MuseumItemCategory : int32_t {
            MUSEUMITEMCATEGORY_NONE = 0,
            MUSEUMITEMCATEGORY_TITLE_START = 1,
            MUSEUMITEMCATEGORY_TITLE_SONIC_1 = 1,
            MUSEUMITEMCATEGORY_TITLE_SONIC_CD = 2,
            MUSEUMITEMCATEGORY_TITLE_SONIC_2 = 3,
            MUSEUMITEMCATEGORY_TITLE_SONIC_3K = 4,
            MUSEUMITEMCATEGORY_TITLE_SONIC_ORIGINS = 5,
            MUSEUMITEMCATEGORY_TITLE_ETC = 6,
            MUSEUMITEMCATEGORY_TITLE_SONIC_SPINBALL = 7,
            MUSEUMITEMCATEGORY_TITLE_CHAOTIX = 8,
            MUSEUMITEMCATEGORY_TITLE_SONIC_3D_BLAST = 9,
            MUSEUMITEMCATEGORY_TITLE_RESERVE_1 = 10,
            MUSEUMITEMCATEGORY_TITLE_END = 11,
            MUSEUMITEMCATEGORY_SOUND_START = 11,
            MUSEUMITEMCATEGORY_SOUND_BGM_MENU = 11,
            MUSEUMITEMCATEGORY_SOUND_BGM_STAGE = 12,
            MUSEUMITEMCATEGORY_SOUND_JINGLE = 13,
            MUSEUMITEMCATEGORY_SOUND_ETC = 14,
            MUSEUMITEMCATEGORY_SOUND_RESERVE_1 = 15,
            MUSEUMITEMCATEGORY_SOUND_END = 16,
            MUSEUMITEMCATEGORY_CHARA_START = 16,
            MUSEUMITEMCATEGORY_CHARA_SONIC = 16,
            MUSEUMITEMCATEGORY_CHARA_TAILS = 17,
            MUSEUMITEMCATEGORY_CHARA_KNUCKLES = 18,
            MUSEUMITEMCATEGORY_CHARA_AMY = 19,
            MUSEUMITEMCATEGORY_CHARA_EGGMAN = 20,
            MUSEUMITEMCATEGORY_CHARA_METALSONIC = 21,
            MUSEUMITEMCATEGORY_CHARA_ETC = 22,
            MUSEUMITEMCATEGORY_CHARA_RESERVE_1 = 23,
            MUSEUMITEMCATEGORY_CHARA_END = 24,
            MUSEUMITEMCATEGORY_PICTURE_START = 24,
            MUSEUMITEMCATEGORY_PICTURE_INITIAL = 24,
            MUSEUMITEMCATEGORY_PICTURE_COLOR = 25,
            MUSEUMITEMCATEGORY_PICTURE_DOCUMENT = 26,
            MUSEUMITEMCATEGORY_PICTURE_PACKAGE = 27,
            MUSEUMITEMCATEGORY_PICTURE_ETC = 28,
            MUSEUMITEMCATEGORY_PICTURE_END = 29,
            MUSEUMITEMCATEGORY_NUM = 29,
            MUSEUMITEMCATEGORY_TITLE_NUM = 10,
            MUSEUMITEMCATEGORY_SOUND_NUM = 5,
            MUSEUMITEMCATEGORY_CHARA_NUM = 8,
            MUSEUMITEMCATEGORY_PICTURE_NUM = 5,
        };

        bool isEnable;
        int32_t number;
        MuseumSectionKind sectionKind;
        csl::ut::VariableString assetName;
        int32_t playTime;
        bool fadeOutMusic;
        MuseumItemCategory categories[10];
        bool isDLCItem;
        bool isTypeSD;
        bool is4KAvailable;
        uint8_t soundTexNum;
        uint8_t artPageCount;
        uint8_t movieSoundCount;
        heur::rfl::MuseumUnlockInfo unlockInfo;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MuseumItemInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MuseumItemInfo* pInstance);
        static void Clean(MuseumItemInfo* pInstance);
    };
}

namespace heur::rfl {
    struct MuseumSortInfo {
        enum class MuseumItemCategory : int32_t {
            MUSEUMITEMCATEGORY_NONE = 0,
            MUSEUMITEMCATEGORY_TITLE_START = 1,
            MUSEUMITEMCATEGORY_TITLE_SONIC_1 = 1,
            MUSEUMITEMCATEGORY_TITLE_SONIC_CD = 2,
            MUSEUMITEMCATEGORY_TITLE_SONIC_2 = 3,
            MUSEUMITEMCATEGORY_TITLE_SONIC_3K = 4,
            MUSEUMITEMCATEGORY_TITLE_SONIC_ORIGINS = 5,
            MUSEUMITEMCATEGORY_TITLE_ETC = 6,
            MUSEUMITEMCATEGORY_TITLE_SONIC_SPINBALL = 7,
            MUSEUMITEMCATEGORY_TITLE_CHAOTIX = 8,
            MUSEUMITEMCATEGORY_TITLE_SONIC_3D_BLAST = 9,
            MUSEUMITEMCATEGORY_TITLE_RESERVE_1 = 10,
            MUSEUMITEMCATEGORY_TITLE_END = 11,
            MUSEUMITEMCATEGORY_SOUND_START = 11,
            MUSEUMITEMCATEGORY_SOUND_BGM_MENU = 11,
            MUSEUMITEMCATEGORY_SOUND_BGM_STAGE = 12,
            MUSEUMITEMCATEGORY_SOUND_JINGLE = 13,
            MUSEUMITEMCATEGORY_SOUND_ETC = 14,
            MUSEUMITEMCATEGORY_SOUND_RESERVE_1 = 15,
            MUSEUMITEMCATEGORY_SOUND_END = 16,
            MUSEUMITEMCATEGORY_CHARA_START = 16,
            MUSEUMITEMCATEGORY_CHARA_SONIC = 16,
            MUSEUMITEMCATEGORY_CHARA_TAILS = 17,
            MUSEUMITEMCATEGORY_CHARA_KNUCKLES = 18,
            MUSEUMITEMCATEGORY_CHARA_AMY = 19,
            MUSEUMITEMCATEGORY_CHARA_EGGMAN = 20,
            MUSEUMITEMCATEGORY_CHARA_METALSONIC = 21,
            MUSEUMITEMCATEGORY_CHARA_ETC = 22,
            MUSEUMITEMCATEGORY_CHARA_RESERVE_1 = 23,
            MUSEUMITEMCATEGORY_CHARA_END = 24,
            MUSEUMITEMCATEGORY_PICTURE_START = 24,
            MUSEUMITEMCATEGORY_PICTURE_INITIAL = 24,
            MUSEUMITEMCATEGORY_PICTURE_COLOR = 25,
            MUSEUMITEMCATEGORY_PICTURE_DOCUMENT = 26,
            MUSEUMITEMCATEGORY_PICTURE_PACKAGE = 27,
            MUSEUMITEMCATEGORY_PICTURE_ETC = 28,
            MUSEUMITEMCATEGORY_PICTURE_END = 29,
            MUSEUMITEMCATEGORY_NUM = 29,
            MUSEUMITEMCATEGORY_TITLE_NUM = 10,
            MUSEUMITEMCATEGORY_SOUND_NUM = 5,
            MUSEUMITEMCATEGORY_CHARA_NUM = 8,
            MUSEUMITEMCATEGORY_PICTURE_NUM = 5,
        };

        MuseumItemCategory category;
        bool isDLCCategory;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MuseumSortInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MuseumSortInfo* pInstance);
        static void Clean(MuseumSortInfo* pInstance);
    };
}

namespace heur::rfl {
    struct MusicFadeOutInfo {
        float time;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MusicFadeOutInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MusicFadeOutInfo* pInstance);
        static void Clean(MusicFadeOutInfo* pInstance);
    };
}

namespace heur::rfl {
    struct MuseumItemRflParam {
        heur::rfl::MuseumItemInfo musicItems[401];
        heur::rfl::MuseumItemInfo artItems[251];
        heur::rfl::MuseumItemInfo movieItems[51];
        heur::rfl::MuseumSortInfo musicSortInfos[15];
        heur::rfl::MuseumSortInfo artSortInfos[15];
        heur::rfl::MusicFadeOutInfo musicFadeOutInfo;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MuseumItemRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MuseumItemRflParam* pInstance);
        static void Clean(MuseumItemRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct EffectInfo {
        csl::ut::VariableString effectName;
        csl::ut::VariableString effectNodeName;
        bool follow;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(EffectInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(EffectInfo* pInstance);
        static void Clean(EffectInfo* pInstance);
    };
}

namespace heur::rfl {
    struct OneShotEffectInfo : heur::rfl::EffectInfo {
        uint32_t frames[2];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OneShotEffectInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OneShotEffectInfo* pInstance);
        static void Clean(OneShotEffectInfo* pInstance);
    };
}

namespace heur::rfl {
    struct UVAnimationInfo {
        bool isActive;
        csl::ut::VariableString uvAnimNames[2];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(UVAnimationInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(UVAnimationInfo* pInstance);
        static void Clean(UVAnimationInfo* pInstance);
    };
}

namespace heur::rfl {
    struct VISAnimationInfo {
        bool isActive;
        csl::ut::VariableString visAnimNames[1];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(VISAnimationInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(VISAnimationInfo* pInstance);
        static void Clean(VISAnimationInfo* pInstance);
    };
}

namespace heur::rfl {
    struct CommonObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString animation;
        csl::ut::VariableString skeleton;
        float radius;
        heur::rfl::EffectInfo effectInfos[2];
        heur::rfl::OneShotEffectInfo oneShotEffectInfos[2];
        heur::rfl::UVAnimationInfo loopUVAnimInfo;
        heur::rfl::VISAnimationInfo loopVISAnimInfo;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CommonObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CommonObjectResourceRflParam* pInstance);
        static void Clean(CommonObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct AiaiObjectResourceRflParam : heur::rfl::CommonObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AiaiObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AiaiObjectResourceRflParam* pInstance);
        static void Clean(AiaiObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct CommonObjectRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CommonObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CommonObjectRflParam* pInstance);
        static void Clean(CommonObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct AiaiObjectRflParam : heur::rfl::CommonObjectRflParam {
        heur::rfl::AiaiObjectResourceRflParam aiaiObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AiaiObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AiaiObjectRflParam* pInstance);
        static void Clean(AiaiObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct AmyLoopEffectInfo : heur::rfl::EffectInfo {
        uint32_t startFrame;
        uint32_t endFrame;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AmyLoopEffectInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AmyLoopEffectInfo* pInstance);
        static void Clean(AmyLoopEffectInfo* pInstance);
    };
}

namespace heur::rfl {
    struct AmyOneShotEffectInfo : heur::rfl::EffectInfo {
        uint32_t frame;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AmyOneShotEffectInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AmyOneShotEffectInfo* pInstance);
        static void Clean(AmyOneShotEffectInfo* pInstance);
    };
}

namespace heur::rfl {
    struct RoundTripObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString moveAnim;
        csl::ut::VariableString waitAnim;
        csl::ut::VariableString jumpAnim;
        csl::ut::VariableString skeleton;
        float radius;
        heur::rfl::EffectInfo effectMoveGrass;
        heur::rfl::OneShotEffectInfo effectJumpGrass;
        heur::rfl::OneShotEffectInfo effectLandingGrass;
        heur::rfl::EffectInfo effectMoveRock;
        heur::rfl::OneShotEffectInfo effectJumpRock;
        heur::rfl::OneShotEffectInfo effectLandingRock;
        bool isLeaningOnPath;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RoundTripObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RoundTripObjectResourceRflParam* pInstance);
        static void Clean(RoundTripObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct AntonObjectResourceRflParam : heur::rfl::RoundTripObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AntonObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AntonObjectResourceRflParam* pInstance);
        static void Clean(AntonObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct RoundTripObjectRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RoundTripObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RoundTripObjectRflParam* pInstance);
        static void Clean(RoundTripObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct AntonObjectRflParam : heur::rfl::RoundTripObjectRflParam {
        heur::rfl::AntonObjectResourceRflParam antonObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AntonObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AntonObjectRflParam* pInstance);
        static void Clean(AntonObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct WaterObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString animation;
        csl::ut::VariableString skeleton;
        float radius;
        heur::rfl::OneShotEffectInfo effectJump;
        heur::rfl::OneShotEffectInfo effectTouchdown;
        heur::rfl::OneShotEffectInfo effectWaterDrop;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(WaterObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(WaterObjectResourceRflParam* pInstance);
        static void Clean(WaterObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct BatabataObjectResourceRflParam : heur::rfl::WaterObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BatabataObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BatabataObjectResourceRflParam* pInstance);
        static void Clean(BatabataObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct WaterObjectRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(WaterObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(WaterObjectRflParam* pInstance);
        static void Clean(WaterObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct BatabataObjectRflParam : heur::rfl::WaterObjectRflParam {
        heur::rfl::BatabataObjectResourceRflParam batabataObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BatabataObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BatabataObjectRflParam* pInstance);
        static void Clean(BatabataObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct BeetonObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString flyAnim;
        csl::ut::VariableString attackAnim;
        csl::ut::VariableString skeleton;
        float radius;
        heur::rfl::EffectInfo burnerEffectInfos[2];
        heur::rfl::OneShotEffectInfo strongBurnerEffectInfos[2];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BeetonObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BeetonObjectResourceRflParam* pInstance);
        static void Clean(BeetonObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct BeetonObjectRflParam {
        heur::rfl::BeetonObjectResourceRflParam beetonObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BeetonObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BeetonObjectRflParam* pInstance);
        static void Clean(BeetonObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct CarnivalDrumObjectResourceRflParam : heur::rfl::CommonObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CarnivalDrumObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CarnivalDrumObjectResourceRflParam* pInstance);
        static void Clean(CarnivalDrumObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct CarnivalDrumObjectRflParam : heur::rfl::CommonObjectRflParam {
        heur::rfl::CarnivalDrumObjectResourceRflParam carnivalDrumObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CarnivalDrumObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CarnivalDrumObjectRflParam* pInstance);
        static void Clean(CarnivalDrumObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct GroundObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString animation;
        csl::ut::VariableString skeleton;
        float radius;
        heur::rfl::OneShotEffectInfo effectJumpGrass;
        heur::rfl::OneShotEffectInfo effectLandingGrass;
        heur::rfl::OneShotEffectInfo effectJumpRock;
        heur::rfl::OneShotEffectInfo effectLandingRock;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GroundObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GroundObjectResourceRflParam* pInstance);
        static void Clean(GroundObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct CuckyObjectResourceRflParam : heur::rfl::GroundObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CuckyObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CuckyObjectResourceRflParam* pInstance);
        static void Clean(CuckyObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct GroundObjectRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GroundObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GroundObjectRflParam* pInstance);
        static void Clean(GroundObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct CuckyObjectRflParam : heur::rfl::GroundObjectRflParam {
        heur::rfl::CuckyObjectResourceRflParam cuckyObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CuckyObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CuckyObjectRflParam* pInstance);
        static void Clean(CuckyObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct EggroboObjectResourceRflParam : heur::rfl::CommonObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(EggroboObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(EggroboObjectResourceRflParam* pInstance);
        static void Clean(EggroboObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct EggroboObjectRflParam : heur::rfl::CommonObjectRflParam {
        heur::rfl::EggroboObjectResourceRflParam eggroboObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(EggroboObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(EggroboObjectRflParam* pInstance);
        static void Clean(EggroboObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct LinePathObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString animation;
        csl::ut::VariableString skeleton;
        float radius;
        heur::rfl::EffectInfo effectInfos[2];
        heur::rfl::VISAnimationInfo loopVISAnimInfo;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(LinePathObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(LinePathObjectResourceRflParam* pInstance);
        static void Clean(LinePathObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct FlickyBlueObjectResourceRflParam : heur::rfl::LinePathObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FlickyBlueObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FlickyBlueObjectResourceRflParam* pInstance);
        static void Clean(FlickyBlueObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct LinePathObjectRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(LinePathObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(LinePathObjectRflParam* pInstance);
        static void Clean(LinePathObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct FlickyBlueObjectRflParam : heur::rfl::LinePathObjectRflParam {
        heur::rfl::FlickyBlueObjectResourceRflParam flickyBlueObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FlickyBlueObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FlickyBlueObjectRflParam* pInstance);
        static void Clean(FlickyBlueObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct FlickyGreenObjectResourceRflParam : heur::rfl::LinePathObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FlickyGreenObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FlickyGreenObjectResourceRflParam* pInstance);
        static void Clean(FlickyGreenObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct FlickyGreenObjectRflParam : heur::rfl::LinePathObjectRflParam {
        heur::rfl::FlickyGreenObjectResourceRflParam flickyGreenObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FlickyGreenObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FlickyGreenObjectRflParam* pInstance);
        static void Clean(FlickyGreenObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct FlickyObjectResourceRflParam : heur::rfl::GroundObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FlickyObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FlickyObjectResourceRflParam* pInstance);
        static void Clean(FlickyObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct FlickyObjectRflParam : heur::rfl::GroundObjectRflParam {
        heur::rfl::FlickyObjectResourceRflParam flickyObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FlickyObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FlickyObjectRflParam* pInstance);
        static void Clean(FlickyObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct FlickyPinkObjectResourceRflParam : heur::rfl::LinePathObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FlickyPinkObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FlickyPinkObjectResourceRflParam* pInstance);
        static void Clean(FlickyPinkObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct FlickyPinkObjectRflParam : heur::rfl::LinePathObjectRflParam {
        heur::rfl::FlickyPinkObjectResourceRflParam flickyPinkObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FlickyPinkObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FlickyPinkObjectRflParam* pInstance);
        static void Clean(FlickyPinkObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct FlickyRedObjectResourceRflParam : heur::rfl::LinePathObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FlickyRedObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FlickyRedObjectResourceRflParam* pInstance);
        static void Clean(FlickyRedObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct FlickyRedObjectRflParam : heur::rfl::LinePathObjectRflParam {
        heur::rfl::FlickyRedObjectResourceRflParam flickyRedObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FlickyRedObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FlickyRedObjectRflParam* pInstance);
        static void Clean(FlickyRedObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct FlyingTailsObjectResourceRflParam : heur::rfl::LinePathObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FlyingTailsObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FlyingTailsObjectResourceRflParam* pInstance);
        static void Clean(FlyingTailsObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct FlyingTailsObjectRflParam : heur::rfl::LinePathObjectRflParam {
        heur::rfl::FlyingTailsObjectResourceRflParam flyingTailsObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(FlyingTailsObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(FlyingTailsObjectRflParam* pInstance);
        static void Clean(FlyingTailsObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct GlidingKnucklesObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString islandAnims[6];
        csl::ut::VariableString skeleton;
        heur::rfl::VISAnimationInfo islandVISAnimInfos[6];
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GlidingKnucklesObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GlidingKnucklesObjectResourceRflParam* pInstance);
        static void Clean(GlidingKnucklesObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct GlidingKnucklesObjectRflParam : heur::rfl::LinePathObjectRflParam {
        heur::rfl::GlidingKnucklesObjectResourceRflParam glidingKnucklesObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GlidingKnucklesObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GlidingKnucklesObjectRflParam* pInstance);
        static void Clean(GlidingKnucklesObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandCommonAmyObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString normalWaitAnim;
        csl::ut::VariableString islandAnims[6];
        csl::ut::VariableString skeleton;
        heur::rfl::VISAnimationInfo islandVISAnimInfos[6];
        heur::rfl::VISAnimationInfo normalWaitVISAnimInfo;
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandCommonAmyObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandCommonAmyObjectResourceRflParam* pInstance);
        static void Clean(IslandCommonAmyObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandCommonAmyObjectRflParam {
        heur::rfl::IslandCommonAmyObjectResourceRflParam islandCommonAmyObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandCommonAmyObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandCommonAmyObjectRflParam* pInstance);
        static void Clean(IslandCommonAmyObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandCommonEggmanObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString normalWaitAnim;
        csl::ut::VariableString islandAnims[5];
        csl::ut::VariableString skeleton;
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandCommonEggmanObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandCommonEggmanObjectResourceRflParam* pInstance);
        static void Clean(IslandCommonEggmanObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandCommonEggmanObjectRflParam {
        heur::rfl::IslandCommonEggmanObjectResourceRflParam islandCommonEggmanObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandCommonEggmanObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandCommonEggmanObjectRflParam* pInstance);
        static void Clean(IslandCommonEggmanObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandCommonKnucklesObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString normalWaitAnim;
        csl::ut::VariableString islandAnims[6];
        csl::ut::VariableString skeleton;
        heur::rfl::VISAnimationInfo islandVISAnimInfos[6];
        heur::rfl::VISAnimationInfo normalWaitVISAnimInfo;
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandCommonKnucklesObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandCommonKnucklesObjectResourceRflParam* pInstance);
        static void Clean(IslandCommonKnucklesObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandCommonKnucklesObjectRflParam {
        heur::rfl::IslandCommonKnucklesObjectResourceRflParam islandCommonKnucklesObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandCommonKnucklesObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandCommonKnucklesObjectRflParam* pInstance);
        static void Clean(IslandCommonKnucklesObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandCommonSonicObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString normalWaitAnim;
        csl::ut::VariableString islandAnims[4];
        csl::ut::VariableString islandCommonWaitAnimA;
        csl::ut::VariableString islandCommonWaitAnimB;
        csl::ut::VariableString skeleton;
        heur::rfl::UVAnimationInfo islandEyeUVAnimInfos[4];
        heur::rfl::UVAnimationInfo islandCommonWaitBEyeUVAnimInfo;
        heur::rfl::VISAnimationInfo islandVISAnimInfos[4];
        heur::rfl::VISAnimationInfo normalWaitVISAnimInfo;
        heur::rfl::VISAnimationInfo islandCommonWaitAVISAnimInfo;
        heur::rfl::VISAnimationInfo islandCommonWaitBVISAnimInfo;
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandCommonSonicObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandCommonSonicObjectResourceRflParam* pInstance);
        static void Clean(IslandCommonSonicObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandCommonSonicObjectRflParam {
        heur::rfl::IslandCommonSonicObjectResourceRflParam islandCommonSonicObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandCommonSonicObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandCommonSonicObjectRflParam* pInstance);
        static void Clean(IslandCommonSonicObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandCommonTailsObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString normalWaitAnim;
        csl::ut::VariableString islandAnims[5];
        csl::ut::VariableString skeleton;
        heur::rfl::UVAnimationInfo islandEyeUVAnimInfos[5];
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandCommonTailsObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandCommonTailsObjectResourceRflParam* pInstance);
        static void Clean(IslandCommonTailsObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandCommonTailsObjectRflParam {
        heur::rfl::IslandCommonTailsObjectResourceRflParam islandCommonTailsObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandCommonTailsObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandCommonTailsObjectRflParam* pInstance);
        static void Clean(IslandCommonTailsObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandObjectResourceRflParam {
        csl::ut::VariableString model;
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandObjectResourceRflParam* pInstance);
        static void Clean(IslandObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandObjectRflParam {
        heur::rfl::IslandObjectResourceRflParam islandObjectResourceParam;
        float impostorScale;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandObjectRflParam* pInstance);
        static void Clean(IslandObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandW1EggmanObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString normalWaitAnim;
        csl::ut::VariableString islandLeftAnim;
        csl::ut::VariableString islandRightAnim;
        csl::ut::VariableString skeleton;
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandW1EggmanObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandW1EggmanObjectResourceRflParam* pInstance);
        static void Clean(IslandW1EggmanObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandW1EggmanObjectRflParam {
        heur::rfl::IslandW1EggmanObjectResourceRflParam islandW1EggmanObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandW1EggmanObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandW1EggmanObjectRflParam* pInstance);
        static void Clean(IslandW1EggmanObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandW2SonicObjectResourceRflParam : heur::rfl::CommonObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandW2SonicObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandW2SonicObjectResourceRflParam* pInstance);
        static void Clean(IslandW2SonicObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandW2SonicObjectRflParam : heur::rfl::CommonObjectRflParam {
        heur::rfl::IslandW2SonicObjectResourceRflParam islandW2SonicObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandW2SonicObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandW2SonicObjectRflParam* pInstance);
        static void Clean(IslandW2SonicObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandW3AmyObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString idleAnim;
        csl::ut::VariableString islandAnim;
        csl::ut::VariableString skeleton;
        heur::rfl::AmyOneShotEffectInfo oneShotEffect;
        heur::rfl::VISAnimationInfo idleVISAnimInfo;
        heur::rfl::VISAnimationInfo islandVISAnimInfo;
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandW3AmyObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandW3AmyObjectResourceRflParam* pInstance);
        static void Clean(IslandW3AmyObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandW3AmyObjectRflParam {
        heur::rfl::IslandW3AmyObjectResourceRflParam islandW3AmyObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandW3AmyObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandW3AmyObjectRflParam* pInstance);
        static void Clean(IslandW3AmyObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandW4AmyObjectResourceRflParam {
        csl::ut::VariableString amyModel;
        csl::ut::VariableString amyIdleAnim;
        csl::ut::VariableString amyIslandAnim;
        csl::ut::VariableString amySkeleton;
        csl::ut::VariableString hammerModel;
        csl::ut::VariableString hammerIdleAnim;
        csl::ut::VariableString hammerIslandAnim;
        csl::ut::VariableString hammerSkeleton;
        heur::rfl::AmyOneShotEffectInfo oneShotEffect;
        heur::rfl::AmyLoopEffectInfo loopEffect;
        heur::rfl::VISAnimationInfo idleVISAnimInfo;
        heur::rfl::VISAnimationInfo islandVISAnimInfo;
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandW4AmyObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandW4AmyObjectResourceRflParam* pInstance);
        static void Clean(IslandW4AmyObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandW4AmyObjectRflParam {
        heur::rfl::IslandW4AmyObjectResourceRflParam islandW4AmyObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandW4AmyObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandW4AmyObjectRflParam* pInstance);
        static void Clean(IslandW4AmyObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandW5KnucklesObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString animation;
        csl::ut::VariableString skeleton;
        heur::rfl::VISAnimationInfo VISAnimInfo;
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandW5KnucklesObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandW5KnucklesObjectResourceRflParam* pInstance);
        static void Clean(IslandW5KnucklesObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandW5KnucklesObjectRflParam {
        heur::rfl::IslandW5KnucklesObjectResourceRflParam islandW5KnucklesObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandW5KnucklesObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandW5KnucklesObjectRflParam* pInstance);
        static void Clean(IslandW5KnucklesObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandW5SonicObjectResourceRflParam {
        csl::ut::VariableString sonicModel;
        csl::ut::VariableString sonicAnim;
        csl::ut::VariableString sonicAnimR;
        csl::ut::VariableString sonicAnimSwitch;
        csl::ut::VariableString sonicAnimSwitchR;
        csl::ut::VariableString sonicSkeleton;
        csl::ut::VariableString drumModel;
        csl::ut::VariableString drumAnim;
        csl::ut::VariableString drumAnimR;
        csl::ut::VariableString drumAnimSwitch;
        csl::ut::VariableString drumAnimSwitchR;
        csl::ut::VariableString drumSkeleton;
        heur::rfl::OneShotEffectInfo effectDrum;
        heur::rfl::OneShotEffectInfo effectDrumR;
        heur::rfl::VISAnimationInfo loopVISAnimInfo;
        heur::rfl::VISAnimationInfo loopVISAnimInfoR;
        heur::rfl::VISAnimationInfo switchVISAnimInfo;
        heur::rfl::VISAnimationInfo switchVISAnimInfoR;
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandW5SonicObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandW5SonicObjectResourceRflParam* pInstance);
        static void Clean(IslandW5SonicObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct IslandW5SonicObjectRflParam {
        heur::rfl::IslandW5SonicObjectResourceRflParam islandW5SonicObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(IslandW5SonicObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(IslandW5SonicObjectRflParam* pInstance);
        static void Clean(IslandW5SonicObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct LanderObjectResourceRflParam : heur::rfl::CommonObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(LanderObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(LanderObjectResourceRflParam* pInstance);
        static void Clean(LanderObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct LanderObjectRflParam : heur::rfl::CommonObjectRflParam {
        heur::rfl::LanderObjectResourceRflParam landerObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(LanderObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(LanderObjectRflParam* pInstance);
        static void Clean(LanderObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MetalSonicObjectResourceRflParam : heur::rfl::CommonObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MetalSonicObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MetalSonicObjectResourceRflParam* pInstance);
        static void Clean(MetalSonicObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MetalSonicObjectRflParam : heur::rfl::CommonObjectRflParam {
        heur::rfl::MetalSonicObjectResourceRflParam metalSonicObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MetalSonicObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MetalSonicObjectRflParam* pInstance);
        static void Clean(MetalSonicObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MogumoguObjectResourceRflParam : heur::rfl::CommonObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MogumoguObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MogumoguObjectResourceRflParam* pInstance);
        static void Clean(MogumoguObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MogumoguObjectRflParam : heur::rfl::CommonObjectRflParam {
        heur::rfl::MogumoguObjectResourceRflParam mogumoguObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MogumoguObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MogumoguObjectRflParam* pInstance);
        static void Clean(MogumoguObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MotoraObjectResourceRflParam : heur::rfl::RoundTripObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MotoraObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MotoraObjectResourceRflParam* pInstance);
        static void Clean(MotoraObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MotoraObjectRflParam : heur::rfl::RoundTripObjectRflParam {
        heur::rfl::MotoraObjectResourceRflParam motoraObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MotoraObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MotoraObjectRflParam* pInstance);
        static void Clean(MotoraObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct RockyObjectResourceRflParam : heur::rfl::WaterObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RockyObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RockyObjectResourceRflParam* pInstance);
        static void Clean(RockyObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct RockyObjectRflParam : heur::rfl::WaterObjectRflParam {
        heur::rfl::RockyObjectResourceRflParam rockyObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RockyObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RockyObjectRflParam* pInstance);
        static void Clean(RockyObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct PeckyObjectResourceRflParam : heur::rfl::WaterObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PeckyObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PeckyObjectResourceRflParam* pInstance);
        static void Clean(PeckyObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct PeckyObjectRflParam : heur::rfl::WaterObjectRflParam {
        heur::rfl::PeckyObjectResourceRflParam peckyObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PeckyObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PeckyObjectRflParam* pInstance);
        static void Clean(PeckyObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct RickyObjectResourceRflParam : heur::rfl::GroundObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RickyObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RickyObjectResourceRflParam* pInstance);
        static void Clean(RickyObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct RickyObjectRflParam : heur::rfl::GroundObjectRflParam {
        heur::rfl::RickyObjectResourceRflParam rickyObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RickyObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RickyObjectRflParam* pInstance);
        static void Clean(RickyObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct PickyObjectResourceRflParam : heur::rfl::GroundObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PickyObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PickyObjectResourceRflParam* pInstance);
        static void Clean(PickyObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct PickyObjectRflParam : heur::rfl::GroundObjectRflParam {
        heur::rfl::PickyObjectResourceRflParam pickyObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PickyObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PickyObjectRflParam* pInstance);
        static void Clean(PickyObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct PockyObjectResourceRflParam : heur::rfl::GroundObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PockyObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PockyObjectResourceRflParam* pInstance);
        static void Clean(PockyObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct PockyObjectRflParam : heur::rfl::GroundObjectRflParam {
        heur::rfl::PockyObjectResourceRflParam pockyObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PockyObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PockyObjectRflParam* pInstance);
        static void Clean(PockyObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct TornadoObjectResourceRflParam : heur::rfl::CommonObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TornadoObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TornadoObjectResourceRflParam* pInstance);
        static void Clean(TornadoObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct TornadoObjectRflParam : heur::rfl::CommonObjectRflParam {
        heur::rfl::TornadoObjectResourceRflParam tornadoObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TornadoObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TornadoObjectRflParam* pInstance);
        static void Clean(TornadoObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct ValkyneObjectResourceRflParam : heur::rfl::CommonObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ValkyneObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ValkyneObjectResourceRflParam* pInstance);
        static void Clean(ValkyneObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct ValkyneObjectRflParam : heur::rfl::CommonObjectRflParam {
        heur::rfl::ValkyneObjectResourceRflParam valkyneObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ValkyneObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ValkyneObjectRflParam* pInstance);
        static void Clean(ValkyneObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct SkyObjectResourceRflParam {
        csl::ut::VariableString model;
        csl::ut::VariableString animation;
        csl::ut::VariableString skeleton;
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SkyObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SkyObjectResourceRflParam* pInstance);
        static void Clean(SkyObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct PatabataObjectResourceRflParam : heur::rfl::SkyObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PatabataObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PatabataObjectResourceRflParam* pInstance);
        static void Clean(PatabataObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct SkyObjectRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SkyObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SkyObjectRflParam* pInstance);
        static void Clean(SkyObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct PatabataObjectRflParam : heur::rfl::SkyObjectRflParam {
        heur::rfl::PatabataObjectResourceRflParam patabataObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PatabataObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PatabataObjectRflParam* pInstance);
        static void Clean(PatabataObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct WaterSonicObjectResourceRflParam : heur::rfl::LinePathObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(WaterSonicObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(WaterSonicObjectResourceRflParam* pInstance);
        static void Clean(WaterSonicObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct WaterSonicObjectRflParam : heur::rfl::LinePathObjectRflParam {
        heur::rfl::WaterSonicObjectResourceRflParam waterSonicObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(WaterSonicObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(WaterSonicObjectRflParam* pInstance);
        static void Clean(WaterSonicObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct SuperSonicObjectResourceRflParam : heur::rfl::LinePathObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SuperSonicObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SuperSonicObjectResourceRflParam* pInstance);
        static void Clean(SuperSonicObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct SuperSonicObjectRflParam : heur::rfl::LinePathObjectRflParam {
        heur::rfl::SuperSonicObjectResourceRflParam superSonicObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SuperSonicObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SuperSonicObjectRflParam* pInstance);
        static void Clean(SuperSonicObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct StarlightfloorObjectResourceRflParam : heur::rfl::CommonObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StarlightfloorObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StarlightfloorObjectResourceRflParam* pInstance);
        static void Clean(StarlightfloorObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct StarlightfloorObjectRflParam : heur::rfl::CommonObjectRflParam {
        heur::rfl::StarlightfloorObjectResourceRflParam starlightfloorObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StarlightfloorObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StarlightfloorObjectRflParam* pInstance);
        static void Clean(StarlightfloorObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct StaticObjectResourceRflParam {
        csl::ut::VariableString model;
        float radius;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StaticObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StaticObjectResourceRflParam* pInstance);
        static void Clean(StaticObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct ShadowObjectResourceRflParam : heur::rfl::StaticObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ShadowObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ShadowObjectResourceRflParam* pInstance);
        static void Clean(ShadowObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct StaticObjectRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StaticObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StaticObjectRflParam* pInstance);
        static void Clean(StaticObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct ShadowObjectRflParam : heur::rfl::StaticObjectRflParam {
        heur::rfl::ShadowObjectResourceRflParam shadowObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ShadowObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ShadowObjectRflParam* pInstance);
        static void Clean(ShadowObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct ShadowSkyObjectResourceRflParam : heur::rfl::StaticObjectResourceRflParam {
        int32_t dummy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ShadowSkyObjectResourceRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ShadowSkyObjectResourceRflParam* pInstance);
        static void Clean(ShadowSkyObjectResourceRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct ShadowSkyObjectRflParam : heur::rfl::StaticObjectRflParam {
        heur::rfl::ShadowSkyObjectResourceRflParam shadowSkyObjectResourceParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ShadowSkyObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ShadowSkyObjectRflParam* pInstance);
        static void Clean(ShadowSkyObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct ObjectRflParam {
        heur::rfl::BeetonObjectRflParam beetonObject;
        heur::rfl::MotoraObjectRflParam motoraObject;
        heur::rfl::BatabataObjectRflParam batabataObject;
        heur::rfl::RockyObjectRflParam rockyObject;
        heur::rfl::FlickyObjectRflParam flickyObject;
        heur::rfl::PeckyObjectRflParam peckyObject;
        heur::rfl::RickyObjectRflParam rickyObject;
        heur::rfl::CuckyObjectRflParam cuckyObject;
        heur::rfl::PickyObjectRflParam pickyObject;
        heur::rfl::PockyObjectRflParam pockyObject;
        heur::rfl::TornadoObjectRflParam tornadoObject;
        heur::rfl::EggroboObjectRflParam eggroboObject;
        heur::rfl::MogumoguObjectRflParam mogumoguObject;
        heur::rfl::ValkyneObjectRflParam valkyneObject;
        heur::rfl::PatabataObjectRflParam patabataObject;
        heur::rfl::MetalSonicObjectRflParam metalSonicObject;
        heur::rfl::AntonObjectRflParam antonObject;
        heur::rfl::AiaiObjectRflParam aiaiObject;
        heur::rfl::LanderObjectRflParam landerObject;
        heur::rfl::FlickyBlueObjectRflParam flickyBlueObject;
        heur::rfl::FlickyGreenObjectRflParam flickyGreenObject;
        heur::rfl::FlickyPinkObjectRflParam flickyPinkObject;
        heur::rfl::FlickyRedObjectRflParam flickyRedObject;
        heur::rfl::WaterSonicObjectRflParam waterSonicObject;
        heur::rfl::SuperSonicObjectRflParam superSonicObject;
        heur::rfl::FlyingTailsObjectRflParam flyingTailsObject;
        heur::rfl::IslandCommonSonicObjectRflParam islandCommonSonicObject;
        heur::rfl::IslandW2SonicObjectRflParam islandW2SonicObject;
        heur::rfl::IslandW5SonicObjectRflParam islandW5SonicObject;
        heur::rfl::IslandCommonTailsObjectRflParam islandCommonTailsObject;
        heur::rfl::IslandCommonEggmanObjectRflParam islandCommonEggmanObject;
        heur::rfl::IslandW1EggmanObjectRflParam islandW1EggmanObject;
        heur::rfl::IslandCommonKnucklesObjectRflParam islandCommonKnucklesObject;
        heur::rfl::IslandW5KnucklesObjectRflParam islandW5KnucklesObject;
        heur::rfl::GlidingKnucklesObjectRflParam glidingKnucklesObject;
        heur::rfl::IslandCommonAmyObjectRflParam islandCommonAmyObject;
        heur::rfl::IslandW3AmyObjectRflParam islandW3AmyObject;
        heur::rfl::IslandW4AmyObjectRflParam islandW4AmyObject;
        heur::rfl::StarlightfloorObjectRflParam starlightfloorObject;
        heur::rfl::CarnivalDrumObjectRflParam carnivalDrumObject;
        heur::rfl::ShadowObjectRflParam shadowObject;
        heur::rfl::ShadowSkyObjectRflParam shadowSkyObject;
        heur::rfl::IslandObjectRflParam islandObject[6];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ObjectRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ObjectRflParam* pInstance);
        static void Clean(ObjectRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct RankingKindParam {
        enum class StageKind : int8_t {
            STAGEKIND_NONE = 0,
            STAGEKIND_SONIC1_START = 1,
            STAGEKIND_GREEN_HILL_ZONE_ACT_1 = 1,
            STAGEKIND_GREEN_HILL_ZONE_ACT_2 = 2,
            STAGEKIND_GREEN_HILL_ZONE_ACT_3 = 3,
            STAGEKIND_MARBLE_ZONE_ACT_1 = 4,
            STAGEKIND_MARBLE_ZONE_ACT_2 = 5,
            STAGEKIND_MARBLE_ZONE_ACT_3 = 6,
            STAGEKIND_SPRING_YARD_ZONE_ACT_1 = 7,
            STAGEKIND_SPRING_YARD_ZONE_ACT_2 = 8,
            STAGEKIND_SPRING_YARD_ZONE_ACT_3 = 9,
            STAGEKIND_LABYRINTH_ZONE_ACT_1 = 10,
            STAGEKIND_LABYRINTH_ZONE_ACT_2 = 11,
            STAGEKIND_LABYRINTH_ZONE_ACT_3 = 12,
            STAGEKIND_STAR_LIGHT_ZONE_ACT_1 = 13,
            STAGEKIND_STAR_LIGHT_ZONE_ACT_2 = 14,
            STAGEKIND_STAR_LIGHT_ZONE_ACT_3 = 15,
            STAGEKIND_SCRAP_BRAIN_ZONE_ACT_1 = 16,
            STAGEKIND_SCRAP_BRAIN_ZONE_ACT_2 = 17,
            STAGEKIND_SCRAP_BRAIN_ZONE_ACT_3 = 18,
            STAGEKIND_FINAL_ZONE = 19,
            STAGEKIND_SONIC1_SPECIAL_STAGE_1 = 20,
            STAGEKIND_SONIC1_SPECIAL_STAGE_2 = 21,
            STAGEKIND_SONIC1_SPECIAL_STAGE_3 = 22,
            STAGEKIND_SONIC1_SPECIAL_STAGE_4 = 23,
            STAGEKIND_SONIC1_SPECIAL_STAGE_5 = 24,
            STAGEKIND_SONIC1_SPECIAL_STAGE_6 = 25,
            STAGEKIND_SONIC1_ALL_STAGE = 26,
            STAGEKIND_SONIC1_END = 27,
            STAGEKIND_SONIC2_START = 27,
            STAGEKIND_EMERALD_HILL_ZONE_ACT_1 = 27,
            STAGEKIND_EMERALD_HILL_ZONE_ACT_2 = 28,
            STAGEKIND_CHEMICAL_PLANT_ZONE_ACT_1 = 29,
            STAGEKIND_CHEMICAL_PLANT_ZONE_ACT_2 = 30,
            STAGEKIND_AQUATIC_RUIN_ZONE_ACT_1 = 31,
            STAGEKIND_AQUATIC_RUIN_ZONE_ACT_2 = 32,
            STAGEKIND_CASINO_NIGHT_ZONE_ACT_1 = 33,
            STAGEKIND_CASINO_NIGHT_ZONE_ACT_2 = 34,
            STAGEKIND_HILL_TOP_ZONE_ACT_1 = 35,
            STAGEKIND_HILL_TOP_ZONE_ACT_2 = 36,
            STAGEKIND_MYSTIC_CAVE_ZONE_ACT_1 = 37,
            STAGEKIND_MYSTIC_CAVE_ZONE_ACT_2 = 38,
            STAGEKIND_OIL_OCEAN_ZONE_ACT_1 = 39,
            STAGEKIND_OIL_OCEAN_ZONE_ACT_2 = 40,
            STAGEKIND_METROPOLIS_ZONE_ACT_1 = 41,
            STAGEKIND_METROPOLIS_ZONE_ACT_2 = 42,
            STAGEKIND_METROPOLIS_ZONE_ACT_3 = 43,
            STAGEKIND_SKY_CHASE_ZONE = 44,
            STAGEKIND_WING_FORTRESS_ZONE = 45,
            STAGEKIND_DEATH_EGG_ZONE = 46,
            STAGEKIND_SONIC2_SPECIAL_STAGE_1 = 47,
            STAGEKIND_SONIC2_SPECIAL_STAGE_2 = 48,
            STAGEKIND_SONIC2_SPECIAL_STAGE_3 = 49,
            STAGEKIND_SONIC2_SPECIAL_STAGE_4 = 50,
            STAGEKIND_SONIC2_SPECIAL_STAGE_5 = 51,
            STAGEKIND_SONIC2_SPECIAL_STAGE_6 = 52,
            STAGEKIND_SONIC2_SPECIAL_STAGE_7 = 53,
            STAGEKIND_SONIC2_ALL_STAGE = 54,
            STAGEKIND_SONIC2_END = 55,
            STAGEKIND_SONIC3K_START = 55,
            STAGEKIND_ANGEL_ISLAND_ZONE_ACT_1 = 55,
            STAGEKIND_ANGEL_ISLAND_ZONE_ACT_2 = 56,
            STAGEKIND_HYDROCITY_ZONE_ACT_1 = 57,
            STAGEKIND_HYDROCITY_ZONE_ACT_2 = 58,
            STAGEKIND_MARBLE_GARDEN_ZONE_ACT_1 = 59,
            STAGEKIND_MARBLE_GARDEN_ZONE_ACT_2 = 60,
            STAGEKIND_CARNIVAL_NIGHT_ZONE_ACT_1 = 61,
            STAGEKIND_CARNIVAL_NIGHT_ZONE_ACT_2 = 62,
            STAGEKIND_ICE_CAP_ZONE_ACT_1 = 63,
            STAGEKIND_ICE_CAP_ZONE_ACT_2 = 64,
            STAGEKIND_LAUNCH_BASE_ZONE_ACT_1 = 65,
            STAGEKIND_LAUNCH_BASE_ZONE_ACT_2 = 66,
            STAGEKIND_MUSHROOM_HILL_ZONE_ACT_1 = 67,
            STAGEKIND_MUSHROOM_HILL_ZONE_ACT_2 = 68,
            STAGEKIND_FLYING_BATTERY_ZONE_ACT_1 = 69,
            STAGEKIND_FLYING_BATTERY_ZONE_ACT_2 = 70,
            STAGEKIND_SANDOPOLIS_ZONE_ACT_1 = 71,
            STAGEKIND_SANDOPOLIS_ZONE_ACT_2 = 72,
            STAGEKIND_LAVA_REEF_ZONE_ACT_1 = 73,
            STAGEKIND_LAVA_REEF_ZONE_ACT_2 = 74,
            STAGEKIND_HIDDEN_PALACE_ZONE = 75,
            STAGEKIND_SKY_SANCTUARY_ZONE_ACT_1 = 76,
            STAGEKIND_SKY_SANCTUARY_ZONE_ACT_2 = 77,
            STAGEKIND_DEATH_EGG_ZONE_ACT_1 = 78,
            STAGEKIND_DEATH_EGG_ZONE_ACT_2 = 79,
            STAGEKIND_THE_DOOMSDAY_ZONE = 80,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_1 = 81,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_2 = 82,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_3 = 83,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_4 = 84,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_5 = 85,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_6 = 86,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_7 = 87,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_8 = 88,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_9 = 89,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_10 = 90,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_11 = 91,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_12 = 92,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_13 = 93,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_14 = 94,
            STAGEKIND_SONIC3K_ALL_STAGE = 95,
            STAGEKIND_SONIC3K_END = 96,
            STAGEKIND_SONICCD_START = 96,
            STAGEKIND_PALMTREE_PANIC_ZONE1 = 96,
            STAGEKIND_PALMTREE_PANIC_ZONE2 = 97,
            STAGEKIND_PALMTREE_PANIC_ZONE3 = 98,
            STAGEKIND_COLLISION_CHAOS_ZONE1 = 99,
            STAGEKIND_COLLISION_CHAOS_ZONE2 = 100,
            STAGEKIND_COLLISION_CHAOS_ZONE3 = 101,
            STAGEKIND_TIDAL_TEMPEST_ZONE1 = 102,
            STAGEKIND_TIDAL_TEMPEST_ZONE2 = 103,
            STAGEKIND_TIDAL_TEMPEST_ZONE3 = 104,
            STAGEKIND_QUARTZ_QUADRANT_ZONE1 = 105,
            STAGEKIND_QUARTZ_QUADRANT_ZONE2 = 106,
            STAGEKIND_QUARTZ_QUADRANT_ZONE3 = 107,
            STAGEKIND_WACKY_WORKBENCH_ZONE1 = 108,
            STAGEKIND_WACKY_WORKBENCH_ZONE2 = 109,
            STAGEKIND_WACKY_WORKBENCH_ZONE3 = 110,
            STAGEKIND_STARDUST_SPEEDWAY_ZONE1 = 111,
            STAGEKIND_STARDUST_SPEEDWAY_ZONE2 = 112,
            STAGEKIND_STARDUST_SPEEDWAY_ZONE3 = 113,
            STAGEKIND_METALLIC_MADNESS_ZONE1 = 114,
            STAGEKIND_METALLIC_MADNESS_ZONE2 = 115,
            STAGEKIND_METALLIC_MADNESS_ZONE3 = 116,
            STAGEKIND_SONICCD_SPECIAL_STAGE_1 = 117,
            STAGEKIND_SONICCD_SPECIAL_STAGE_2 = 118,
            STAGEKIND_SONICCD_SPECIAL_STAGE_3 = 119,
            STAGEKIND_SONICCD_SPECIAL_STAGE_4 = 120,
            STAGEKIND_SONICCD_SPECIAL_STAGE_5 = 121,
            STAGEKIND_SONICCD_SPECIAL_STAGE_6 = 122,
            STAGEKIND_SONICCD_SPECIAL_STAGE_7 = 123,
            STAGEKIND_SONICCD_ALL_STAGE = 124,
            STAGEKIND_SONICCD_END = 125,
            STAGEKIND_NUM = 125,
            STAGEKIND_SONIC1_NUM = 26,
            STAGEKIND_SONIC2_NUM = 28,
            STAGEKIND_SONIC3K_NUM = 41,
            STAGEKIND_SONICCD_NUM = 29,
            STAGEKIND_ALL_START = 1,
            STAGEKIND_ALL_END = 125,
            STAGEKIND_STORY_END = 80,
        };

        enum class BootPlayMode : int8_t {
            BOOT_PLAYMODE_CLASSIC = 0,
            BOOT_PLAYMODE_ANNIVERSARY = 1,
            BOOT_PLAYMODE_BOSSRUSH = 2,
            BOOT_PLAYMODE_MIRRORING = 3,
            BOOT_PLAYMODE_MISSION = 4,
            BOOT_PLAYMODE_STORY = 5,
            BOOT_PLAYMODE_BLUE_SPHERES_ORIGINAL = 6,
            BOOT_PLAYMODE_BLUE_SPHERES_NEW = 7,
            BOOT_PLAYMODE_GAMEPLAY_COUNT = 8,
            BOOT_PLAYMODE_MUSEUM = 8,
            BOOT_PLAYMODE_RANKING = 9,
            BOOT_PLAYMODE_OPTION = 10,
            BOOT_PLAYMODE_TO_DLC = 11,
            BOOT_PLAYMODE_GAMEGEAR = 12,
            BOOT_PLAYMODE_PUZZLE = 13,
            BOOT_PLAYMODE_NUM = 14,
            BOOT_PLAYMODE_NONE = -1,
        };

        enum class StagePlayerType : int8_t {
            TYPE_SONIC = 0,
            TYPE_KNUCKLES = 1,
            TYPE_ANYONE = 2,
        };

        StageKind stageKind;
        BootPlayMode playMode;
        StagePlayerType stagePlayer;
        bool valid;
        int32_t minTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RankingKindParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RankingKindParam* pInstance);
        static void Clean(RankingKindParam* pInstance);
    };
}

namespace heur::rfl {
    struct RankingRflParam {
        heur::rfl::RankingKindParam rankingKindInfos[441];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RankingRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RankingRflParam* pInstance);
        static void Clean(RankingRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct RetroBossrushData {
        enum class StageKind : int8_t {
            STAGEKIND_NONE = 0,
            STAGEKIND_SONIC1_START = 1,
            STAGEKIND_GREEN_HILL_ZONE_ACT_1 = 1,
            STAGEKIND_GREEN_HILL_ZONE_ACT_2 = 2,
            STAGEKIND_GREEN_HILL_ZONE_ACT_3 = 3,
            STAGEKIND_MARBLE_ZONE_ACT_1 = 4,
            STAGEKIND_MARBLE_ZONE_ACT_2 = 5,
            STAGEKIND_MARBLE_ZONE_ACT_3 = 6,
            STAGEKIND_SPRING_YARD_ZONE_ACT_1 = 7,
            STAGEKIND_SPRING_YARD_ZONE_ACT_2 = 8,
            STAGEKIND_SPRING_YARD_ZONE_ACT_3 = 9,
            STAGEKIND_LABYRINTH_ZONE_ACT_1 = 10,
            STAGEKIND_LABYRINTH_ZONE_ACT_2 = 11,
            STAGEKIND_LABYRINTH_ZONE_ACT_3 = 12,
            STAGEKIND_STAR_LIGHT_ZONE_ACT_1 = 13,
            STAGEKIND_STAR_LIGHT_ZONE_ACT_2 = 14,
            STAGEKIND_STAR_LIGHT_ZONE_ACT_3 = 15,
            STAGEKIND_SCRAP_BRAIN_ZONE_ACT_1 = 16,
            STAGEKIND_SCRAP_BRAIN_ZONE_ACT_2 = 17,
            STAGEKIND_SCRAP_BRAIN_ZONE_ACT_3 = 18,
            STAGEKIND_FINAL_ZONE = 19,
            STAGEKIND_SONIC1_SPECIAL_STAGE_1 = 20,
            STAGEKIND_SONIC1_SPECIAL_STAGE_2 = 21,
            STAGEKIND_SONIC1_SPECIAL_STAGE_3 = 22,
            STAGEKIND_SONIC1_SPECIAL_STAGE_4 = 23,
            STAGEKIND_SONIC1_SPECIAL_STAGE_5 = 24,
            STAGEKIND_SONIC1_SPECIAL_STAGE_6 = 25,
            STAGEKIND_SONIC1_ALL_STAGE = 26,
            STAGEKIND_SONIC1_END = 27,
            STAGEKIND_SONIC2_START = 27,
            STAGEKIND_EMERALD_HILL_ZONE_ACT_1 = 27,
            STAGEKIND_EMERALD_HILL_ZONE_ACT_2 = 28,
            STAGEKIND_CHEMICAL_PLANT_ZONE_ACT_1 = 29,
            STAGEKIND_CHEMICAL_PLANT_ZONE_ACT_2 = 30,
            STAGEKIND_AQUATIC_RUIN_ZONE_ACT_1 = 31,
            STAGEKIND_AQUATIC_RUIN_ZONE_ACT_2 = 32,
            STAGEKIND_CASINO_NIGHT_ZONE_ACT_1 = 33,
            STAGEKIND_CASINO_NIGHT_ZONE_ACT_2 = 34,
            STAGEKIND_HILL_TOP_ZONE_ACT_1 = 35,
            STAGEKIND_HILL_TOP_ZONE_ACT_2 = 36,
            STAGEKIND_MYSTIC_CAVE_ZONE_ACT_1 = 37,
            STAGEKIND_MYSTIC_CAVE_ZONE_ACT_2 = 38,
            STAGEKIND_OIL_OCEAN_ZONE_ACT_1 = 39,
            STAGEKIND_OIL_OCEAN_ZONE_ACT_2 = 40,
            STAGEKIND_METROPOLIS_ZONE_ACT_1 = 41,
            STAGEKIND_METROPOLIS_ZONE_ACT_2 = 42,
            STAGEKIND_METROPOLIS_ZONE_ACT_3 = 43,
            STAGEKIND_SKY_CHASE_ZONE = 44,
            STAGEKIND_WING_FORTRESS_ZONE = 45,
            STAGEKIND_DEATH_EGG_ZONE = 46,
            STAGEKIND_SONIC2_SPECIAL_STAGE_1 = 47,
            STAGEKIND_SONIC2_SPECIAL_STAGE_2 = 48,
            STAGEKIND_SONIC2_SPECIAL_STAGE_3 = 49,
            STAGEKIND_SONIC2_SPECIAL_STAGE_4 = 50,
            STAGEKIND_SONIC2_SPECIAL_STAGE_5 = 51,
            STAGEKIND_SONIC2_SPECIAL_STAGE_6 = 52,
            STAGEKIND_SONIC2_SPECIAL_STAGE_7 = 53,
            STAGEKIND_SONIC2_ALL_STAGE = 54,
            STAGEKIND_SONIC2_END = 55,
            STAGEKIND_SONIC3K_START = 55,
            STAGEKIND_ANGEL_ISLAND_ZONE_ACT_1 = 55,
            STAGEKIND_ANGEL_ISLAND_ZONE_ACT_2 = 56,
            STAGEKIND_HYDROCITY_ZONE_ACT_1 = 57,
            STAGEKIND_HYDROCITY_ZONE_ACT_2 = 58,
            STAGEKIND_MARBLE_GARDEN_ZONE_ACT_1 = 59,
            STAGEKIND_MARBLE_GARDEN_ZONE_ACT_2 = 60,
            STAGEKIND_CARNIVAL_NIGHT_ZONE_ACT_1 = 61,
            STAGEKIND_CARNIVAL_NIGHT_ZONE_ACT_2 = 62,
            STAGEKIND_ICE_CAP_ZONE_ACT_1 = 63,
            STAGEKIND_ICE_CAP_ZONE_ACT_2 = 64,
            STAGEKIND_LAUNCH_BASE_ZONE_ACT_1 = 65,
            STAGEKIND_LAUNCH_BASE_ZONE_ACT_2 = 66,
            STAGEKIND_MUSHROOM_HILL_ZONE_ACT_1 = 67,
            STAGEKIND_MUSHROOM_HILL_ZONE_ACT_2 = 68,
            STAGEKIND_FLYING_BATTERY_ZONE_ACT_1 = 69,
            STAGEKIND_FLYING_BATTERY_ZONE_ACT_2 = 70,
            STAGEKIND_SANDOPOLIS_ZONE_ACT_1 = 71,
            STAGEKIND_SANDOPOLIS_ZONE_ACT_2 = 72,
            STAGEKIND_LAVA_REEF_ZONE_ACT_1 = 73,
            STAGEKIND_LAVA_REEF_ZONE_ACT_2 = 74,
            STAGEKIND_HIDDEN_PALACE_ZONE = 75,
            STAGEKIND_SKY_SANCTUARY_ZONE_ACT_1 = 76,
            STAGEKIND_SKY_SANCTUARY_ZONE_ACT_2 = 77,
            STAGEKIND_DEATH_EGG_ZONE_ACT_1 = 78,
            STAGEKIND_DEATH_EGG_ZONE_ACT_2 = 79,
            STAGEKIND_THE_DOOMSDAY_ZONE = 80,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_1 = 81,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_2 = 82,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_3 = 83,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_4 = 84,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_5 = 85,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_6 = 86,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_7 = 87,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_8 = 88,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_9 = 89,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_10 = 90,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_11 = 91,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_12 = 92,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_13 = 93,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_14 = 94,
            STAGEKIND_SONIC3K_ALL_STAGE = 95,
            STAGEKIND_SONIC3K_END = 96,
            STAGEKIND_SONICCD_START = 96,
            STAGEKIND_PALMTREE_PANIC_ZONE1 = 96,
            STAGEKIND_PALMTREE_PANIC_ZONE2 = 97,
            STAGEKIND_PALMTREE_PANIC_ZONE3 = 98,
            STAGEKIND_COLLISION_CHAOS_ZONE1 = 99,
            STAGEKIND_COLLISION_CHAOS_ZONE2 = 100,
            STAGEKIND_COLLISION_CHAOS_ZONE3 = 101,
            STAGEKIND_TIDAL_TEMPEST_ZONE1 = 102,
            STAGEKIND_TIDAL_TEMPEST_ZONE2 = 103,
            STAGEKIND_TIDAL_TEMPEST_ZONE3 = 104,
            STAGEKIND_QUARTZ_QUADRANT_ZONE1 = 105,
            STAGEKIND_QUARTZ_QUADRANT_ZONE2 = 106,
            STAGEKIND_QUARTZ_QUADRANT_ZONE3 = 107,
            STAGEKIND_WACKY_WORKBENCH_ZONE1 = 108,
            STAGEKIND_WACKY_WORKBENCH_ZONE2 = 109,
            STAGEKIND_WACKY_WORKBENCH_ZONE3 = 110,
            STAGEKIND_STARDUST_SPEEDWAY_ZONE1 = 111,
            STAGEKIND_STARDUST_SPEEDWAY_ZONE2 = 112,
            STAGEKIND_STARDUST_SPEEDWAY_ZONE3 = 113,
            STAGEKIND_METALLIC_MADNESS_ZONE1 = 114,
            STAGEKIND_METALLIC_MADNESS_ZONE2 = 115,
            STAGEKIND_METALLIC_MADNESS_ZONE3 = 116,
            STAGEKIND_SONICCD_SPECIAL_STAGE_1 = 117,
            STAGEKIND_SONICCD_SPECIAL_STAGE_2 = 118,
            STAGEKIND_SONICCD_SPECIAL_STAGE_3 = 119,
            STAGEKIND_SONICCD_SPECIAL_STAGE_4 = 120,
            STAGEKIND_SONICCD_SPECIAL_STAGE_5 = 121,
            STAGEKIND_SONICCD_SPECIAL_STAGE_6 = 122,
            STAGEKIND_SONICCD_SPECIAL_STAGE_7 = 123,
            STAGEKIND_SONICCD_ALL_STAGE = 124,
            STAGEKIND_SONICCD_END = 125,
            STAGEKIND_NUM = 125,
            STAGEKIND_SONIC1_NUM = 26,
            STAGEKIND_SONIC2_NUM = 28,
            STAGEKIND_SONIC3K_NUM = 41,
            STAGEKIND_SONICCD_NUM = 29,
            STAGEKIND_ALL_START = 1,
            STAGEKIND_ALL_END = 125,
            STAGEKIND_STORY_END = 80,
        };

        enum class BossKind : int8_t {
            BOSSKIND_NONE = 0,
            BOSSKIND_EGG_WRECKER = 1,
            BOSSKIND_EGG_SCORCHER = 2,
            BOSSKIND_EGG_STINGER = 3,
            BOSSKIND_EGG_MOBILE_ = 4,
            BOSSKIND_EGG_SPIKER = 5,
            BOSSKIND_EGG_CRUSHER = 6,
            BOSSKIND_EGG_DRILLSTER = 7,
            BOSSKIND_EGG_POISON = 8,
            BOSSKIND_EGG_HAMMER = 9,
            BOSSKIND_EGG_CLAW = 10,
            BOSSKIND_EGG_SCORCHER_MK_II = 11,
            BOSSKIND_EGG_DIGGER = 12,
            BOSSKIND_EGGMARINE = 13,
            BOSSKIND_EGG_BOUNCER = 14,
            BOSSKIND_LASER_PRISON = 15,
            BOSSKIND_MECHA_SONIC = 16,
            BOSSKIND_DEATH_EGG_ROBO = 17,
            BOSSKIND_EGG_SCORCHER_MK_III = 18,
            BOSSKIND_EGG_VORTEX = 19,
            BOSSKIND_EGG_DRILLSTER_MK_II = 20,
            BOSSKIND_EGG_GRAVITRON = 21,
            BOSSKIND_EGG_FROSTER = 22,
            BOSSKIND_EGG_CANNON = 23,
            BOSSKIND_EGG_ROCKET = 24,
            BOSSKIND_BIG_ARMS = 25,
            BOSSKIND_EGG_SCRAMBLER = 26,
            BOSSKIND_EGG_HANGER = 27,
            BOSSKIND_EGG_GOLEM = 28,
            BOSSKIND_EGG_INFERNO = 29,
            BOSSKIND_GIANT_EGGMAN_ROBO = 30,
            BOSSKIND_DEATH_EGG_ROCKET = 31,
            BOSSKIND_EGG_HVC_001 = 32,
            BOSSKIND_EGG_TILTER = 33,
            BOSSKIND_EGG_BUBBLE = 34,
            BOSSKIND_EGG_CONVEYER = 35,
            BOSSKIND_EGG_RAZER = 36,
            BOSSKIND_METAL_SONIC = 37,
            BOSSKIND_EGG_SPINNER = 38,
            BOSSKIND_MECHA_SONIC_MK_II = 39,
            BOSSKIND_SUPER_MECHA_SONIC_MK_II = 40,
            BOSSKIND_NUM = 41,
        };

        uint8_t m_category;
        uint8_t m_stage;
        uint16_t m_entity;
        uint16_t m_waterstate;
        uint32_t m_waterlevel;
        StageKind m_hiteStageKind;
        BossKind m_hiteBossKind;
        BossKind m_hiteBossKind2;
        BossKind m_hiteBossKind3;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RetroBossrushData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RetroBossrushData* pInstance);
        static void Clean(RetroBossrushData* pInstance);
    };
}

namespace heur::rfl {
    struct RetroMusicData {
        csl::ut::VariableString m_music;
        csl::ut::VariableString m_cue;
        float m_speed;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RetroMusicData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RetroMusicData* pInstance);
        static void Clean(RetroMusicData* pInstance);
    };
}

namespace heur::rfl {
    struct RetroSfxData {
        csl::ut::VariableString m_sfx;
        csl::ut::VariableString m_cue;
        csl::ut::VariableString m_music;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RetroSfxData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RetroSfxData* pInstance);
        static void Clean(RetroSfxData* pInstance);
    };
}

namespace heur::rfl {
    struct RetroRflParam {
        heur::rfl::RetroSfxData m_RetroSfxSonic1[84];
        heur::rfl::RetroSfxData m_RetroSfxSonic2[127];
        heur::rfl::RetroSfxData m_RetroSfxSonic3k[262];
        heur::rfl::RetroSfxData m_RetroSfxSonicCD[92];
        heur::rfl::RetroMusicData m_RetroMusicSonic1[29];
        heur::rfl::RetroMusicData m_RetroMusicSonic2[47];
        heur::rfl::RetroMusicData m_RetroMusicSonic3k[113];
        heur::rfl::RetroMusicData m_RetroMusicSonicCD[68];
        heur::rfl::RetroBossrushData m_RetroBossrushSonic1[6];
        heur::rfl::RetroBossrushData m_RetroBossrushSonic2[10];
        heur::rfl::RetroBossrushData m_RetroBossrushSonic3k[11];
        heur::rfl::RetroBossrushData m_RetroBossrushSonic3kk[9];
        heur::rfl::RetroBossrushData m_RetroBossrushSonicCD[7];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(RetroRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(RetroRflParam* pInstance);
        static void Clean(RetroRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct BGMInfo {
        enum class Priority : int8_t {
            PRIORITY_LOW = 0,
            PRIORITY_DEFAULT = 1,
            PRIORITY_HIGH = 2,
            PRIORITY_SUPER_HIGH = 3,
            NUM_PRIORITY = 4,
            PRIORITY_INVALID = -1,
        };

        enum class InterruptType : int8_t {
            INTERRUPT_TYPE_STOP = 0,
            INTERRUPT_TYPE_PAUSE = 1,
            INTERRUPT_TYPE_OVERLAP = 2,
            NUM_INTERRUPT_TYPE = 3,
        };

        csl::ut::VariableString cueName;
        int32_t blockId;
        float fadeInTime;
        float fadeOutTime;
        float delayTime;
        csl::ut::VariableString aisacName;
        float aisacValue;
        float aisacFadeTime;
        bool isVolumeControl;
        bool isOverlapPlay;
        Priority priority;
        InterruptType interruptType;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BGMInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BGMInfo* pInstance);
        static void Clean(BGMInfo* pInstance);
    };
}

namespace heur::rfl {
    struct BGMTransitInfo {
        enum class InterruptType : int8_t {
            INTERRUPT_TYPE_STOP = 0,
            INTERRUPT_TYPE_PAUSE = 1,
            INTERRUPT_TYPE_OVERLAP = 2,
            NUM_INTERRUPT_TYPE = 3,
        };

        csl::ut::VariableString tagName;
        int32_t beforeId;
        int32_t afterId;
        InterruptType type;
        float fadeOutTime;
        float fadeInTime;
        float delayTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BGMTransitInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BGMTransitInfo* pInstance);
        static void Clean(BGMTransitInfo* pInstance);
    };
}

namespace heur::rfl {
    struct BGMSceneInfo {
        csl::ut::VariableString sceneName;
        int32_t bgmId;
        bool disableSameBgmId;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BGMSceneInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BGMSceneInfo* pInstance);
        static void Clean(BGMSceneInfo* pInstance);
    };
}

namespace heur::rfl {
    struct BGMInfoParameter {
        heur::rfl::BGMInfo changeBgmInfo[32];
        heur::rfl::BGMTransitInfo transitBgmInfo[32];
        heur::rfl::BGMSceneInfo sceneBgmInfo[4];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BGMInfoParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BGMInfoParameter* pInstance);
        static void Clean(BGMInfoParameter* pInstance);
    };
}

namespace heur::rfl {
    struct BGMVolumeChangeInfo {
        float value;
        float delayTime;
        float fadeTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BGMVolumeChangeInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BGMVolumeChangeInfo* pInstance);
        static void Clean(BGMVolumeChangeInfo* pInstance);
    };
}

namespace heur::rfl {
    struct BGMVolumeChangeInfoList {
        heur::rfl::BGMVolumeChangeInfo playerStop;
        heur::rfl::BGMVolumeChangeInfo playerWalk;
        heur::rfl::BGMVolumeChangeInfo playerRun;
        heur::rfl::BGMVolumeChangeInfo breakPortalStart;
        heur::rfl::BGMVolumeChangeInfo breakPortalEnd;
        heur::rfl::BGMVolumeChangeInfo getEmeraldStart;
        heur::rfl::BGMVolumeChangeInfo getEmeraldEnd;
        heur::rfl::BGMVolumeChangeInfo getEmeraldEndBoss;
        heur::rfl::BGMVolumeChangeInfo bossAreaIn;
        heur::rfl::BGMVolumeChangeInfo bossAreaOut;
        heur::rfl::BGMVolumeChangeInfo fishingHitIn;
        heur::rfl::BGMVolumeChangeInfo fishingHitOut;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(BGMVolumeChangeInfoList* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(BGMVolumeChangeInfoList* pInstance);
        static void Clean(BGMVolumeChangeInfoList* pInstance);
    };
}

namespace heur::rfl {
    struct SoundCommonParameter {
        float pauseFadeOutTime;
        float pauseFadeInTime;
        float enterCyberFadeOutTime;
        heur::rfl::BGMVolumeChangeInfoList bgmVolumeInfo;
        heur::rfl::BGMInfo changeBgmInfo[99];
        heur::rfl::BGMTransitInfo transitBgmInfo[99];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SoundCommonParameter* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SoundCommonParameter* pInstance);
        static void Clean(SoundCommonParameter* pInstance);
    };
}

namespace heur::rfl {
    struct MissionCondition {
        enum class Type : int32_t {
            NOP = 0,
            RING_COUNT = 1,
            OBJECT_COUNT = 2,
            DAMAGE_COUNT = 3,
            SCORE_COUNT = 4,
            ANIMAL_BOX_COUNT = 5,
            TIME_WARP_COUNT = 6,
            PAST_COUNT = 7,
            FUTURE_COUNT = 8,
        };

        enum class OpCode : int32_t {
            NONE = 0,
            EQUAL = 1,
            GREATER_EQUAL = 2,
        };

        enum class EnemyType : int8_t {
            ENEMYTYPE_NONE = -1,
            ENEMYTYPE_NAR = 0,
            ENEMYTYPE_MELEON = 1,
            ENEMYTYPE_MOTRA = 2,
            ENEMYTYPE_GANIGANI_AND_BASARAN = 3,
            ENEMYTYPE_STINGER = 4,
            ENEMYTYPE_ANIMALBOX = 5,
            ENEMYTYPE_OCTOR = 6,
            ENEMYTYPE_CYCLONE = 7,
            ENEMYTYPE_HALOGEN = 8,
            ENEMYTYPE_ANIMALCAPSULE = 9,
            ENEMYTYPE_CHULIPPON_AND_CYCLONE = 10,
            ENEMYTYPE_TEFTEF = 11,
            ENEMYTYPE_KECKO = 12,
            ENEMYTYPE_BALLOON = 13,
            ENEMYTYPE_TAGATAGA = 14,
            ENEMYTYPE_KAMAKAMA = 15,
            ENEMYTYPE_SWAP = 16,
            ENEMYTYPE_FUTURE = 17,
            ENEMYTYPE_PAST = 18,
            ENEMYTYPE_BEETON = 19,
            ENEMYTYPE_BASARAN_AND_NAR = 20,
            ENEMYTYPE_KEROPPO = 21,
            ENEMYTYPE_MEBE = 22,
            ENEMYTYPE_NUM = 23,
        };

        Type m_type;
        int32_t m_value;
        OpCode m_opCode;
        int32_t m_objectEntityIndex;
        EnemyType m_hintEnemyType;
        bool m_isAlways;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MissionCondition* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MissionCondition* pInstance);
        static void Clean(MissionCondition* pInstance);
    };
}

namespace heur::rfl {
    struct MissionData {
        enum class TitleKind : int8_t {
            TITLEKIND_SONIC1 = 0,
            TITLEKIND_SONIC2 = 1,
            TITLEKIND_SONIC3K = 2,
            TITLEKIND_SONICCD = 3,
            TITLEKIND_NUM = 4,
            TITLEKIND_HITE = 4,
            TITLEKIND_NUM_ADDHITE = 5,
        };

        enum class FinishType : int32_t {
            NONE = 0,
            GOAL = 1,
            TIME_LIMIT = 2,
        };

        enum class LevelType : int8_t {
            LEVELTYPE_NONE = 0,
            LEVELTYPE_1 = 1,
            LEVELTYPE_2 = 2,
            LEVELTYPE_3 = 3,
            LEVELTYPE_4 = 4,
            LEVELTYPE_5 = 5,
            LEVELTYPE_NUM = 6,
        };

        enum class StageKind : int8_t {
            STAGEKIND_NONE = 0,
            STAGEKIND_SONIC1_START = 1,
            STAGEKIND_GREEN_HILL_ZONE_ACT_1 = 1,
            STAGEKIND_GREEN_HILL_ZONE_ACT_2 = 2,
            STAGEKIND_GREEN_HILL_ZONE_ACT_3 = 3,
            STAGEKIND_MARBLE_ZONE_ACT_1 = 4,
            STAGEKIND_MARBLE_ZONE_ACT_2 = 5,
            STAGEKIND_MARBLE_ZONE_ACT_3 = 6,
            STAGEKIND_SPRING_YARD_ZONE_ACT_1 = 7,
            STAGEKIND_SPRING_YARD_ZONE_ACT_2 = 8,
            STAGEKIND_SPRING_YARD_ZONE_ACT_3 = 9,
            STAGEKIND_LABYRINTH_ZONE_ACT_1 = 10,
            STAGEKIND_LABYRINTH_ZONE_ACT_2 = 11,
            STAGEKIND_LABYRINTH_ZONE_ACT_3 = 12,
            STAGEKIND_STAR_LIGHT_ZONE_ACT_1 = 13,
            STAGEKIND_STAR_LIGHT_ZONE_ACT_2 = 14,
            STAGEKIND_STAR_LIGHT_ZONE_ACT_3 = 15,
            STAGEKIND_SCRAP_BRAIN_ZONE_ACT_1 = 16,
            STAGEKIND_SCRAP_BRAIN_ZONE_ACT_2 = 17,
            STAGEKIND_SCRAP_BRAIN_ZONE_ACT_3 = 18,
            STAGEKIND_FINAL_ZONE = 19,
            STAGEKIND_SONIC1_SPECIAL_STAGE_1 = 20,
            STAGEKIND_SONIC1_SPECIAL_STAGE_2 = 21,
            STAGEKIND_SONIC1_SPECIAL_STAGE_3 = 22,
            STAGEKIND_SONIC1_SPECIAL_STAGE_4 = 23,
            STAGEKIND_SONIC1_SPECIAL_STAGE_5 = 24,
            STAGEKIND_SONIC1_SPECIAL_STAGE_6 = 25,
            STAGEKIND_SONIC1_ALL_STAGE = 26,
            STAGEKIND_SONIC1_END = 27,
            STAGEKIND_SONIC2_START = 27,
            STAGEKIND_EMERALD_HILL_ZONE_ACT_1 = 27,
            STAGEKIND_EMERALD_HILL_ZONE_ACT_2 = 28,
            STAGEKIND_CHEMICAL_PLANT_ZONE_ACT_1 = 29,
            STAGEKIND_CHEMICAL_PLANT_ZONE_ACT_2 = 30,
            STAGEKIND_AQUATIC_RUIN_ZONE_ACT_1 = 31,
            STAGEKIND_AQUATIC_RUIN_ZONE_ACT_2 = 32,
            STAGEKIND_CASINO_NIGHT_ZONE_ACT_1 = 33,
            STAGEKIND_CASINO_NIGHT_ZONE_ACT_2 = 34,
            STAGEKIND_HILL_TOP_ZONE_ACT_1 = 35,
            STAGEKIND_HILL_TOP_ZONE_ACT_2 = 36,
            STAGEKIND_MYSTIC_CAVE_ZONE_ACT_1 = 37,
            STAGEKIND_MYSTIC_CAVE_ZONE_ACT_2 = 38,
            STAGEKIND_OIL_OCEAN_ZONE_ACT_1 = 39,
            STAGEKIND_OIL_OCEAN_ZONE_ACT_2 = 40,
            STAGEKIND_METROPOLIS_ZONE_ACT_1 = 41,
            STAGEKIND_METROPOLIS_ZONE_ACT_2 = 42,
            STAGEKIND_METROPOLIS_ZONE_ACT_3 = 43,
            STAGEKIND_SKY_CHASE_ZONE = 44,
            STAGEKIND_WING_FORTRESS_ZONE = 45,
            STAGEKIND_DEATH_EGG_ZONE = 46,
            STAGEKIND_SONIC2_SPECIAL_STAGE_1 = 47,
            STAGEKIND_SONIC2_SPECIAL_STAGE_2 = 48,
            STAGEKIND_SONIC2_SPECIAL_STAGE_3 = 49,
            STAGEKIND_SONIC2_SPECIAL_STAGE_4 = 50,
            STAGEKIND_SONIC2_SPECIAL_STAGE_5 = 51,
            STAGEKIND_SONIC2_SPECIAL_STAGE_6 = 52,
            STAGEKIND_SONIC2_SPECIAL_STAGE_7 = 53,
            STAGEKIND_SONIC2_ALL_STAGE = 54,
            STAGEKIND_SONIC2_END = 55,
            STAGEKIND_SONIC3K_START = 55,
            STAGEKIND_ANGEL_ISLAND_ZONE_ACT_1 = 55,
            STAGEKIND_ANGEL_ISLAND_ZONE_ACT_2 = 56,
            STAGEKIND_HYDROCITY_ZONE_ACT_1 = 57,
            STAGEKIND_HYDROCITY_ZONE_ACT_2 = 58,
            STAGEKIND_MARBLE_GARDEN_ZONE_ACT_1 = 59,
            STAGEKIND_MARBLE_GARDEN_ZONE_ACT_2 = 60,
            STAGEKIND_CARNIVAL_NIGHT_ZONE_ACT_1 = 61,
            STAGEKIND_CARNIVAL_NIGHT_ZONE_ACT_2 = 62,
            STAGEKIND_ICE_CAP_ZONE_ACT_1 = 63,
            STAGEKIND_ICE_CAP_ZONE_ACT_2 = 64,
            STAGEKIND_LAUNCH_BASE_ZONE_ACT_1 = 65,
            STAGEKIND_LAUNCH_BASE_ZONE_ACT_2 = 66,
            STAGEKIND_MUSHROOM_HILL_ZONE_ACT_1 = 67,
            STAGEKIND_MUSHROOM_HILL_ZONE_ACT_2 = 68,
            STAGEKIND_FLYING_BATTERY_ZONE_ACT_1 = 69,
            STAGEKIND_FLYING_BATTERY_ZONE_ACT_2 = 70,
            STAGEKIND_SANDOPOLIS_ZONE_ACT_1 = 71,
            STAGEKIND_SANDOPOLIS_ZONE_ACT_2 = 72,
            STAGEKIND_LAVA_REEF_ZONE_ACT_1 = 73,
            STAGEKIND_LAVA_REEF_ZONE_ACT_2 = 74,
            STAGEKIND_HIDDEN_PALACE_ZONE = 75,
            STAGEKIND_SKY_SANCTUARY_ZONE_ACT_1 = 76,
            STAGEKIND_SKY_SANCTUARY_ZONE_ACT_2 = 77,
            STAGEKIND_DEATH_EGG_ZONE_ACT_1 = 78,
            STAGEKIND_DEATH_EGG_ZONE_ACT_2 = 79,
            STAGEKIND_THE_DOOMSDAY_ZONE = 80,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_1 = 81,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_2 = 82,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_3 = 83,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_4 = 84,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_5 = 85,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_6 = 86,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_7 = 87,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_8 = 88,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_9 = 89,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_10 = 90,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_11 = 91,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_12 = 92,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_13 = 93,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_14 = 94,
            STAGEKIND_SONIC3K_ALL_STAGE = 95,
            STAGEKIND_SONIC3K_END = 96,
            STAGEKIND_SONICCD_START = 96,
            STAGEKIND_PALMTREE_PANIC_ZONE1 = 96,
            STAGEKIND_PALMTREE_PANIC_ZONE2 = 97,
            STAGEKIND_PALMTREE_PANIC_ZONE3 = 98,
            STAGEKIND_COLLISION_CHAOS_ZONE1 = 99,
            STAGEKIND_COLLISION_CHAOS_ZONE2 = 100,
            STAGEKIND_COLLISION_CHAOS_ZONE3 = 101,
            STAGEKIND_TIDAL_TEMPEST_ZONE1 = 102,
            STAGEKIND_TIDAL_TEMPEST_ZONE2 = 103,
            STAGEKIND_TIDAL_TEMPEST_ZONE3 = 104,
            STAGEKIND_QUARTZ_QUADRANT_ZONE1 = 105,
            STAGEKIND_QUARTZ_QUADRANT_ZONE2 = 106,
            STAGEKIND_QUARTZ_QUADRANT_ZONE3 = 107,
            STAGEKIND_WACKY_WORKBENCH_ZONE1 = 108,
            STAGEKIND_WACKY_WORKBENCH_ZONE2 = 109,
            STAGEKIND_WACKY_WORKBENCH_ZONE3 = 110,
            STAGEKIND_STARDUST_SPEEDWAY_ZONE1 = 111,
            STAGEKIND_STARDUST_SPEEDWAY_ZONE2 = 112,
            STAGEKIND_STARDUST_SPEEDWAY_ZONE3 = 113,
            STAGEKIND_METALLIC_MADNESS_ZONE1 = 114,
            STAGEKIND_METALLIC_MADNESS_ZONE2 = 115,
            STAGEKIND_METALLIC_MADNESS_ZONE3 = 116,
            STAGEKIND_SONICCD_SPECIAL_STAGE_1 = 117,
            STAGEKIND_SONICCD_SPECIAL_STAGE_2 = 118,
            STAGEKIND_SONICCD_SPECIAL_STAGE_3 = 119,
            STAGEKIND_SONICCD_SPECIAL_STAGE_4 = 120,
            STAGEKIND_SONICCD_SPECIAL_STAGE_5 = 121,
            STAGEKIND_SONICCD_SPECIAL_STAGE_6 = 122,
            STAGEKIND_SONICCD_SPECIAL_STAGE_7 = 123,
            STAGEKIND_SONICCD_ALL_STAGE = 124,
            STAGEKIND_SONICCD_END = 125,
            STAGEKIND_NUM = 125,
            STAGEKIND_SONIC1_NUM = 26,
            STAGEKIND_SONIC2_NUM = 28,
            STAGEKIND_SONIC3K_NUM = 41,
            STAGEKIND_SONICCD_NUM = 29,
            STAGEKIND_ALL_START = 1,
            STAGEKIND_ALL_END = 125,
            STAGEKIND_STORY_END = 80,
        };

        enum class PlayerType : int8_t {
            SONIC = 0,
            TAILS = 1,
            KNUCKLES = 2,
        };

        bool m_enableMission;
        TitleKind m_title;
        int32_t m_stageListPos;
        FinishType m_finishType;
        int32_t m_timeLimitSec;
        heur::rfl::MissionCondition m_conditions[3];
        uint32_t m_rankTimes[4];
        int32_t m_rankRings[4];
        LevelType m_levelType;
        StageKind m_dispStageKind;
        csl::ut::VariableString m_debugDescription;
        bool m_enableTails;
        bool m_isMirroring;
        PlayerType m_playerType;
        bool m_enableAttackChain;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MissionData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MissionData* pInstance);
        static void Clean(MissionData* pInstance);
    };
}

namespace heur::rfl {
    struct MissionReward {
        int32_t m_coinCounts[4];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MissionReward* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MissionReward* pInstance);
        static void Clean(MissionReward* pInstance);
    };
}

namespace heur::rfl {
    struct MissionRewardData {
        heur::rfl::MissionReward m_rewards[6];
        int32_t m_firstClearBonus;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MissionRewardData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MissionRewardData* pInstance);
        static void Clean(MissionRewardData* pInstance);
    };
}

namespace heur::rfl {
    struct MissionInfo {
        heur::rfl::MissionData m_missionData[112];
        heur::rfl::MissionRewardData m_missionRewardData;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MissionInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MissionInfo* pInstance);
        static void Clean(MissionInfo* pInstance);
    };
}

namespace heur::rfl {
    struct StageKindParam {
        enum class BootTitle : int8_t {
            BOOT_TITLE_V5 = 0,
            BOOT_TITLE_SONICMANIA = 0,
            BOOT_TITLE_SONIC1 = 0,
            BOOT_TITLE_SONIC2 = 1,
            BOOT_TITLE_SONIC3K = 2,
            BOOT_TITLE_SONICCD = 3,
            BOOT_TITLE_NUM = 4,
            BOOT_TITLE_UNKNOWN = -1,
        };

        enum class StageKind : int8_t {
            STAGEKIND_NONE = 0,
            STAGEKIND_SONIC1_START = 1,
            STAGEKIND_GREEN_HILL_ZONE_ACT_1 = 1,
            STAGEKIND_GREEN_HILL_ZONE_ACT_2 = 2,
            STAGEKIND_GREEN_HILL_ZONE_ACT_3 = 3,
            STAGEKIND_MARBLE_ZONE_ACT_1 = 4,
            STAGEKIND_MARBLE_ZONE_ACT_2 = 5,
            STAGEKIND_MARBLE_ZONE_ACT_3 = 6,
            STAGEKIND_SPRING_YARD_ZONE_ACT_1 = 7,
            STAGEKIND_SPRING_YARD_ZONE_ACT_2 = 8,
            STAGEKIND_SPRING_YARD_ZONE_ACT_3 = 9,
            STAGEKIND_LABYRINTH_ZONE_ACT_1 = 10,
            STAGEKIND_LABYRINTH_ZONE_ACT_2 = 11,
            STAGEKIND_LABYRINTH_ZONE_ACT_3 = 12,
            STAGEKIND_STAR_LIGHT_ZONE_ACT_1 = 13,
            STAGEKIND_STAR_LIGHT_ZONE_ACT_2 = 14,
            STAGEKIND_STAR_LIGHT_ZONE_ACT_3 = 15,
            STAGEKIND_SCRAP_BRAIN_ZONE_ACT_1 = 16,
            STAGEKIND_SCRAP_BRAIN_ZONE_ACT_2 = 17,
            STAGEKIND_SCRAP_BRAIN_ZONE_ACT_3 = 18,
            STAGEKIND_FINAL_ZONE = 19,
            STAGEKIND_SONIC1_SPECIAL_STAGE_1 = 20,
            STAGEKIND_SONIC1_SPECIAL_STAGE_2 = 21,
            STAGEKIND_SONIC1_SPECIAL_STAGE_3 = 22,
            STAGEKIND_SONIC1_SPECIAL_STAGE_4 = 23,
            STAGEKIND_SONIC1_SPECIAL_STAGE_5 = 24,
            STAGEKIND_SONIC1_SPECIAL_STAGE_6 = 25,
            STAGEKIND_SONIC1_ALL_STAGE = 26,
            STAGEKIND_SONIC1_END = 27,
            STAGEKIND_SONIC2_START = 27,
            STAGEKIND_EMERALD_HILL_ZONE_ACT_1 = 27,
            STAGEKIND_EMERALD_HILL_ZONE_ACT_2 = 28,
            STAGEKIND_CHEMICAL_PLANT_ZONE_ACT_1 = 29,
            STAGEKIND_CHEMICAL_PLANT_ZONE_ACT_2 = 30,
            STAGEKIND_AQUATIC_RUIN_ZONE_ACT_1 = 31,
            STAGEKIND_AQUATIC_RUIN_ZONE_ACT_2 = 32,
            STAGEKIND_CASINO_NIGHT_ZONE_ACT_1 = 33,
            STAGEKIND_CASINO_NIGHT_ZONE_ACT_2 = 34,
            STAGEKIND_HILL_TOP_ZONE_ACT_1 = 35,
            STAGEKIND_HILL_TOP_ZONE_ACT_2 = 36,
            STAGEKIND_MYSTIC_CAVE_ZONE_ACT_1 = 37,
            STAGEKIND_MYSTIC_CAVE_ZONE_ACT_2 = 38,
            STAGEKIND_OIL_OCEAN_ZONE_ACT_1 = 39,
            STAGEKIND_OIL_OCEAN_ZONE_ACT_2 = 40,
            STAGEKIND_METROPOLIS_ZONE_ACT_1 = 41,
            STAGEKIND_METROPOLIS_ZONE_ACT_2 = 42,
            STAGEKIND_METROPOLIS_ZONE_ACT_3 = 43,
            STAGEKIND_SKY_CHASE_ZONE = 44,
            STAGEKIND_WING_FORTRESS_ZONE = 45,
            STAGEKIND_DEATH_EGG_ZONE = 46,
            STAGEKIND_SONIC2_SPECIAL_STAGE_1 = 47,
            STAGEKIND_SONIC2_SPECIAL_STAGE_2 = 48,
            STAGEKIND_SONIC2_SPECIAL_STAGE_3 = 49,
            STAGEKIND_SONIC2_SPECIAL_STAGE_4 = 50,
            STAGEKIND_SONIC2_SPECIAL_STAGE_5 = 51,
            STAGEKIND_SONIC2_SPECIAL_STAGE_6 = 52,
            STAGEKIND_SONIC2_SPECIAL_STAGE_7 = 53,
            STAGEKIND_SONIC2_ALL_STAGE = 54,
            STAGEKIND_SONIC2_END = 55,
            STAGEKIND_SONIC3K_START = 55,
            STAGEKIND_ANGEL_ISLAND_ZONE_ACT_1 = 55,
            STAGEKIND_ANGEL_ISLAND_ZONE_ACT_2 = 56,
            STAGEKIND_HYDROCITY_ZONE_ACT_1 = 57,
            STAGEKIND_HYDROCITY_ZONE_ACT_2 = 58,
            STAGEKIND_MARBLE_GARDEN_ZONE_ACT_1 = 59,
            STAGEKIND_MARBLE_GARDEN_ZONE_ACT_2 = 60,
            STAGEKIND_CARNIVAL_NIGHT_ZONE_ACT_1 = 61,
            STAGEKIND_CARNIVAL_NIGHT_ZONE_ACT_2 = 62,
            STAGEKIND_ICE_CAP_ZONE_ACT_1 = 63,
            STAGEKIND_ICE_CAP_ZONE_ACT_2 = 64,
            STAGEKIND_LAUNCH_BASE_ZONE_ACT_1 = 65,
            STAGEKIND_LAUNCH_BASE_ZONE_ACT_2 = 66,
            STAGEKIND_MUSHROOM_HILL_ZONE_ACT_1 = 67,
            STAGEKIND_MUSHROOM_HILL_ZONE_ACT_2 = 68,
            STAGEKIND_FLYING_BATTERY_ZONE_ACT_1 = 69,
            STAGEKIND_FLYING_BATTERY_ZONE_ACT_2 = 70,
            STAGEKIND_SANDOPOLIS_ZONE_ACT_1 = 71,
            STAGEKIND_SANDOPOLIS_ZONE_ACT_2 = 72,
            STAGEKIND_LAVA_REEF_ZONE_ACT_1 = 73,
            STAGEKIND_LAVA_REEF_ZONE_ACT_2 = 74,
            STAGEKIND_HIDDEN_PALACE_ZONE = 75,
            STAGEKIND_SKY_SANCTUARY_ZONE_ACT_1 = 76,
            STAGEKIND_SKY_SANCTUARY_ZONE_ACT_2 = 77,
            STAGEKIND_DEATH_EGG_ZONE_ACT_1 = 78,
            STAGEKIND_DEATH_EGG_ZONE_ACT_2 = 79,
            STAGEKIND_THE_DOOMSDAY_ZONE = 80,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_1 = 81,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_2 = 82,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_3 = 83,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_4 = 84,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_5 = 85,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_6 = 86,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_7 = 87,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_8 = 88,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_9 = 89,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_10 = 90,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_11 = 91,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_12 = 92,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_13 = 93,
            STAGEKIND_SONIC3K_SPECIAL_STAGE_14 = 94,
            STAGEKIND_SONIC3K_ALL_STAGE = 95,
            STAGEKIND_SONIC3K_END = 96,
            STAGEKIND_SONICCD_START = 96,
            STAGEKIND_PALMTREE_PANIC_ZONE1 = 96,
            STAGEKIND_PALMTREE_PANIC_ZONE2 = 97,
            STAGEKIND_PALMTREE_PANIC_ZONE3 = 98,
            STAGEKIND_COLLISION_CHAOS_ZONE1 = 99,
            STAGEKIND_COLLISION_CHAOS_ZONE2 = 100,
            STAGEKIND_COLLISION_CHAOS_ZONE3 = 101,
            STAGEKIND_TIDAL_TEMPEST_ZONE1 = 102,
            STAGEKIND_TIDAL_TEMPEST_ZONE2 = 103,
            STAGEKIND_TIDAL_TEMPEST_ZONE3 = 104,
            STAGEKIND_QUARTZ_QUADRANT_ZONE1 = 105,
            STAGEKIND_QUARTZ_QUADRANT_ZONE2 = 106,
            STAGEKIND_QUARTZ_QUADRANT_ZONE3 = 107,
            STAGEKIND_WACKY_WORKBENCH_ZONE1 = 108,
            STAGEKIND_WACKY_WORKBENCH_ZONE2 = 109,
            STAGEKIND_WACKY_WORKBENCH_ZONE3 = 110,
            STAGEKIND_STARDUST_SPEEDWAY_ZONE1 = 111,
            STAGEKIND_STARDUST_SPEEDWAY_ZONE2 = 112,
            STAGEKIND_STARDUST_SPEEDWAY_ZONE3 = 113,
            STAGEKIND_METALLIC_MADNESS_ZONE1 = 114,
            STAGEKIND_METALLIC_MADNESS_ZONE2 = 115,
            STAGEKIND_METALLIC_MADNESS_ZONE3 = 116,
            STAGEKIND_SONICCD_SPECIAL_STAGE_1 = 117,
            STAGEKIND_SONICCD_SPECIAL_STAGE_2 = 118,
            STAGEKIND_SONICCD_SPECIAL_STAGE_3 = 119,
            STAGEKIND_SONICCD_SPECIAL_STAGE_4 = 120,
            STAGEKIND_SONICCD_SPECIAL_STAGE_5 = 121,
            STAGEKIND_SONICCD_SPECIAL_STAGE_6 = 122,
            STAGEKIND_SONICCD_SPECIAL_STAGE_7 = 123,
            STAGEKIND_SONICCD_ALL_STAGE = 124,
            STAGEKIND_SONICCD_END = 125,
            STAGEKIND_NUM = 125,
            STAGEKIND_SONIC1_NUM = 26,
            STAGEKIND_SONIC2_NUM = 28,
            STAGEKIND_SONIC3K_NUM = 41,
            STAGEKIND_SONICCD_NUM = 29,
            STAGEKIND_ALL_START = 1,
            STAGEKIND_ALL_END = 125,
            STAGEKIND_STORY_END = 80,
        };

        BootTitle title;
        uint32_t category;
        StageKind stageKind;
        uint32_t stageNo;
        uint32_t listPos;
        uint32_t progress;
        uint32_t branchDeathEggProgress;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StageKindParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StageKindParam* pInstance);
        static void Clean(StageKindParam* pInstance);
    };
}

namespace heur::rfl {
    struct StageRflParam {
        heur::rfl::StageKindParam stageKindInfos[180];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StageRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StageRflParam* pInstance);
        static void Clean(StageRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct TutorialPageInfo {
        bool isEnable;
        int32_t movieIndex;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TutorialPageInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TutorialPageInfo* pInstance);
        static void Clean(TutorialPageInfo* pInstance);
    };
}

namespace heur::rfl {
    struct TutorialInfo {
        bool isEnable;
        int32_t priority;
        heur::rfl::TutorialPageInfo pageInfos[3];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TutorialInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TutorialInfo* pInstance);
        static void Clean(TutorialInfo* pInstance);
    };
}

namespace heur::rfl {
    struct TutorialRflParam {
        heur::rfl::TutorialInfo infos[64];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TutorialRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TutorialRflParam* pInstance);
        static void Clean(TutorialRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct AdvertiseRflParam {
        float CESA_autoTimer;
        float CESA_skipTimer;
        float CESA_startTimer;
        float CESA_endTimer;
        float CAUTION_LIGHT_autoTimer;
        float CAUTION_LIGHT_skipTimer;
        float CAUTION_LIGHT_startTimer;
        float CAUTION_LIGHT_endTimer;
        float SEGA_LOGO_autoTimer;
        float SEGA_LOGO_skipTimer;
        float SEGA_LOGO_startTimer;
        float SEGA_LOGO_endTimer;
        float SONICTEAM_LOGO_autoTimer;
        float SONICTEAM_LOGO_skipTimer;
        float SONICTEAM_LOGO_startTimer;
        float SONICTEAM_LOGO_endTimer;
        float RSDK_CRI_LOGO_autoTimer;
        float RSDK_CRI_LOGO_skipTimer;
        float RSDK_CRI_LOGO_startTimer;
        float RSDK_CRI_LOGO_endTimer;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AdvertiseRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AdvertiseRflParam* pInstance);
        static void Clean(AdvertiseRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct AllMapMenuItemParam {
        enum class MainMenuMode : int8_t {
            MAINMENU_MODE_SONIC1 = 0,
            MAINMENU_MODE_SONICCD = 1,
            MAINMENU_MODE_SONIC2 = 2,
            MAINMENU_MODE_SONIC3K = 3,
            MAINMENU_MODE_MISSION = 4,
            MAINMENU_MODE_DATA = 5,
            MAINMENU_MODE_NUM = 6,
        };

        MainMenuMode menuMode;
        bool isRepeate;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AllMapMenuItemParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AllMapMenuItemParam* pInstance);
        static void Clean(AllMapMenuItemParam* pInstance);
    };
}

namespace heur::rfl {
    struct AllMapMenuRflParam {
        heur::rfl::AllMapMenuItemParam itemUp;
        heur::rfl::AllMapMenuItemParam itemDown;
        heur::rfl::AllMapMenuItemParam itemLeft;
        heur::rfl::AllMapMenuItemParam itemRight;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AllMapMenuRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AllMapMenuRflParam* pInstance);
        static void Clean(AllMapMenuRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct InputHelpRflParam {
        float itemMargin;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(InputHelpRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(InputHelpRflParam* pInstance);
        static void Clean(InputHelpRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MainMenuRflParam {
        float textScrollSpeed;
        bool textScrollLoop;
        heur::rfl::AllMapMenuRflParam allMapMenu[6];
        float backTitleInputTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MainMenuRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MainMenuRflParam* pInstance);
        static void Clean(MainMenuRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MenuFPSRflParam {
        bool fixedFrame;
        bool isFPS30;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MenuFPSRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MenuFPSRflParam* pInstance);
        static void Clean(MenuFPSRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct MenuRflParam {
        heur::rfl::InputHelpRflParam inputHelpParam;
        heur::rfl::MainMenuRflParam mainMenuParam;
        heur::rfl::MenuFPSRflParam fpsParam;
        heur::rfl::MenuFPSRflParam fpsParamNX;
        heur::rfl::MenuFPSRflParam fpsParamORBIS;
        heur::rfl::MenuFPSRflParam fpsParamDURANGO;
        float missionOutWaitTimer;
        float mydataOutWaitTimer;
        float museumOutWaitTimer;
        float optionOutWaitTimer;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MenuRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MenuRflParam* pInstance);
        static void Clean(MenuRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct OptionLanguageEditRflParam {
        bool enableEdit[12];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionLanguageEditRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionLanguageEditRflParam* pInstance);
        static void Clean(OptionLanguageEditRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct OptionLetterBoxEditRflParam {
        int32_t enableDLC1LetterBoxKinds[10];
        int32_t enableDLC2LetterBoxKinds[20];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionLetterBoxEditRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionLetterBoxEditRflParam* pInstance);
        static void Clean(OptionLetterBoxEditRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct OptionLicensePFParam {
        csl::ut::VariableString addText;
        int32_t addTextSize;
        csl::ut::VariableString addCommonTagJP;
        csl::ut::VariableString addCommonTagUS;
        csl::ut::VariableString addCommonTagEU;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionLicensePFParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionLicensePFParam* pInstance);
        static void Clean(OptionLicensePFParam* pInstance);
    };
}

namespace heur::rfl {
    struct OptionLicenseRflParam {
        int32_t commonTextSize;
        heur::rfl::OptionLicensePFParam licensePS;
        heur::rfl::OptionLicensePFParam licenseXBOX;
        heur::rfl::OptionLicensePFParam licenseSWITCH;
        heur::rfl::OptionLicensePFParam licenseSTEAM;
        heur::rfl::OptionLicensePFParam licenseEPIC;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionLicenseRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionLicenseRflParam* pInstance);
        static void Clean(OptionLicenseRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct OptionRflParam {
        heur::rfl::OptionLanguageEditRflParam languageEdit;
        heur::rfl::OptionLetterBoxEditRflParam letterBoxEdit;
        heur::rfl::OptionLicenseRflParam licenseParam;
        int32_t ui_seekbarActionMove;
        float ui_seekbarWheelRatio;
        int32_t applyTimer;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionRflParam* pInstance);
        static void Clean(OptionRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct SaveIconRflParam {
        float minimumDisplayTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SaveIconRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SaveIconRflParam* pInstance);
        static void Clean(SaveIconRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct TitleRflParam {
        float toMovieTimer;
        float movieVolume;
        float cancelInputTime;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TitleRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TitleRflParam* pInstance);
        static void Clean(TitleRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct UIRflParam {
        heur::rfl::MenuRflParam menuParam;
        heur::rfl::AdvertiseRflParam advertiseParam;
        heur::rfl::TitleRflParam titleParam;
        heur::rfl::OptionRflParam optionParam;
        heur::rfl::SaveIconRflParam saveIconParam;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(UIRflParam* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(UIRflParam* pInstance);
        static void Clean(UIRflParam* pInstance);
    };
}

namespace heur::rfl {
    struct AnywareSave {
        int8_t data[32768];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AnywareSave* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AnywareSave* pInstance);
        static void Clean(AnywareSave* pInstance);
    };
}

namespace heur::rfl {
    struct AnywareSaveData_VER_00_43 {
        heur::rfl::AnywareSave anywareSave[48];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AnywareSaveData_VER_00_43* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AnywareSaveData_VER_00_43* pInstance);
        static void Clean(AnywareSaveData_VER_00_43* pInstance);
    };
}

namespace heur::rfl {
    struct AnywareSaveData_VER_00_45 {
        heur::rfl::AnywareSave anywareSave[71];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(AnywareSaveData_VER_00_45* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(AnywareSaveData_VER_00_45* pInstance);
        static void Clean(AnywareSaveData_VER_00_45* pInstance);
    };
}

namespace heur::rfl {
    struct CheckPointSave {
        int8_t data[160];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CheckPointSave* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CheckPointSave* pInstance);
        static void Clean(CheckPointSave* pInstance);
    };
}

namespace heur::rfl {
    struct CheckPointSaveData_VER_00_43 {
        heur::rfl::CheckPointSave checkPointSave[48];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CheckPointSaveData_VER_00_43* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CheckPointSaveData_VER_00_43* pInstance);
        static void Clean(CheckPointSaveData_VER_00_43* pInstance);
    };
}

namespace heur::rfl {
    struct CheckPointSaveData_VER_00_45 {
        heur::rfl::CheckPointSave checkPointSave[71];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CheckPointSaveData_VER_00_45* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CheckPointSaveData_VER_00_45* pInstance);
        static void Clean(CheckPointSaveData_VER_00_45* pInstance);
    };
}

namespace heur::rfl {
    struct ClearData {
        int32_t clearTime;
        uint8_t charaKind;
        bool cleared;
        bool displayed;
        bool uploaded;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ClearData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ClearData* pInstance);
        static void Clean(ClearData* pInstance);
    };
}

namespace heur::rfl {
    struct CollectionData {
        uint32_t coin;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(CollectionData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(CollectionData* pInstance);
        static void Clean(CollectionData* pInstance);
    };
}

namespace heur::rfl {
    struct ContentData {
        uint32_t flags;
        int32_t bonusCoinCount;
        uint8_t reserved[252];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(ContentData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(ContentData* pInstance);
        static void Clean(ContentData* pInstance);
    };
}

namespace heur::rfl {
    struct HeaderData {
        enum class Status : int8_t {
            STATUS_ZERO_FILL = 0,
            STATUS_INITIALIZED = 1,
        };

        uint32_t signature;
        uint8_t version;
        uint8_t minorVersion;
        Status status;
        uint8_t config;
        uint32_t playTime;
        uint32_t playCount;
        uint32_t saveDate;
        uint8_t index;
        uint8_t flags;
        uint8_t padding1[2];
        uint32_t crc;
        uint8_t padding2[32];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(HeaderData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(HeaderData* pInstance);
        static void Clean(HeaderData* pInstance);
    };
}

namespace heur::rfl {
    struct HeaderSubData {
        uint32_t gameDataCompressSize;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(HeaderSubData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(HeaderSubData* pInstance);
        static void Clean(HeaderSubData* pInstance);
    };
}

namespace heur::rfl {
    struct TerrainLevelData {
        enum class TerrainLevel : int32_t {
            LEVEL0 = 0,
            LEVEL1 = 1,
            LEVEL2 = 2,
            LEVEL3 = 3,
            NUM_LEVEL_TYPES = 4,
        };

        TerrainLevel terrainLevel;
        bool userManual;
        int8_t dym[3];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TerrainLevelData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TerrainLevelData* pInstance);
        static void Clean(TerrainLevelData* pInstance);
    };
}

namespace heur::rfl {
    struct Sonic3KSlotPlayData {
        uint32_t allEmeraldFlags;
        int32_t currentSlotNo;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(Sonic3KSlotPlayData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(Sonic3KSlotPlayData* pInstance);
        static void Clean(Sonic3KSlotPlayData* pInstance);
    };
}

namespace heur::rfl {
    struct GamePlayData {
        enum class Status : int8_t {
            STATUS_NEWGAME = 0,
            STATUS_CONTINUE = 1,
        };

        enum class BootPlayer : int8_t {
            BOOT_PLAYER_SONIC = 0,
            BOOT_PLAYER_TAILS = 1,
            BOOT_PLAYER_KNUCKLES = 2,
            BOOT_PLAYER_SONIC_TAILS = 3,
            BOOT_PLAYER_KNUCKLES_TAILS = 4,
            BOOT_PLAYER_AMY = 5,
            BOOT_PLAYER_AMY_TAILS = 6,
            BOOT_PLAYER_NUM = 7,
            BOOT_PLAYER_NONE = -1,
        };

        Status status;
        uint8_t lastPlayedStageNo;
        uint8_t lastPlayedBossRushStageIndex;
        BootPlayer player;
        uint32_t flags;
        heur::rfl::Sonic3KSlotPlayData sonic3KSlotPlayData;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GamePlayData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GamePlayData* pInstance);
        static void Clean(GamePlayData* pInstance);
    };
}

namespace heur::rfl {
    struct LegacyModeData {
        enum class Status : int8_t {
            STATUS_SAVED = 0,
        };

        Status status;
        uint8_t legacySaveData[65536];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(LegacyModeData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(LegacyModeData* pInstance);
        static void Clean(LegacyModeData* pInstance);
    };
}

namespace heur::rfl {
    struct GameModeData_VER_00_43 {
        enum class Status : int8_t {
            STATUS_NONE = 0,
        };

        enum class MainMenuMode : int8_t {
            MAINMENU_MODE_SONIC1 = 0,
            MAINMENU_MODE_SONICCD = 1,
            MAINMENU_MODE_SONIC2 = 2,
            MAINMENU_MODE_SONIC3K = 3,
            MAINMENU_MODE_MISSION = 4,
            MAINMENU_MODE_DATA = 5,
            MAINMENU_MODE_NUM = 6,
        };

        enum class BootPlayMode : int8_t {
            BOOT_PLAYMODE_CLASSIC = 0,
            BOOT_PLAYMODE_ANNIVERSARY = 1,
            BOOT_PLAYMODE_BOSSRUSH = 2,
            BOOT_PLAYMODE_MIRRORING = 3,
            BOOT_PLAYMODE_MISSION = 4,
            BOOT_PLAYMODE_STORY = 5,
            BOOT_PLAYMODE_BLUE_SPHERES_ORIGINAL = 6,
            BOOT_PLAYMODE_BLUE_SPHERES_NEW = 7,
            BOOT_PLAYMODE_GAMEPLAY_COUNT = 8,
            BOOT_PLAYMODE_MUSEUM = 8,
            BOOT_PLAYMODE_RANKING = 9,
            BOOT_PLAYMODE_OPTION = 10,
            BOOT_PLAYMODE_TO_DLC = 11,
            BOOT_PLAYMODE_GAMEGEAR = 12,
            BOOT_PLAYMODE_PUZZLE = 13,
            BOOT_PLAYMODE_NUM = 14,
            BOOT_PLAYMODE_NONE = -1,
        };

        enum class BootPlayer : int8_t {
            BOOT_PLAYER_SONIC = 0,
            BOOT_PLAYER_TAILS = 1,
            BOOT_PLAYER_KNUCKLES = 2,
            BOOT_PLAYER_SONIC_TAILS = 3,
            BOOT_PLAYER_KNUCKLES_TAILS = 4,
            BOOT_PLAYER_AMY = 5,
            BOOT_PLAYER_AMY_TAILS = 6,
            BOOT_PLAYER_NUM = 7,
            BOOT_PLAYER_NONE = -1,
        };

        Status status;
        MainMenuMode lastMainMenuMode;
        BootPlayMode lastPlayedMode[4];
        BootPlayer lastPlayerClassic[4];
        BootPlayer lastPlayerAnniversary[4];
        BootPlayer lastPlayerMirroring[4];
        BootPlayer lastPlayerBossRush[4];
        uint8_t storyProgress;
        heur::rfl::TerrainLevelData terrainLevelData[7];
        uint32_t spinDashType;
        uint8_t reserved[4];
        uint32_t flags;
        heur::rfl::GamePlayData gamePlayData[51];
        heur::rfl::LegacyModeData legacyModeData[37];
        bool clearStoryStage[125];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GameModeData_VER_00_43* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GameModeData_VER_00_43* pInstance);
        static void Clean(GameModeData_VER_00_43* pInstance);
    };
}

namespace heur::rfl {
    struct StatValue {
        int32_t value;
        bool assigned;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StatValue* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StatValue* pInstance);
        static void Clean(StatValue* pInstance);
    };
}

namespace heur::rfl {
    struct StatsContainerData {
        heur::rfl::StatValue stats[64];
        heur::rfl::StatValue barrierStats[3];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StatsContainerData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StatsContainerData* pInstance);
        static void Clean(StatsContainerData* pInstance);
    };
}

namespace heur::rfl {
    struct MissionStageSaveData {
        enum class RankType : int8_t {
            RANKTYPE_S = 0,
            RANKTYPE_A = 1,
            RANKTYPE_B = 2,
            RANKTYPE_C = 3,
            RANKTYPE_NUM = 4,
            RANKTYPE_INVALID = 4,
        };

        uint32_t playCount;
        uint32_t clearCount;
        uint32_t clearCountSRank;
        RankType clearRank;
        bool unlocked;
        uint16_t dmy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MissionStageSaveData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MissionStageSaveData* pInstance);
        static void Clean(MissionStageSaveData* pInstance);
    };
}

namespace heur::rfl {
    struct MissionSaveData {
        enum class MissionKind : int8_t {
            MISSIONKIND_NONE = 0,
            MISSIONKIND_SONIC1_START = 1,
            MISSIONKIND_SONIC1_1 = 1,
            MISSIONKIND_SONIC1_2 = 2,
            MISSIONKIND_SONIC1_3 = 3,
            MISSIONKIND_SONIC1_4 = 4,
            MISSIONKIND_SONIC1_5 = 5,
            MISSIONKIND_SONIC1_6 = 6,
            MISSIONKIND_SONIC1_7 = 7,
            MISSIONKIND_SONIC1_8 = 8,
            MISSIONKIND_SONIC1_9 = 9,
            MISSIONKIND_SONIC1_10 = 10,
            MISSIONKIND_SONIC1_11 = 11,
            MISSIONKIND_SONIC1_12 = 12,
            MISSIONKIND_SONIC1_13 = 13,
            MISSIONKIND_SONIC1_14 = 14,
            MISSIONKIND_SONIC1_15 = 15,
            MISSIONKIND_SONIC1_16 = 16,
            MISSIONKIND_SONIC1_17 = 17,
            MISSIONKIND_SONIC1_18 = 18,
            MISSIONKIND_SONIC1_19 = 19,
            MISSIONKIND_SONIC1_20 = 20,
            MISSIONKIND_SONIC1_21 = 21,
            MISSIONKIND_SONIC1_22 = 22,
            MISSIONKIND_SONIC1_23 = 23,
            MISSIONKIND_SONIC1_24 = 24,
            MISSIONKIND_SONIC1_25 = 25,
            MISSIONKIND_SONIC1_END = 26,
            MISSIONKIND_SONIC2_START = 26,
            MISSIONKIND_SONIC2_1 = 26,
            MISSIONKIND_SONIC2_2 = 27,
            MISSIONKIND_SONIC2_3 = 28,
            MISSIONKIND_SONIC2_4 = 29,
            MISSIONKIND_SONIC2_5 = 30,
            MISSIONKIND_SONIC2_6 = 31,
            MISSIONKIND_SONIC2_7 = 32,
            MISSIONKIND_SONIC2_8 = 33,
            MISSIONKIND_SONIC2_9 = 34,
            MISSIONKIND_SONIC2_10 = 35,
            MISSIONKIND_SONIC2_11 = 36,
            MISSIONKIND_SONIC2_12 = 37,
            MISSIONKIND_SONIC2_13 = 38,
            MISSIONKIND_SONIC2_14 = 39,
            MISSIONKIND_SONIC2_15 = 40,
            MISSIONKIND_SONIC2_16 = 41,
            MISSIONKIND_SONIC2_17 = 42,
            MISSIONKIND_SONIC2_18 = 43,
            MISSIONKIND_SONIC2_19 = 44,
            MISSIONKIND_SONIC2_20 = 45,
            MISSIONKIND_SONIC2_21 = 46,
            MISSIONKIND_SONIC2_22 = 47,
            MISSIONKIND_SONIC2_23 = 48,
            MISSIONKIND_SONIC2_24 = 49,
            MISSIONKIND_SONIC2_25 = 50,
            MISSIONKIND_SONIC2_END = 51,
            MISSIONKIND_SONIC3K_START = 51,
            MISSIONKIND_SONIC3K_1 = 51,
            MISSIONKIND_SONIC3K_2 = 52,
            MISSIONKIND_SONIC3K_3 = 53,
            MISSIONKIND_SONIC3K_4 = 54,
            MISSIONKIND_SONIC3K_5 = 55,
            MISSIONKIND_SONIC3K_6 = 56,
            MISSIONKIND_SONIC3K_7 = 57,
            MISSIONKIND_SONIC3K_8 = 58,
            MISSIONKIND_SONIC3K_9 = 59,
            MISSIONKIND_SONIC3K_10 = 60,
            MISSIONKIND_SONIC3K_11 = 61,
            MISSIONKIND_SONIC3K_12 = 62,
            MISSIONKIND_SONIC3K_13 = 63,
            MISSIONKIND_SONIC3K_14 = 64,
            MISSIONKIND_SONIC3K_15 = 65,
            MISSIONKIND_SONIC3K_16 = 66,
            MISSIONKIND_SONIC3K_17 = 67,
            MISSIONKIND_SONIC3K_18 = 68,
            MISSIONKIND_SONIC3K_19 = 69,
            MISSIONKIND_SONIC3K_20 = 70,
            MISSIONKIND_SONIC3K_21 = 71,
            MISSIONKIND_SONIC3K_22 = 72,
            MISSIONKIND_SONIC3K_23 = 73,
            MISSIONKIND_SONIC3K_24 = 74,
            MISSIONKIND_SONIC3K_25 = 75,
            MISSIONKIND_SONIC3K_END = 76,
            MISSIONKIND_SONICCD_START = 76,
            MISSIONKIND_SONICCD_1 = 76,
            MISSIONKIND_SONICCD_2 = 77,
            MISSIONKIND_SONICCD_3 = 78,
            MISSIONKIND_SONICCD_4 = 79,
            MISSIONKIND_SONICCD_5 = 80,
            MISSIONKIND_SONICCD_6 = 81,
            MISSIONKIND_SONICCD_7 = 82,
            MISSIONKIND_SONICCD_8 = 83,
            MISSIONKIND_SONICCD_9 = 84,
            MISSIONKIND_SONICCD_10 = 85,
            MISSIONKIND_SONICCD_11 = 86,
            MISSIONKIND_SONICCD_12 = 87,
            MISSIONKIND_SONICCD_13 = 88,
            MISSIONKIND_SONICCD_14 = 89,
            MISSIONKIND_SONICCD_15 = 90,
            MISSIONKIND_SONICCD_16 = 91,
            MISSIONKIND_SONICCD_17 = 92,
            MISSIONKIND_SONICCD_18 = 93,
            MISSIONKIND_SONICCD_19 = 94,
            MISSIONKIND_SONICCD_20 = 95,
            MISSIONKIND_SONICCD_21 = 96,
            MISSIONKIND_SONICCD_22 = 97,
            MISSIONKIND_SONICCD_23 = 98,
            MISSIONKIND_SONICCD_24 = 99,
            MISSIONKIND_SONICCD_25 = 100,
            MISSIONKIND_SONICCD_END = 101,
            MISSIONKIND_DLC_START = 101,
            MISSIONKIND_DLC_1 = 101,
            MISSIONKIND_DLC_2 = 102,
            MISSIONKIND_DLC_3 = 103,
            MISSIONKIND_DLC_4 = 104,
            MISSIONKIND_DLC_5 = 105,
            MISSIONKIND_DLC_6 = 106,
            MISSIONKIND_DLC_7 = 107,
            MISSIONKIND_DLC_8 = 108,
            MISSIONKIND_DLC_9 = 109,
            MISSIONKIND_DLC_10 = 110,
            MISSIONKIND_DLC_11 = 111,
            MISSIONKIND_DLC_END = 112,
            MISSIONKIND_NUM = 112,
            MISSIONKIND_SONIC1_NUM = 25,
            MISSIONKIND_SONIC2_NUM = 25,
            MISSIONKIND_SONIC3K_NUM = 25,
            MISSIONKIND_SONICCD_NUM = 25,
            MISSIONKIND_DLC_NUM = 11,
            MISSIONKIND_ALL_START = 1,
            MISSIONKIND_ALL_END = 112,
        };

        heur::rfl::MissionStageSaveData missionStages[112];
        MissionKind lastPlayedMissionKind;
        uint8_t dmy[3];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MissionSaveData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MissionSaveData* pInstance);
        static void Clean(MissionSaveData* pInstance);
    };
}

namespace heur::rfl {
    struct StageClearData_VER_00_43 {
        heur::rfl::ClearData clearData[441];
        int32_t bossRushSonicWork[4];
        int32_t bossRushTailsWork[4];
        int32_t bossRushKnucklesWork[4];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StageClearData_VER_00_43* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StageClearData_VER_00_43* pInstance);
        static void Clean(StageClearData_VER_00_43* pInstance);
    };
}

namespace heur::rfl {
    struct UnlockData {
        bool unlocked;
        bool unlockedInfo;
        bool displayed;
        uint8_t dmy;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(UnlockData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(UnlockData* pInstance);
        static void Clean(UnlockData* pInstance);
    };
}

namespace heur::rfl {
    struct PlayListItem {
        uint16_t musicKind;
        uint8_t reserved[2];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PlayListItem* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PlayListItem* pInstance);
        static void Clean(PlayListItem* pInstance);
    };
}

namespace heur::rfl {
    struct PlayListInfo {
        heur::rfl::PlayListItem items[300];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PlayListInfo* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PlayListInfo* pInstance);
        static void Clean(PlayListInfo* pInstance);
    };
}

namespace heur::rfl {
    struct MuseumData {
        uint8_t artProgress;
        uint8_t movieProgress;
        uint8_t musicProgress;
        uint8_t museumChara;
        uint8_t movieSoundRegion;
        uint8_t reserved[3];
        heur::rfl::UnlockData artParam[260];
        heur::rfl::UnlockData movieParam[60];
        heur::rfl::UnlockData musicParam[420];
        heur::rfl::PlayListInfo musicPlayList[5];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MuseumData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MuseumData* pInstance);
        static void Clean(MuseumData* pInstance);
    };
}

namespace heur::rfl {
    struct TutorialParam_VER_00_43 {
        bool displayed;
        uint8_t reserved[3];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TutorialParam_VER_00_43* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TutorialParam_VER_00_43* pInstance);
        static void Clean(TutorialParam_VER_00_43* pInstance);
    };
}

namespace heur::rfl {
    struct TutorialData_VER_00_43 {
        heur::rfl::TutorialParam_VER_00_43 params[32];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TutorialData_VER_00_43* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TutorialData_VER_00_43* pInstance);
        static void Clean(TutorialData_VER_00_43* pInstance);
    };
}

namespace heur::rfl {
    struct HoldValues_VER_00_43 {
        uint32_t holdValue[125];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(HoldValues_VER_00_43* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(HoldValues_VER_00_43* pInstance);
        static void Clean(HoldValues_VER_00_43* pInstance);
    };
}

namespace heur::rfl {
    struct SendFlags_VER_00_43 {
        bool isSended[125];
        uint8_t reserved[3];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SendFlags_VER_00_43* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SendFlags_VER_00_43* pInstance);
        static void Clean(SendFlags_VER_00_43* pInstance);
    };
}

namespace heur::rfl {
    struct PlayReportData_VER_00_43 {
        heur::rfl::HoldValues_VER_00_43 holdValues[23];
        heur::rfl::SendFlags_VER_00_43 sendFlags[23];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PlayReportData_VER_00_43* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PlayReportData_VER_00_43* pInstance);
        static void Clean(PlayReportData_VER_00_43* pInstance);
    };
}

namespace heur::rfl {
    struct GameData_VER_00_43 {
        heur::rfl::HeaderData header;
        heur::rfl::HeaderSubData headerSub;
        heur::rfl::GameModeData_VER_00_43 gameModeData;
        heur::rfl::CollectionData collection;
        heur::rfl::CheckPointSaveData_VER_00_43 checkPointSaveData;
        heur::rfl::AnywareSaveData_VER_00_43 anywareSaveData;
        heur::rfl::StatsContainerData stats;
        heur::rfl::MissionSaveData mission;
        heur::rfl::StageClearData_VER_00_43 stageClear;
        heur::rfl::MuseumData museumData;
        heur::rfl::TutorialData_VER_00_43 tutorialData;
        heur::rfl::PlayReportData_VER_00_43 playreportData;
        heur::rfl::ContentData contentData;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GameData_VER_00_43* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GameData_VER_00_43* pInstance);
        static void Clean(GameData_VER_00_43* pInstance);
    };
}

namespace heur::rfl {
    struct GameModeData_VER_00_45 {
        enum class Status : int8_t {
            STATUS_NONE = 0,
        };

        enum class MainMenuMode : int8_t {
            MAINMENU_MODE_SONIC1 = 0,
            MAINMENU_MODE_SONICCD = 1,
            MAINMENU_MODE_SONIC2 = 2,
            MAINMENU_MODE_SONIC3K = 3,
            MAINMENU_MODE_MISSION = 4,
            MAINMENU_MODE_DATA = 5,
            MAINMENU_MODE_NUM = 6,
        };

        enum class BootPlayMode : int8_t {
            BOOT_PLAYMODE_CLASSIC = 0,
            BOOT_PLAYMODE_ANNIVERSARY = 1,
            BOOT_PLAYMODE_BOSSRUSH = 2,
            BOOT_PLAYMODE_MIRRORING = 3,
            BOOT_PLAYMODE_MISSION = 4,
            BOOT_PLAYMODE_STORY = 5,
            BOOT_PLAYMODE_BLUE_SPHERES_ORIGINAL = 6,
            BOOT_PLAYMODE_BLUE_SPHERES_NEW = 7,
            BOOT_PLAYMODE_GAMEPLAY_COUNT = 8,
            BOOT_PLAYMODE_MUSEUM = 8,
            BOOT_PLAYMODE_RANKING = 9,
            BOOT_PLAYMODE_OPTION = 10,
            BOOT_PLAYMODE_TO_DLC = 11,
            BOOT_PLAYMODE_GAMEGEAR = 12,
            BOOT_PLAYMODE_PUZZLE = 13,
            BOOT_PLAYMODE_NUM = 14,
            BOOT_PLAYMODE_NONE = -1,
        };

        enum class BootPlayer : int8_t {
            BOOT_PLAYER_SONIC = 0,
            BOOT_PLAYER_TAILS = 1,
            BOOT_PLAYER_KNUCKLES = 2,
            BOOT_PLAYER_SONIC_TAILS = 3,
            BOOT_PLAYER_KNUCKLES_TAILS = 4,
            BOOT_PLAYER_AMY = 5,
            BOOT_PLAYER_AMY_TAILS = 6,
            BOOT_PLAYER_NUM = 7,
            BOOT_PLAYER_NONE = -1,
        };

        Status status;
        MainMenuMode lastMainMenuMode;
        BootPlayMode lastPlayedMode[4];
        BootPlayer lastPlayerClassic[4];
        BootPlayer lastPlayerAnniversary[4];
        BootPlayer lastPlayerMirroring[4];
        BootPlayer lastPlayerBossRush[4];
        uint8_t storyProgress;
        heur::rfl::TerrainLevelData terrainLevelData[7];
        uint32_t spinDashType;
        uint8_t reserved[4];
        uint32_t flags;
        heur::rfl::GamePlayData gamePlayData[74];
        heur::rfl::LegacyModeData legacyModeData[55];
        bool clearStoryStage[125];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GameModeData_VER_00_45* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GameModeData_VER_00_45* pInstance);
        static void Clean(GameModeData_VER_00_45* pInstance);
    };
}

namespace heur::rfl {
    struct StageClearData_VER_00_45 {
        heur::rfl::ClearData clearData[441];
        int32_t bossRushSonicWork[4];
        int32_t bossRushTailsWork[4];
        int32_t bossRushKnucklesWork[4];
        int32_t bossRushAmyWork[4];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(StageClearData_VER_00_45* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(StageClearData_VER_00_45* pInstance);
        static void Clean(StageClearData_VER_00_45* pInstance);
    };
}

namespace heur::rfl {
    struct TutorialParam_VER_00_45 {
        bool displayed;
        uint8_t reserved[3];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TutorialParam_VER_00_45* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TutorialParam_VER_00_45* pInstance);
        static void Clean(TutorialParam_VER_00_45* pInstance);
    };
}

namespace heur::rfl {
    struct TutorialData_VER_00_45 {
        heur::rfl::TutorialParam_VER_00_45 params[64];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(TutorialData_VER_00_45* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(TutorialData_VER_00_45* pInstance);
        static void Clean(TutorialData_VER_00_45* pInstance);
    };
}

namespace heur::rfl {
    struct HoldValues_VER_00_45 {
        uint32_t holdValue[130];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(HoldValues_VER_00_45* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(HoldValues_VER_00_45* pInstance);
        static void Clean(HoldValues_VER_00_45* pInstance);
    };
}

namespace heur::rfl {
    struct SendFlags_VER_00_45 {
        bool isSended[130];
        uint8_t reserved[3];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(SendFlags_VER_00_45* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(SendFlags_VER_00_45* pInstance);
        static void Clean(SendFlags_VER_00_45* pInstance);
    };
}

namespace heur::rfl {
    struct PlayReportData_VER_00_45 {
        heur::rfl::HoldValues_VER_00_45 holdValues[54];
        heur::rfl::SendFlags_VER_00_45 sendFlags[54];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PlayReportData_VER_00_45* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PlayReportData_VER_00_45* pInstance);
        static void Clean(PlayReportData_VER_00_45* pInstance);
    };
}

namespace heur::rfl {
    struct GameGearBackupData {
        uint64_t sonic1;
        uint64_t sonic2;
        uint64_t sonicTails;
        uint64_t sonicDrift;
        uint64_t sonicSpin;
        uint64_t sonicTails2;
        uint64_t sonicDrift2;
        uint64_t skyPatrol;
        uint64_t tailsAdv;
        uint64_t sonicLabyrinth;
        uint64_t gSonic;
        uint64_t eggMan;
        uint64_t sonicTails_US;
        uint64_t sonicTails2_US;
        uint64_t tailsAdv_US;
        uint64_t gSonic_US;
        uint64_t sonicDriftSRAM;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GameGearBackupData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GameGearBackupData* pInstance);
        static void Clean(GameGearBackupData* pInstance);
    };
}

namespace heur::rfl {
    struct GameGearData {
        uint32_t playRomType;
        heur::rfl::GameGearBackupData backupData;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GameGearData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GameGearData* pInstance);
        static void Clean(GameGearData* pInstance);
    };
}

namespace heur::rfl {
    struct PlayReportQueueObject {
        uint16_t playreportIndex;
        uint16_t playreportSubIndex;
        int32_t value;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PlayReportQueueObject* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PlayReportQueueObject* pInstance);
        static void Clean(PlayReportQueueObject* pInstance);
    };
}

namespace heur::rfl {
    struct PlayReportQueueData {
        int16_t queuePointer;
        int16_t queueStackPointer;
        heur::rfl::PlayReportQueueObject queue[256];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PlayReportQueueData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PlayReportQueueData* pInstance);
        static void Clean(PlayReportQueueData* pInstance);
    };
}

namespace heur::rfl {
    struct PuzzleData {
        uint16_t pieceOpenFlags;
        uint16_t pieceShowFlags;
        bool completed;
        uint8_t padding[3];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(PuzzleData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(PuzzleData* pInstance);
        static void Clean(PuzzleData* pInstance);
    };
}

namespace heur::rfl {
    struct GameData_VER_00_45 {
        heur::rfl::HeaderData header;
        heur::rfl::HeaderSubData headerSub;
        heur::rfl::GameModeData_VER_00_45 gameModeData;
        heur::rfl::CollectionData collection;
        heur::rfl::CheckPointSaveData_VER_00_45 checkPointSaveData;
        heur::rfl::AnywareSaveData_VER_00_45 anywareSaveData;
        heur::rfl::StatsContainerData stats;
        heur::rfl::MissionSaveData mission;
        heur::rfl::StageClearData_VER_00_45 stageClear;
        heur::rfl::MuseumData museumData;
        heur::rfl::TutorialData_VER_00_45 tutorialData;
        heur::rfl::PlayReportData_VER_00_45 playreportData;
        heur::rfl::ContentData contentData;
        heur::rfl::GameGearData gamegearData;
        heur::rfl::PlayReportQueueData playreportQueueData;
        heur::rfl::PuzzleData puzzleData;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(GameData_VER_00_45* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(GameData_VER_00_45* pInstance);
        static void Clean(GameData_VER_00_45* pInstance);
    };
}

namespace heur::rfl {
    struct MydataMenuData {
        enum class RankingType : int8_t {
            MyRank = 0,
            TopRank = 1,
        };

        RankingType lastRankingType;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(MydataMenuData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(MydataMenuData* pInstance);
        static void Clean(MydataMenuData* pInstance);
    };
}

namespace heur::rfl {
    struct OptionAudioData {
        uint8_t sfxVolume;
        uint8_t musicVolume;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionAudioData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionAudioData* pInstance);
        static void Clean(OptionAudioData* pInstance);
    };
}

namespace heur::rfl {
    struct OptionCameraData {
        enum class MovementStyle : int8_t {
            PadSimulate = 0,
            Aiming = 1,
        };

        float rotateSpeedPad;
        float rotateSpeedVertMouse;
        float rotateSpeedHorzMouse;
        float reticleSpeedPad;
        float reticleSpeedVertMouse;
        float reticleSpeedHorzMouse;
        MovementStyle movementStyle;
        uint8_t config;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionCameraData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionCameraData* pInstance);
        static void Clean(OptionCameraData* pInstance);
    };
}

namespace heur::rfl {
    struct OptionControlsData_VER_01_09 {
        enum class GamepadKind : int8_t {
            GAMEPADKIND_NONE = -1,
            GAMEPADKIND_PS = 0,
            GAMEPADKIND_PS5 = 1,
            GAMEPADKIND_XBOX = 2,
            GAMEPADKIND_SCARLETT = 3,
            GAMEPADKIND_SWITCH = 4,
            GAMEPADKIND_STEAM = 5,
            MAX_NUM_GAMEPADKIND = 6,
        };

        enum class KeyConfigType : int8_t {
            KEYCONFIGTYPE_DEFAULT = 0,
            KEYCONFIGTYPE_MIRROR = 1,
            KEYCONFIGTYPE_CUSTOM = 2,
            KEYCONFIGTYPE_NUM = 3,
        };

        enum class InputKey : int32_t {
            Invalid = -1,
            GamePad_DPadLeft = 0,
            GamePad_DPadRight = 1,
            GamePad_DPadUp = 2,
            GamePad_DPadDown = 3,
            GamePad_ButtonLeft = 4,
            GamePad_ButtonRight = 5,
            GamePad_ButtonTop = 6,
            GamePad_ButtonBottom = 7,
            GamePad_LeftX = 8,
            GamePad_LeftY = 9,
            GamePad_RightX = 10,
            GamePad_RightY = 11,
            GamePad_LeftShoulder = 12,
            GamePad_LeftTrigger = 13,
            GamePad_LeftClick = 14,
            GamePad_RightShoulder = 15,
            GamePad_RightTrigger = 16,
            GamePad_RightClick = 17,
            GamePad_LeftStickLeft = 18,
            GamePad_LeftStickRight = 19,
            GamePad_LeftStickUp = 20,
            GamePad_LeftStickDown = 21,
            GamePad_RightStickLeft = 22,
            GamePad_RightStickRight = 23,
            GamePad_RightStickUp = 24,
            GamePad_RightStickDown = 25,
            GamePad_Start = 26,
            GamePad_Select = 27,
            GamePad_LeftSideTriggerLeft = 28,
            GamePad_LeftSideTriggerRight = 29,
            GamePad_RightSideTriggerLeft = 30,
            GamePad_RightSideTriggerRight = 31,
            Keyboard_Nop = 32,
            Keyboard_A = 33,
            Keyboard_B = 34,
            Keyboard_C = 35,
            Keyboard_D = 36,
            Keyboard_E = 37,
            Keyboard_F = 38,
            Keyboard_G = 39,
            Keyboard_H = 40,
            Keyboard_I = 41,
            Keyboard_J = 42,
            Keyboard_K = 43,
            Keyboard_L = 44,
            Keyboard_M = 45,
            Keyboard_N = 46,
            Keyboard_O = 47,
            Keyboard_P = 48,
            Keyboard_Q = 49,
            Keyboard_R = 50,
            Keyboard_S = 51,
            Keyboard_T = 52,
            Keyboard_U = 53,
            Keyboard_V = 54,
            Keyboard_W = 55,
            Keyboard_X = 56,
            Keyboard_Y = 57,
            Keyboard_Z = 58,
            Keyboard_1 = 59,
            Keyboard_2 = 60,
            Keyboard_3 = 61,
            Keyboard_4 = 62,
            Keyboard_5 = 63,
            Keyboard_6 = 64,
            Keyboard_7 = 65,
            Keyboard_8 = 66,
            Keyboard_9 = 67,
            Keyboard_0 = 68,
            Keyboard_Enter = 69,
            Keyboard_Escape = 70,
            Keyboard_BackSpace = 71,
            Keyboard_Tab = 72,
            Keyboard_Spacebar = 73,
            Keyboard_Minus = 74,
            Keyboard_Accent = 75,
            Keyboard_Atmark = 76,
            Keyboard_LeftBracket = 77,
            Keyboard_BackSlash = 78,
            Keyboard_RightBracket = 79,
            Keyboard_SemiColon = 80,
            Keyboard_Colon = 81,
            Keyboard_Comma = 82,
            Keyboard_Period = 83,
            Keyboard_Slash = 84,
            Keyboard_CapsLock = 85,
            Keyboard_Grave = 86,
            Keyboard_Equals = 87,
            Keyboard_Apostrophe = 88,
            Keyboard_OEM_102 = 89,
            Keyboard_ABNT_C1 = 90,
            Keyboard_F1 = 91,
            Keyboard_F2 = 92,
            Keyboard_F3 = 93,
            Keyboard_F4 = 94,
            Keyboard_F5 = 95,
            Keyboard_F6 = 96,
            Keyboard_F7 = 97,
            Keyboard_F8 = 98,
            Keyboard_F9 = 99,
            Keyboard_F10 = 100,
            Keyboard_F11 = 101,
            Keyboard_F12 = 102,
            Keyboard_Insert = 103,
            Keyboard_Home = 104,
            Keyboard_PageUp = 105,
            Keyboard_Delete = 106,
            Keyboard_End = 107,
            Keyboard_PageDown = 108,
            Keyboard_LeftArrow = 109,
            Keyboard_RightArrow = 110,
            Keyboard_UpArrow = 111,
            Keyboard_DownArrow = 112,
            Keyboard_PadSlash = 113,
            Keyboard_PadAsterisk = 114,
            Keyboard_PadMinus = 115,
            Keyboard_PadPlus = 116,
            Keyboard_PadEnter = 117,
            Keyboard_PadNum1 = 118,
            Keyboard_PadNum2 = 119,
            Keyboard_PadNum3 = 120,
            Keyboard_PadNum4 = 121,
            Keyboard_PadNum5 = 122,
            Keyboard_PadNum6 = 123,
            Keyboard_PadNum7 = 124,
            Keyboard_PadNum8 = 125,
            Keyboard_PadNum9 = 126,
            Keyboard_PadNum0 = 127,
            Keyboard_PadPeriod = 128,
            Keyboard_LeftCtrl = 129,
            Keyboard_RightCtrl = 130,
            Keyboard_LeftShift = 131,
            Keyboard_RightShift = 132,
            Keyboard_LeftAlt = 133,
            Keyboard_RightAlt = 134,
            Keyboard_LeftGui = 135,
            Keyboard_RightGui = 136,
            Mouse_X = 137,
            Mouse_Y = 138,
            Mouse_ButtonLeft = 139,
            Mouse_ButtonRight = 140,
            Mouse_ButtonMiddle = 141,
            Mouse_ButtonX1 = 142,
            Mouse_ButtonX2 = 143,
            Mouse_ButtonX3 = 144,
            Mouse_ButtonX4 = 145,
            Mouse_ButtonX5 = 146,
            Mouse_Wheel = 147,
            Mouse_WheelUp = 148,
            Mouse_WheelDown = 149,
        };

        GamepadKind iconType1;
        GamepadKind iconType2;
        KeyConfigType pad1ConfigType;
        KeyConfigType pad2ConfigType;
        KeyConfigType keyConfigType;
        uint8_t reserved[3];
        InputKey pad1Mappings[36];
        InputKey pad2Mappings[36];
        InputKey mainKeyMappings[36];
        InputKey subKeyMappings[36];
        InputKey pad1MappingsCustom[36];
        InputKey pad2MappingsCustom[36];
        InputKey mainKeyMappingsCustom[36];
        InputKey subKeyMappingsCustom[36];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionControlsData_VER_01_09* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionControlsData_VER_01_09* pInstance);
        static void Clean(OptionControlsData_VER_01_09* pInstance);
    };
}

namespace heur::rfl {
    struct OptionControlsData_VER_01_11 {
        enum class GamepadKind : int8_t {
            GAMEPADKIND_NONE = -1,
            GAMEPADKIND_PS = 0,
            GAMEPADKIND_PS5 = 1,
            GAMEPADKIND_XBOX = 2,
            GAMEPADKIND_SCARLETT = 3,
            GAMEPADKIND_SWITCH = 4,
            GAMEPADKIND_STEAM = 5,
            MAX_NUM_GAMEPADKIND = 6,
        };

        enum class KeyConfigType : int8_t {
            KEYCONFIGTYPE_DEFAULT = 0,
            KEYCONFIGTYPE_MIRROR = 1,
            KEYCONFIGTYPE_CUSTOM = 2,
            KEYCONFIGTYPE_NUM = 3,
        };

        enum class InputKey : int32_t {
            Invalid = -1,
            GamePad_DPadLeft = 0,
            GamePad_DPadRight = 1,
            GamePad_DPadUp = 2,
            GamePad_DPadDown = 3,
            GamePad_ButtonLeft = 4,
            GamePad_ButtonRight = 5,
            GamePad_ButtonTop = 6,
            GamePad_ButtonBottom = 7,
            GamePad_LeftX = 8,
            GamePad_LeftY = 9,
            GamePad_RightX = 10,
            GamePad_RightY = 11,
            GamePad_LeftShoulder = 12,
            GamePad_LeftTrigger = 13,
            GamePad_LeftClick = 14,
            GamePad_RightShoulder = 15,
            GamePad_RightTrigger = 16,
            GamePad_RightClick = 17,
            GamePad_LeftStickLeft = 18,
            GamePad_LeftStickRight = 19,
            GamePad_LeftStickUp = 20,
            GamePad_LeftStickDown = 21,
            GamePad_RightStickLeft = 22,
            GamePad_RightStickRight = 23,
            GamePad_RightStickUp = 24,
            GamePad_RightStickDown = 25,
            GamePad_Start = 26,
            GamePad_Select = 27,
            GamePad_LeftSideTriggerLeft = 28,
            GamePad_LeftSideTriggerRight = 29,
            GamePad_RightSideTriggerLeft = 30,
            GamePad_RightSideTriggerRight = 31,
            Keyboard_Nop = 32,
            Keyboard_A = 33,
            Keyboard_B = 34,
            Keyboard_C = 35,
            Keyboard_D = 36,
            Keyboard_E = 37,
            Keyboard_F = 38,
            Keyboard_G = 39,
            Keyboard_H = 40,
            Keyboard_I = 41,
            Keyboard_J = 42,
            Keyboard_K = 43,
            Keyboard_L = 44,
            Keyboard_M = 45,
            Keyboard_N = 46,
            Keyboard_O = 47,
            Keyboard_P = 48,
            Keyboard_Q = 49,
            Keyboard_R = 50,
            Keyboard_S = 51,
            Keyboard_T = 52,
            Keyboard_U = 53,
            Keyboard_V = 54,
            Keyboard_W = 55,
            Keyboard_X = 56,
            Keyboard_Y = 57,
            Keyboard_Z = 58,
            Keyboard_1 = 59,
            Keyboard_2 = 60,
            Keyboard_3 = 61,
            Keyboard_4 = 62,
            Keyboard_5 = 63,
            Keyboard_6 = 64,
            Keyboard_7 = 65,
            Keyboard_8 = 66,
            Keyboard_9 = 67,
            Keyboard_0 = 68,
            Keyboard_Enter = 69,
            Keyboard_Escape = 70,
            Keyboard_BackSpace = 71,
            Keyboard_Tab = 72,
            Keyboard_Spacebar = 73,
            Keyboard_Minus = 74,
            Keyboard_Accent = 75,
            Keyboard_Atmark = 76,
            Keyboard_LeftBracket = 77,
            Keyboard_BackSlash = 78,
            Keyboard_RightBracket = 79,
            Keyboard_SemiColon = 80,
            Keyboard_Colon = 81,
            Keyboard_Comma = 82,
            Keyboard_Period = 83,
            Keyboard_Slash = 84,
            Keyboard_CapsLock = 85,
            Keyboard_Grave = 86,
            Keyboard_Equals = 87,
            Keyboard_Apostrophe = 88,
            Keyboard_OEM_102 = 89,
            Keyboard_ABNT_C1 = 90,
            Keyboard_F1 = 91,
            Keyboard_F2 = 92,
            Keyboard_F3 = 93,
            Keyboard_F4 = 94,
            Keyboard_F5 = 95,
            Keyboard_F6 = 96,
            Keyboard_F7 = 97,
            Keyboard_F8 = 98,
            Keyboard_F9 = 99,
            Keyboard_F10 = 100,
            Keyboard_F11 = 101,
            Keyboard_F12 = 102,
            Keyboard_Insert = 103,
            Keyboard_Home = 104,
            Keyboard_PageUp = 105,
            Keyboard_Delete = 106,
            Keyboard_End = 107,
            Keyboard_PageDown = 108,
            Keyboard_LeftArrow = 109,
            Keyboard_RightArrow = 110,
            Keyboard_UpArrow = 111,
            Keyboard_DownArrow = 112,
            Keyboard_PadSlash = 113,
            Keyboard_PadAsterisk = 114,
            Keyboard_PadMinus = 115,
            Keyboard_PadPlus = 116,
            Keyboard_PadEnter = 117,
            Keyboard_PadNum1 = 118,
            Keyboard_PadNum2 = 119,
            Keyboard_PadNum3 = 120,
            Keyboard_PadNum4 = 121,
            Keyboard_PadNum5 = 122,
            Keyboard_PadNum6 = 123,
            Keyboard_PadNum7 = 124,
            Keyboard_PadNum8 = 125,
            Keyboard_PadNum9 = 126,
            Keyboard_PadNum0 = 127,
            Keyboard_PadPeriod = 128,
            Keyboard_LeftCtrl = 129,
            Keyboard_RightCtrl = 130,
            Keyboard_LeftShift = 131,
            Keyboard_RightShift = 132,
            Keyboard_LeftAlt = 133,
            Keyboard_RightAlt = 134,
            Keyboard_LeftGui = 135,
            Keyboard_RightGui = 136,
            Mouse_X = 137,
            Mouse_Y = 138,
            Mouse_ButtonLeft = 139,
            Mouse_ButtonRight = 140,
            Mouse_ButtonMiddle = 141,
            Mouse_ButtonX1 = 142,
            Mouse_ButtonX2 = 143,
            Mouse_ButtonX3 = 144,
            Mouse_ButtonX4 = 145,
            Mouse_ButtonX5 = 146,
            Mouse_Wheel = 147,
            Mouse_WheelUp = 148,
            Mouse_WheelDown = 149,
        };

        GamepadKind iconType1;
        GamepadKind iconType2;
        KeyConfigType pad1ConfigType;
        KeyConfigType pad2ConfigType;
        KeyConfigType keyConfigType;
        KeyConfigType joycon1ConfigType;
        KeyConfigType joycon2ConfigType;
        uint8_t reserved;
        InputKey pad1Mappings[36];
        InputKey pad2Mappings[36];
        InputKey mainKeyMappings[36];
        InputKey subKeyMappings[36];
        InputKey pad1MappingsCustom[36];
        InputKey pad2MappingsCustom[36];
        InputKey mainKeyMappingsCustom[36];
        InputKey subKeyMappingsCustom[36];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionControlsData_VER_01_11* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionControlsData_VER_01_11* pInstance);
        static void Clean(OptionControlsData_VER_01_11* pInstance);
    };
}

namespace heur::rfl {
    struct OptionControlsExtendData_VER_01_11 {
        enum class InputKey : int32_t {
            Invalid = -1,
            GamePad_DPadLeft = 0,
            GamePad_DPadRight = 1,
            GamePad_DPadUp = 2,
            GamePad_DPadDown = 3,
            GamePad_ButtonLeft = 4,
            GamePad_ButtonRight = 5,
            GamePad_ButtonTop = 6,
            GamePad_ButtonBottom = 7,
            GamePad_LeftX = 8,
            GamePad_LeftY = 9,
            GamePad_RightX = 10,
            GamePad_RightY = 11,
            GamePad_LeftShoulder = 12,
            GamePad_LeftTrigger = 13,
            GamePad_LeftClick = 14,
            GamePad_RightShoulder = 15,
            GamePad_RightTrigger = 16,
            GamePad_RightClick = 17,
            GamePad_LeftStickLeft = 18,
            GamePad_LeftStickRight = 19,
            GamePad_LeftStickUp = 20,
            GamePad_LeftStickDown = 21,
            GamePad_RightStickLeft = 22,
            GamePad_RightStickRight = 23,
            GamePad_RightStickUp = 24,
            GamePad_RightStickDown = 25,
            GamePad_Start = 26,
            GamePad_Select = 27,
            GamePad_LeftSideTriggerLeft = 28,
            GamePad_LeftSideTriggerRight = 29,
            GamePad_RightSideTriggerLeft = 30,
            GamePad_RightSideTriggerRight = 31,
            Keyboard_Nop = 32,
            Keyboard_A = 33,
            Keyboard_B = 34,
            Keyboard_C = 35,
            Keyboard_D = 36,
            Keyboard_E = 37,
            Keyboard_F = 38,
            Keyboard_G = 39,
            Keyboard_H = 40,
            Keyboard_I = 41,
            Keyboard_J = 42,
            Keyboard_K = 43,
            Keyboard_L = 44,
            Keyboard_M = 45,
            Keyboard_N = 46,
            Keyboard_O = 47,
            Keyboard_P = 48,
            Keyboard_Q = 49,
            Keyboard_R = 50,
            Keyboard_S = 51,
            Keyboard_T = 52,
            Keyboard_U = 53,
            Keyboard_V = 54,
            Keyboard_W = 55,
            Keyboard_X = 56,
            Keyboard_Y = 57,
            Keyboard_Z = 58,
            Keyboard_1 = 59,
            Keyboard_2 = 60,
            Keyboard_3 = 61,
            Keyboard_4 = 62,
            Keyboard_5 = 63,
            Keyboard_6 = 64,
            Keyboard_7 = 65,
            Keyboard_8 = 66,
            Keyboard_9 = 67,
            Keyboard_0 = 68,
            Keyboard_Enter = 69,
            Keyboard_Escape = 70,
            Keyboard_BackSpace = 71,
            Keyboard_Tab = 72,
            Keyboard_Spacebar = 73,
            Keyboard_Minus = 74,
            Keyboard_Accent = 75,
            Keyboard_Atmark = 76,
            Keyboard_LeftBracket = 77,
            Keyboard_BackSlash = 78,
            Keyboard_RightBracket = 79,
            Keyboard_SemiColon = 80,
            Keyboard_Colon = 81,
            Keyboard_Comma = 82,
            Keyboard_Period = 83,
            Keyboard_Slash = 84,
            Keyboard_CapsLock = 85,
            Keyboard_Grave = 86,
            Keyboard_Equals = 87,
            Keyboard_Apostrophe = 88,
            Keyboard_OEM_102 = 89,
            Keyboard_ABNT_C1 = 90,
            Keyboard_F1 = 91,
            Keyboard_F2 = 92,
            Keyboard_F3 = 93,
            Keyboard_F4 = 94,
            Keyboard_F5 = 95,
            Keyboard_F6 = 96,
            Keyboard_F7 = 97,
            Keyboard_F8 = 98,
            Keyboard_F9 = 99,
            Keyboard_F10 = 100,
            Keyboard_F11 = 101,
            Keyboard_F12 = 102,
            Keyboard_Insert = 103,
            Keyboard_Home = 104,
            Keyboard_PageUp = 105,
            Keyboard_Delete = 106,
            Keyboard_End = 107,
            Keyboard_PageDown = 108,
            Keyboard_LeftArrow = 109,
            Keyboard_RightArrow = 110,
            Keyboard_UpArrow = 111,
            Keyboard_DownArrow = 112,
            Keyboard_PadSlash = 113,
            Keyboard_PadAsterisk = 114,
            Keyboard_PadMinus = 115,
            Keyboard_PadPlus = 116,
            Keyboard_PadEnter = 117,
            Keyboard_PadNum1 = 118,
            Keyboard_PadNum2 = 119,
            Keyboard_PadNum3 = 120,
            Keyboard_PadNum4 = 121,
            Keyboard_PadNum5 = 122,
            Keyboard_PadNum6 = 123,
            Keyboard_PadNum7 = 124,
            Keyboard_PadNum8 = 125,
            Keyboard_PadNum9 = 126,
            Keyboard_PadNum0 = 127,
            Keyboard_PadPeriod = 128,
            Keyboard_LeftCtrl = 129,
            Keyboard_RightCtrl = 130,
            Keyboard_LeftShift = 131,
            Keyboard_RightShift = 132,
            Keyboard_LeftAlt = 133,
            Keyboard_RightAlt = 134,
            Keyboard_LeftGui = 135,
            Keyboard_RightGui = 136,
            Mouse_X = 137,
            Mouse_Y = 138,
            Mouse_ButtonLeft = 139,
            Mouse_ButtonRight = 140,
            Mouse_ButtonMiddle = 141,
            Mouse_ButtonX1 = 142,
            Mouse_ButtonX2 = 143,
            Mouse_ButtonX3 = 144,
            Mouse_ButtonX4 = 145,
            Mouse_ButtonX5 = 146,
            Mouse_Wheel = 147,
            Mouse_WheelUp = 148,
            Mouse_WheelDown = 149,
        };

        InputKey pad1Mappings[1];
        InputKey pad2Mappings[1];
        InputKey mainKeyMappings[1];
        InputKey subKeyMappings[1];
        InputKey pad1MappingsCustom[1];
        InputKey pad2MappingsCustom[1];
        InputKey mainKeyMappingsCustom[1];
        InputKey subKeyMappingsCustom[1];

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionControlsExtendData_VER_01_11* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionControlsExtendData_VER_01_11* pInstance);
        static void Clean(OptionControlsExtendData_VER_01_11* pInstance);
    };
}

namespace heur::rfl {
    struct OptionGamePlayData {
        enum class VoiceLanguageType : int8_t {
            VOICE_LANGUAGE_ENGLISH = 0,
            VOICE_LANGUAGE_FRENCH = 1,
            VOICE_LANGUAGE_ITALIAN = 2,
            VOICE_LANGUAGE_GERMAN = 3,
            VOICE_LANGUAGE_SPANISH = 4,
            VOICE_LANGUAGE_JAPANESE = 5,
            NUM_VOICE_LANGUAGES = 6,
        };

        enum class LanguageType : int8_t {
            LANGUAGE_ENGLISH = 0,
            LANGUAGE_FRENCH = 1,
            LANGUAGE_ITALIAN = 2,
            LANGUAGE_GERMAN = 3,
            LANGUAGE_SPANISH = 4,
            LANGUAGE_POLISH = 5,
            LANGUAGE_PORTUGUESE = 6,
            LANGUAGE_RUSSIAN = 7,
            LANGUAGE_JAPANESE = 8,
            LANGUAGE_ZHONGWEN = 9,
            LANGUAGE_ZHONGWEN_S = 10,
            LANGUAGE_KOREAN = 11,
            NUM_LANGUAGES = 12,
        };

        enum class VibrationLevel : int8_t {
            None = 0,
            Low = 1,
            Medium = 2,
            High = 3,
        };

        VoiceLanguageType speech;
        LanguageType text;
        VibrationLevel vibrationLevel;
        uint8_t config;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionGamePlayData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionGamePlayData* pInstance);
        static void Clean(OptionGamePlayData* pInstance);
    };
}

namespace heur::rfl {
    struct OptionGraphicsData {
        int32_t resolutionW;
        int32_t resolutionH;
        uint8_t config;
        uint8_t pkgRegion;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionGraphicsData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionGraphicsData* pInstance);
        static void Clean(OptionGraphicsData* pInstance);
    };
}

namespace heur::rfl {
    struct OptionLetterboxData {
        uint8_t letterboxKind;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionLetterboxData* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionLetterboxData* pInstance);
        static void Clean(OptionLetterboxData* pInstance);
    };
}

namespace heur::rfl {
    struct OptionData_VER_01_09 {
        heur::rfl::HeaderData header;
        uint32_t padding;
        heur::rfl::OptionGamePlayData gameplay;
        heur::rfl::OptionControlsData_VER_01_09 controls;
        heur::rfl::OptionCameraData camera;
        heur::rfl::OptionAudioData audio;
        heur::rfl::OptionGraphicsData graphics;
        heur::rfl::OptionLetterboxData letterbox;
        heur::rfl::MydataMenuData mydatamenu;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionData_VER_01_09* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionData_VER_01_09* pInstance);
        static void Clean(OptionData_VER_01_09* pInstance);
    };
}

namespace heur::rfl {
    struct OptionData_VER_01_10 {
        heur::rfl::HeaderData header;
        heur::rfl::OptionGamePlayData gameplay;
        heur::rfl::OptionControlsData_VER_01_09 controls;
        heur::rfl::OptionCameraData camera;
        heur::rfl::OptionAudioData audio;
        heur::rfl::OptionGraphicsData graphics;
        heur::rfl::OptionLetterboxData letterbox;
        heur::rfl::MydataMenuData mydatamenu;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionData_VER_01_10* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionData_VER_01_10* pInstance);
        static void Clean(OptionData_VER_01_10* pInstance);
    };
}

namespace heur::rfl {
    struct OptionData_VER_01_11_Consumer {
        heur::rfl::HeaderData header;
        uint32_t padding;
        heur::rfl::OptionGamePlayData gameplay;
        heur::rfl::OptionControlsData_VER_01_11 controls;
        heur::rfl::OptionCameraData camera;
        heur::rfl::OptionAudioData audio;
        heur::rfl::OptionGraphicsData graphics;
        heur::rfl::OptionLetterboxData letterbox;
        heur::rfl::MydataMenuData mydatamenu;
        heur::rfl::OptionControlsExtendData_VER_01_11 controlsExtend;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionData_VER_01_11_Consumer* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionData_VER_01_11_Consumer* pInstance);
        static void Clean(OptionData_VER_01_11_Consumer* pInstance);
    };
}

namespace heur::rfl {
    struct OptionData_VER_01_11_PC {
        heur::rfl::HeaderData header;
        heur::rfl::OptionGamePlayData gameplay;
        heur::rfl::OptionControlsData_VER_01_11 controls;
        heur::rfl::OptionCameraData camera;
        heur::rfl::OptionAudioData audio;
        heur::rfl::OptionGraphicsData graphics;
        heur::rfl::OptionLetterboxData letterbox;
        heur::rfl::MydataMenuData mydatamenu;
        heur::rfl::OptionControlsExtendData_VER_01_11 controlsExtend;

        static const hh::fnd::RflTypeInfo typeInfo;
        static const hh::fnd::RflClass rflClass;
    private:
        static void Construct(OptionData_VER_01_11_PC* pInstance, csl::fnd::IAllocator* pAllocator);
        static void Finish(OptionData_VER_01_11_PC* pInstance);
        static void Clean(OptionData_VER_01_11_PC* pInstance);
    };
}

