#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143884090_32 s_140001440_32
#define s_143884090_34 s_14003d350_38
#define s_143884090_35 s_1400019e0_34

struct s_143884090_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143884090_0) == 16, "");
struct s_143884090_33 {
    uint8_t _pad_0x0[2392];
    uint32_t f0x958_32;
    uint32_t f0x95c_32;
    uint64_t f0x960_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143884090_33) == 2408, "");

struct s_143884090_0;

int32_t sub_143884090(struct s_143884090_0 *a1);

#ifdef __cplusplus
}
#endif
