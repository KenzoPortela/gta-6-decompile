#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443779c0_33 s_144377170_32
#define s_1443779c0_36 s_14001bfc0_32
#define s_1443779c0_37 s_14001bfc0_32
#define s_1443779c0_38 s_1400247d0_1
#define s_1443779c0_39 s_1443779c0_34
#define s_1443779c0_40 s_14001bfc0_32
#define s_1443779c0_41 s_1400247d0_1

struct s_1443779c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443779c0_0) == 24, "");
struct s_1443779c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443779c0_32) == 49, "");
struct s_1443779c0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443779c0_34) == 36, "");
struct s_1443779c0_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443779c0_35) == 12, "");

struct s_1443779c0_0;

int32_t sub_1443779c0(struct s_1443779c0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
