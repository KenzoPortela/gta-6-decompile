#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145082fe0_0 s_1401bd690_2
#define s_145082fe0_35 s_14269a910_32
#define s_1401bd690_2 s_14002eb40_45

struct s_145082fe0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145082fe0_1) == 10, "");
struct s_145082fe0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145082fe0_32) == 144, "");
struct s_145082fe0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145082fe0_33) == 16, "");
struct s_145082fe0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145082fe0_34) == 40, "");

struct s_14002eb40_45;
struct s_145082fe0_1;

int32_t sub_145082fe0(struct s_145082fe0_0 *a1, struct s_145082fe0_1 *a2);

#ifdef __cplusplus
}
#endif
