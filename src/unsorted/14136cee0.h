#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14136cf30_1 s_140008a30_3
#define s_144f1f360_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_14136cee0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136cee0_1) == 72, "");
struct s_14136cf30_0 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136cf30_0) == 284, "");

struct s_14136cee0_1;
struct s_14136cf30_0;
struct s_140008a30_3;
struct s_140015390_0;

void sub_14136cee0(struct s_144f1f360_0 *a1, struct s_14136cee0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint128_t sub_14136cf30(struct s_14136cf30_0 *a1, struct s_14136cf30_1 *a2);

#ifdef __cplusplus
}
#endif
