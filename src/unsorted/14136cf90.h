#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14136cfe0_1 s_140008a30_3
#define s_144f1f360_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_14136cf90_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136cf90_1) == 72, "");
struct s_14136cfe0_0 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136cfe0_0) == 280, "");

struct s_14136cf90_1;
struct s_14136cfe0_0;
struct s_140008a30_3;
struct s_140015390_0;

void sub_14136cf90(struct s_144f1f360_0 *a1, struct s_14136cf90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint128_t sub_14136cfe0(struct s_14136cfe0_0 *a1, struct s_14136cfe0_1 *a2);

#ifdef __cplusplus
}
#endif
