#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f5920_0 s_140001440_32
#define s_1444f5920_33 s_140003340_34

struct s_1444f5920_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f5920_32) == 1640, "");
#define s_1444f5920_35 class_146413570
#define s_1444f5920_34 class_146628a10

struct s_140001440_32;

int32_t sub_1444f5920(struct s_1444f5920_0 *a1);

#ifdef __cplusplus
}
#endif
