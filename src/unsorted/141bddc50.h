#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bddc50_2 s_140d097d0_1
#define s_141bddc50_1 s_141af5080_35
#define s_141bddc50_3 s_140d42460_41
#define s_141bddc50_37 s_1409f5800_32

struct s_141bddc50_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bddc50_32) == 104, "");
struct s_141bddc50_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bddc50_33) == 105, "");
struct s_141bddc50_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bddc50_34) == 72, "");
struct s_141bddc50_35 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bddc50_35) == 296, "");
struct s_141bddc50_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bddc50_36) == 32, "");

struct s_141af5080_35;
struct s_140d097d0_1;
struct s_140d42460_41;

int8_t sub_141bddc50(uint64_t a1, struct s_141bddc50_1 *a2, struct s_141bddc50_2 *a3, struct s_141bddc50_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
