#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143995de0_0 s_140095400_0
#define s_143995de0_34 s_1400ca9a0_35
#define s_143995de0_35 s_14003d350_38
#define s_1401ef860_0 s_1401ea720_1

struct s_143995de0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143995de0_32) == 16, "");
struct s_143995de0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143995de0_33) == 36, "");

struct s_1401ea720_1;
struct s_140095400_0;

int8_t sub_143995de0(struct s_143995de0_0 *a1, struct s_1401ef860_0 *a2);

#ifdef __cplusplus
}
#endif
