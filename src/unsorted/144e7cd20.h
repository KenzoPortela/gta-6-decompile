#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e7cd20_2 s_142282d20_2
#define s_144e7cd20_0 s_1400044d0_32
#define s_142282d20_2 s_14114fe10_3

struct s_144e7cd20_32 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[48];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7cd20_32) == 368, "");
#define s_144e7cd20_1 class_1462e68f0
#define s_144e7d1b0_0 class_1462e68f0

struct s_1400044d0_32;
#define s_144e7cd20_1 class_1462e68f0
struct class_1462e68f0;
struct s_14114fe10_3;
#define s_144e7d1b0_0 class_1462e68f0
struct class_1462e68f0;

extern const uint8_t g_146161318[];
extern const uint8_t g_146206510[];

uint128_t sub_144e7cd20(struct s_144e7cd20_0 *a1, struct s_144e7cd20_1 *a2, struct s_144e7cd20_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint64_t a12);
int8_t sub_144e7d1b0(struct s_144e7d1b0_0 *a1, void *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
