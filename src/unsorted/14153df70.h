#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14153e000_32 s_140596da0_35

struct s_14153e000_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e000_33) == 28, "");

struct class_14667c750;

extern const uint8_t g_14667cc80[];
extern const uint8_t g_14667cca0[];
extern const uint8_t g_14667cd80[];
extern v256_t g_149e4f400;
extern v256_t g_149e4f420;
extern v256_t g_149e4f440;

void sub_14153e000(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
