#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd2f00_2 s_1405e5c30_2
#define s_144fd2f00_32 s_140001550_32
#define s_144fd2f00_33 s_1444cbe70_32
#define s_144fd2f00_35 s_140003a10_33
#define s_144fd2f00_36 s_140261fe0_0
#define s_144fd2f00_37 s_140003a10_33
#define s_144fd2f00_39 s_140003a10_33
#define s_144fd2f00_40 s_140003a10_33

struct s_144fd2f00_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd2f00_34) == 152, "");
struct s_144fd2f00_38 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[32];
    uint16_t f0xac_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd2f00_38) == 174, "");
#define s_144fd2f00_0 class_1466d0d20

#define s_144fd2f00_0 class_1466d0d20
struct class_1466d0d20;
struct s_1405e5c30_2;

void sub_144fd2f00(struct s_144fd2f00_0 *a1, void *a2, struct s_144fd2f00_2 *a3, float a4);

#ifdef __cplusplus
}
#endif
