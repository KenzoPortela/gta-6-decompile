#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445564f0_32 s_140001440_34
#define s_1445564f0_33 s_140001440_32

struct s_1445564f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445564f0_0) == 24, "");
struct s_1445564f0_16 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[60];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445564f0_16) == 144, "");
struct s_1445564f0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445564f0_34) == 1096, "");
struct s_1445564f0_35 {
    uint8_t _pad_0x0[2040];
    uint64_t f0x7f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445564f0_35) == 2048, "");

struct s_1445564f0_0;
struct s_1445564f0_16;

struct s_1445564f0_16 *sub_1445564f0(struct s_1445564f0_0 *a1);

#ifdef __cplusplus
}
#endif
