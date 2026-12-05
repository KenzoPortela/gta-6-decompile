#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141416db0_0 s_141416d40_0
#define s_141416dc0_0 s_140001550_33

struct s_141416d40_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141416d40_0) == 9, "");

struct s_141416d40_0;
struct s_141416d40_0;
struct s_140001550_33;

struct s_141416d40_0 *sub_141416d40(struct s_141416d40_0 *a1, uint128_t a2, uint8_t a3);
void sub_141416db0(struct s_141416db0_0 *a1, uint8_t a2);
uint128_t sub_141416dc0(struct s_141416dc0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
