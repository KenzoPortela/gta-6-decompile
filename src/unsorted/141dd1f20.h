#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dd2050_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd2050_0) == 32, "");

struct s_141dd2050_0;

extern const v256_t g_14615d3a0;
extern const v256_t g_14615d420;
extern const v256_t g_14615d440;
extern const uint8_t g_14646ced0[];
extern uint8_t g_1492acaf0[];
extern uint8_t g_1492acb00[];
extern uint8_t g_1492acb10[];
extern uint8_t g_1492acb20[];
extern uint8_t g_1492acb28[];
extern uint8_t g_1492acb2c[];
extern uint8_t g_1492acb30[];
extern uint8_t g_1492acb40[];
extern uint8_t g_1492acb48[];
extern uint8_t g_1492acb4c[];
extern uint8_t g_1492acb60[];
extern uint64_t g_1492acb68;
extern uint8_t g_1492acb70;
extern uint16_t g_1492acb72;
extern uint64_t g_1492aef88;
extern uint8_t g_1492aef98;
extern uint64_t g_1492aefa0;
extern uint64_t g_1492b18f0;

void sub_141dd1f20(void);
struct s_141dd2050_0 *sub_141dd2050(struct s_141dd2050_0 *a1);

#ifdef __cplusplus
}
#endif
