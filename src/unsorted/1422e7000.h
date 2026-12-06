#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422e7000_1 s_140007b80_0
#define s_1422e7000_33 s_140057c80_38
#define s_1422e7000_34 s_1406d2230_34
#define s_1422e7000_35 s_140003730_35

struct s_1422e7000_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e7000_32) == 40, "");

struct s_140007b80_0;

extern const uint8_t g_1461af7d0[];

uint64_t sub_1422e7000(void *a1, struct s_1422e7000_1 *a2);

#ifdef __cplusplus
}
#endif
