#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b2bb00_0 s_1400016d0_33
#define s_141b2bb00_34 s_14153b6f0_33

struct s_141b2bb00_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b2bb00_32) == 290, "");
struct s_141b2bb00_33 {
    uint8_t _pad_0x0[2721];
    uint8_t f0xaa1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b2bb00_33) == 2722, "");
#define s_141b2bb00_1 class_1462e6510
#define s_141b2bb00_35 class_1463e5de0

struct s_1400016d0_33;
#define s_141b2bb00_1 class_1462e6510
struct class_1462e6510;

int32_t sub_141b2ba60(struct s_141b2bb00_0 *a1, struct s_141b2bb00_1 *a2, uint64_t a3, void *a4);
int32_t sub_141b2bb00(struct s_141b2bb00_0 *a1, struct s_141b2bb00_1 *a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
