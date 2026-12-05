#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14208df20_34 s_140060340_1

struct s_14208df20_32 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208df20_32) == 624, "");
struct s_14208df20_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208df20_33) == 16, "");

uint64_t sub_14208df20(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
