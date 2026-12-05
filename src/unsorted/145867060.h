#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145867240_0 s_141b5f160_0
#define s_145867070_32 s_140001550_32
#define s_145867070_33 s_140003a10_33
#define s_145867070_36 s_140003a10_33
#define s_145867070_37 s_1400b3550_70
#define s_145867240_1 s_14001b020_1
#define s_1458672a0_0 s_1400feec0_32
#define s_141b5f160_0 s_140003fc0_0

struct s_145867070_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145867070_34) == 5248, "");
struct s_145867070_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145867070_35) == 16, "");

struct s_140003fc0_0;
struct s_14001b020_1;
struct s_1400feec0_32;

void sub_145867060(uint64_t a1, uint32_t a2);
void sub_145867070(uint32_t a1, uint64_t a2);
int8_t sub_145867230(uint8_t a1);
uint64_t sub_145867240(struct s_145867240_0 *a1, struct s_145867240_1 *a2);
struct s_1458672a0_0 *sub_1458672a0(struct s_1458672a0_0 *a1, uint8_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
