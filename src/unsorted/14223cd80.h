#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14223cd80_0 s_14001b020_1
#define s_14223d4a0_0 s_14223cd80_0
#define s_14223cd80_1 s_140003fc0_0
#define s_14223d4a0_1 s_14223cd80_1
#define s_14223cd80_32 s_140001550_32
#define s_14223cd80_33 s_140003a10_33
#define s_14223cd80_35 s_140977140_36
#define s_14223cd80_36 s_140003a10_33
#define s_14223cd80_37 s_140977140_36
#define s_14223d4a0_32 s_140001550_32
#define s_14223d4a0_33 s_140003a10_33
#define s_14223d4a0_34 s_140aec460_34
#define s_14223d4a0_35 s_140003a10_33
#define s_14223d4a0_36 s_140003a10_33
#define s_14223d4a0_37 s_140003a10_33
#define s_14223d4a0_38 s_1404e20c0_32

struct s_14223cd80_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223cd80_34) == 5240, "");

struct s_14001b020_1;
struct s_140003fc0_0;
struct s_14001b020_1;
struct s_140003fc0_0;

void sub_14223cd80(struct s_14223cd80_0 *a1, struct s_14223cd80_1 *a2, uint32_t a3, uint32_t a4);
void sub_14223d4a0(struct s_14223d4a0_0 *a1, struct s_14223d4a0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
