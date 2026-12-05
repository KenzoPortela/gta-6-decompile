#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142447090_1 s_14003d350_38
#define s_142447090_32 s_1400019e0_34
#define s_142447090_33 s_140001440_34
#define s_142447090_34 s_140001440_34

struct s_142447090_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[14484];
            uint32_t f0x3894_32;
            uint32_t f0x3898_32;
            uint8_t _pad_0x389c[14304];
            uint32_t f0x707c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14484];
            uint64_t f0x3894_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142447090_0) == 28800, "");

struct s_142447090_0;
struct s_14003d350_38;

void sub_142447090(struct s_142447090_0 *a1, struct s_142447090_1 *a2);

#ifdef __cplusplus
}
#endif
