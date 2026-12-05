#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b89100_33 s_1400016d0_33
#define s_142b89100_32 s_140001550_32
#define s_142b89100_35 s_14006ba10_33
#define s_142b89100_36 s_140003a10_33
#define s_142b89100_37 s_140003fc0_33
#define s_142b89100_38 s_140003a10_33
#define s_142b89100_39 s_140003a10_33
#define s_142b89100_40 s_1400095a0_32
#define s_142b89100_43 s_14010e990_37
#define s_142b89100_44 s_140001440_34

struct s_142b89100_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[31];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b89100_0) == 56, "");
struct s_142b89100_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b89100_41) == 16, "");
struct s_142b89100_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b89100_42) == 40, "");
#define s_142b89100_34 class_1463e5de0
#define s_142b89100_45 class_1465a8e60

struct s_142b89100_0;

void sub_142b89100(struct s_142b89100_0 *a1);

#ifdef __cplusplus
}
#endif
