#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419e3b40_33 s_14056f380_0
#define s_1419e3b40_0 s_1401f5d90_0

struct s_1419e3b40_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e3b40_32) == 32, "");
struct s_1419e3b40_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e3b40_34) == 32, "");
struct s_1419e3c80_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e3c80_32) == 32, "");

struct s_1401f5d90_0;

extern uint8_t g_1476d50f8[];
extern uint32_t g_1476d5100;
extern uint32_t g_1476d5108;
extern uint8_t g_1476d510f;
extern uint8_t g_1476d5110[];
extern uint32_t g_1476d5118;
extern uint32_t g_1476d5120;

void sub_1419e3b40(struct s_1419e3b40_0 *a1);
void *sub_1419e3c80(void *a1);

#ifdef __cplusplus
}
#endif
