#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d1aaa0_32 s_14000b0e0_35
#define s_142d1af20_3 s_1402751f0_32

struct s_142d1aaa0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[76];
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[85];
            uint8_t f0x55_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1aaa0_1) == 88, "");

struct class_1463768a0;
struct class_14659e650;
struct s_142d1aaa0_1;
struct s_1402751f0_32;

extern uint64_t g_146a1dfc0;

struct class_14659e650 *class_1463768a0__vf31(void);
uint128_t sub_142d1b070(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
