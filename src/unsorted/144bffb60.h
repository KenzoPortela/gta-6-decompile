#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bffb60_33 s_1400016d0_33
#define s_144bffb60_2 s_140007b80_0
#define s_144bffb60_32 s_140001550_32
#define s_144bffb60_35 s_140003a10_33
#define s_144bffc30_33 s_140001830_35

struct s_144bffc30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bffc30_0) == 16, "");
struct s_144bffc30_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bffc30_32) == 36, "");
#define s_144bffb60_34 class_14646f650

struct s_140007b80_0;
struct s_144bffc30_0;

int32_t sub_144bffb60(uint64_t a1, uint32_t a2, struct s_144bffb60_2 *a3, uint32_t a4);
int32_t sub_144bffc30(struct s_144bffc30_0 *a1);

#ifdef __cplusplus
}
#endif
