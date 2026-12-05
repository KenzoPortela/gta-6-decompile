#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f800e0_0 s_14002eb40_35
#define s_141f800e0_1 s_140005a50_0
#define s_141f800e0_32 s_14029af50_34
#define s_141f800e0_34 s_1400095a0_32

struct s_141f800e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[416];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f800e0_33) == 432, "");

struct s_14002eb40_35;
struct s_140005a50_0;

int32_t sub_141f800e0(struct s_141f800e0_0 *a1, struct s_141f800e0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
