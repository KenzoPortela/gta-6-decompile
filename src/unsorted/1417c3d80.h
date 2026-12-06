#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417c3d80_33 s_14001b020_1
#define s_1417c3d80_34 s_1400b2080_37
#define s_1417c3eb0_0 s_14004cb50_0
#define s_1417c3f00_33 s_14004cba0_33
#define s_1417c3f00_34 s_14001b020_1
#define s_1417c3f50_32 s_14013ffb0_0
#define s_1417c3f50_33 s_1400095a0_32

struct s_1417c3f00_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3f00_0) == 16, "");
struct s_1417c3f00_32 {
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3f00_32) == 656, "");
#define s_1417c3eb0_2 class_146528da0
#define s_1417c3d80_32 class_146628a10

struct class_146528da0;
struct s_14004cb50_0;
#define s_1417c3eb0_2 class_146528da0
struct class_146528da0;
struct s_1417c3f00_0;

extern const uint8_t g_146528da0[];
extern const uint8_t g_1465293b0[];
extern const uint8_t g_1465293d0[];

uint64_t sub_1417c3d80(void *a1, uint64_t a2, uint32_t a3, struct class_146528da0 *a4);
uint64_t sub_1417c3eb0(struct s_1417c3eb0_0 *a1, uint64_t a2, struct s_1417c3eb0_2 *a3);
void sub_1417c3f00(struct s_1417c3f00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
