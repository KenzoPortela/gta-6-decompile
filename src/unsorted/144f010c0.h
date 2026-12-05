#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f01100_0 s_1400016d0_33
#define s_144f01100_2 s_1400882c0_2
#define s_144f01100_32 s_1409c7720_32
#define s_1400882c0_0 s_1400016d0_33

struct s_144f01100_33 {
    uint8_t _pad_0x0[2144];
    uint64_t f0x860_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f01100_33) == 2152, "");
#define s_144f01100_1 class_1462e68f0

struct s_1400016d0_33;
#define s_1400882c0_1 class_1462e68f0
struct class_1462e68f0;
struct s_1400882c0_2;
struct s_1400016d0_33;
#define s_144f01100_1 class_1462e68f0
struct class_1462e68f0;
struct s_1400882c0_2;

int32_t sub_144f010c0(struct s_1400882c0_0 *a1, struct s_1400882c0_1 *a2, struct s_1400882c0_2 *a3, void *a4);
int32_t sub_144f01100(struct s_144f01100_0 *a1, struct s_144f01100_1 *a2, struct s_144f01100_2 *a3);

#ifdef __cplusplus
}
#endif
