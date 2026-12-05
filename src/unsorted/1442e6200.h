#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442e6270_0 s_1420c11c0_0
#define s_1442e6200_1 s_1400095e0_32
#define s_1442e6270_35 s_1400065c0_32

struct s_1442e6270_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e6270_33) == 40, "");
#define s_1442e6270_32 class_1462e6510
#define s_1442e6270_34 class_14653e240

struct s_1400095e0_32;
struct s_1420c11c0_0;

void sub_1442e6200(uint64_t a1, struct s_1442e6200_1 *a2, void *a3);
int32_t sub_1442e6270(struct s_1442e6270_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
