#include "pch.h"

#include "mkr/Shader.h"

ShaderConfig Programs[] = {
    { .vertex = "Quad.vs", .fragment = "DrawTexture.fs" },
    { .vertex = "Quad.vs", .fragment = "Tangent.fs" },
    { .vertex = "Quad.vs", .fragment = "Step.fs" },
    { .vertex = "Quad.vs", .fragment = "Sqrt.fs" },
    { .vertex = "Quad.vs", .fragment = "Smoothstep.fs" },
    { .vertex = "Quad.vs", .fragment = "Sine.fs" },
    { .vertex = "Quad.vs", .fragment = "Sign.fs" },
    { .vertex = "Quad.vs", .fragment = "Pow.fs" },
    { .vertex = "Quad.vs", .fragment = "Mod.fs" },
    { .vertex = "Quad.vs", .fragment = "Mix.fs" },
    { .vertex = "Quad.vs", .fragment = "Min.fs" },
    { .vertex = "Quad.vs", .fragment = "Max.fs" },
    { .vertex = "Quad.vs", .fragment = "Log.fs" },
    { .vertex = "Quad.vs", .fragment = "InverseSqrt.fs" },
    { .vertex = "Quad.vs", .fragment = "Fract.fs" },
    { .vertex = "Quad.vs", .fragment = "Floor.fs" },
    { .vertex = "Quad.vs", .fragment = "Exp.fs" },
    { .vertex = "Quad.vs", .fragment = "Cosine.fs" },
    { .vertex = "Quad.vs", .fragment = "Clamp.fs" },
    { .vertex = "Quad.vs", .fragment = "Ceil.fs" },
    { .vertex = "Quad.vs", .fragment = "ArcTangent.fs" },
    { .vertex = "Quad.vs", .fragment = "ArcSine.fs" },
    { .vertex = "Quad.vs", .fragment = "ArcCosine.fs" },
    { .vertex = "Quad.vs", .fragment = "Absolute.fs" },
};

static_assert(sizeof(Programs) / sizeof(Programs[0]) == (size_t)Shaders::Count,
              "Mismatch between Programs and 'enum struct Shaders'.");
