#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14147dd00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[44];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[32];
            uint64_t f0xa0_64;
            uint8_t f0xa8_8;
            uint8_t f0xa9_8;
            uint8_t f0xaa_8;
            uint8_t _pad_0xab[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint32_t f0xa8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147dd00_0) == 172, "");

struct s_14147dd00_0;

extern v128_t g_147be02cc;
extern uint8_t g_147be02e0[];
extern v128_t g_147be02ed;
extern uint8_t g_147be0300[];
extern uint32_t g_147be0308;
extern uint8_t g_147be0310[];
extern uint32_t g_147be0348;
extern v128_t g_147be0350;
extern v128_t g_147be035c;
extern uint8_t g_147c17398[];

int32_t sub_14147dc30(void);
struct s_14147dd00_0 *sub_14147dd00(struct s_14147dd00_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
