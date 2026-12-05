#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e8c90_34 s_14076b190_32
#define s_1416e8c90_35 s_1401808c0_33

struct s_1416e8c90_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8c90_0) == 10, "");
struct s_1416e8c90_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8c90_32) == 92, "");
struct s_1416e8c90_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8c90_33) == 90, "");

struct s_1416e8c90_0;

extern uint64_t g_14a9d7698;
extern uint8_t g_14a9d76a0[];
extern uint16_t g_14a9d76a2;

uint64_t sub_1416e8c90(struct s_1416e8c90_0 *a1);
void *sub_1416e8f20(uint32_t a1);

#ifdef __cplusplus
}
#endif
