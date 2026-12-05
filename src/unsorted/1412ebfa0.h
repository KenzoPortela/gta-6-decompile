#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ebfa0_1 s_14011d5f0_0

struct s_1412ebfa0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ebfa0_0) == 24, "");

struct s_1412ebfa0_0;
struct s_14011d5f0_0;

extern uint64_t g_146def090;
extern uint64_t g_146def120;

void sub_1412ebfa0(struct s_1412ebfa0_0 *a1, struct s_1412ebfa0_1 *a2);

#ifdef __cplusplus
}
#endif
