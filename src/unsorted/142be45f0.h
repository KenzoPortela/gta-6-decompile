#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142be45f0_0 s_1400fbd40_0
#define s_142be45f0_33 s_1401ea720_1
#define s_142be45f0_32 s_140385c50_32
#define s_142be45f0_37 s_140424e30_32
#define s_142be45f0_36 s_140424e30_33
#define s_142be45f0_1 s_1400535c0_34
#define s_142be45f0_39 s_14021d280_32

struct s_142be45f0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142be45f0_34) == 16, "");
struct s_142be45f0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142be45f0_35) == 32, "");
#define s_142be45f0_38 class_1465e3e30
#define s_142be45f0_40 class_1465e3e30

struct s_1400fbd40_0;
struct s_1400535c0_34;

struct s_142be45f0_0 *sub_142be45f0(struct s_142be45f0_0 *a1, struct s_142be45f0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
