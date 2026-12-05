#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437abcb0_32 s_140001550_32
#define s_1437abcb0_33 s_14006aff0_33
#define s_1437abcb0_34 s_140003a10_33
#define s_1437abcb0_35 s_140003fc0_33
#define s_1437abe00_0 s_140001550_33

struct s_1437abcb0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437abcb0_0) == 16, "");

struct s_1437abcb0_0;
struct s_140001550_33;

uint64_t sub_1437abcb0(struct s_1437abcb0_0 *a1, void *a2, void *a3);
void sub_1437abe00(struct s_1437abe00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
