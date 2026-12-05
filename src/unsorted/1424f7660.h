#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424f7660_32 s_140001550_32
#define s_1424f7660_33 s_140003a10_33
#define s_1424f7660_34 s_140003fc0_33
#define s_1424f7660_35 s_140003a10_33
#define s_1424f7660_36 s_140003a10_33
#define s_14053f950_1 s_1404b6850_0

struct s_1424f7840_0 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[424];
    uint64_t f0x1310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424f7840_0) == 4888, "");

struct s_1404b6850_0;
struct s_1424f7840_0;

void sub_1424f7660(struct s_1424f7840_0 *a1, uint128_t a2);
void sub_1424f7840(struct s_1424f7840_0 *a1, struct s_14053f950_1 *a2);

#ifdef __cplusplus
}
#endif
