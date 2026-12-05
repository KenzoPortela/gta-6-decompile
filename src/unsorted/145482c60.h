#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145482c60_37 s_1407c0290_34
#define s_145482c60_34 s_140001440_34
#define s_145482c60_39 s_140001440_34

struct s_145482c60_0 {
    uint8_t _pad_0x0[4672];
    uint64_t f0x1240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145482c60_0) == 4680, "");
struct s_145482c60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145482c60_32) == 32, "");
struct s_145482c60_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145482c60_33) == 40, "");
struct s_145482c60_35 {
    uint8_t _pad_0x0[4816];
    uint64_t f0x12d0_64;
    uint16_t f0x12d8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145482c60_35) == 4826, "");
struct s_145482c60_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145482c60_36) == 32, "");
struct s_145482c60_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145482c60_38) == 32, "");
struct s_145482c60_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145482c60_40) == 32, "");

struct s_145482c60_0;

void sub_145482c60(struct s_145482c60_0 *a1);

#ifdef __cplusplus
}
#endif
