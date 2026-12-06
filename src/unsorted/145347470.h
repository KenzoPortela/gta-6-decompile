#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145347470_32 s_140003340_34
#define s_145347710_32 s_1400189b0_35
#define s_145347710_33 s_1400189b0_35

struct s_145347470_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145347470_33) == 16, "");
struct s_145347470_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145347470_34) == 24, "");
#define s_145347710_0 class_14633ceb0

struct class_14633ceb0;

uint64_t sub_145347710(struct class_14633ceb0 *a1);

#ifdef __cplusplus
}
#endif
