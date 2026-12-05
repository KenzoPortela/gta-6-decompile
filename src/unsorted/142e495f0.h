#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e495f0_1 s_140005a50_0
#define s_142e495f0_32 s_14001a900_38

struct s_142e495f0_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e495f0_0) == 296, "");

struct s_142e495f0_0;
struct s_140005a50_0;

extern const uint8_t g_146753ef0[];

uint64_t sub_142e495f0(struct s_142e495f0_0 *a1, struct s_142e495f0_1 *a2);

#ifdef __cplusplus
}
#endif
