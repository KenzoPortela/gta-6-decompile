#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b84f50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1280];
    uint64_t f0x508_64;
    uint8_t _pad_0x510[576];
    uint64_t f0x750_64;
    uint8_t _pad_0x758[384];
    uint64_t f0x8d8_64;
    uint8_t _pad_0x8e0[160];
    uint32_t f0x980_32;
    uint8_t _pad_0x984[20];
    uint32_t f0x998_32;
    uint8_t _pad_0x99c[12];
    uint32_t f0x9a8_32;
    uint8_t _pad_0x9ac[20];
    uint32_t f0x9c0_32;
    uint8_t _pad_0x9c4[12];
    uint64_t f0x9d0_64;
    uint8_t _pad_0x9d8[256];
    uint64_t f0xad8_64;
    uint8_t _pad_0xae0[56];
    uint64_t f0xb18_64;
    uint8_t _pad_0xb20[192];
    uint32_t f0xbe0_32;
    uint8_t _pad_0xbe4[104];
    uint8_t f0xc4c_8;
    uint8_t _pad_0xc4d[23];
    uint16_t f0xc64_16;
    uint8_t f0xc66_8;
    uint8_t _pad_0xc67[1];
    uint64_t f0xc68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b84f50_0) == 3184, "");

struct s_141b84f50_0;

extern uint8_t g_14a184030;
extern uint16_t g_14a1e78f4;
extern uint16_t g_14a1e78f6;
extern uint64_t g_14a1e7900;
extern uint16_t g_14a1e7918;
extern uint8_t g_14a1e7920[];
extern v256_t g_14a1e7b20;
extern v256_t g_14a1e7b40;
extern v256_t g_14a1e7b60;
extern v256_t g_14a1e7b80;
extern v256_t g_14a1e7ba0;
extern v256_t g_14a1e7bc0;
extern v256_t g_14a1e7be0;
extern v256_t g_14a1e7c00;
extern uint64_t g_14a1e7c20;

int32_t sub_141b84df0(void);
struct s_141b84f50_0 *sub_141b84f50(struct s_141b84f50_0 *a1);

#ifdef __cplusplus
}
#endif
