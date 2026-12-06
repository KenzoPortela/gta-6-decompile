#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ed3df0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint64_t f0x34_64;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[48];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[4];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[32];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[48];
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[20];
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[16];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[68];
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint64_t f0x168_64;
            uint32_t f0x170_32;
            uint8_t _pad_0x174[4];
            uint64_t f0x178_64;
            uint32_t f0x180_32;
            uint8_t _pad_0x184[4];
            uint64_t f0x188_64;
            uint32_t f0x190_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[119];
            uint32_t f0x77_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ed3df0_0) == 404, "");

struct s_143ed3230_0;
struct s_143ed3df0_0;

struct s_143ed3df0_0 *sub_143ed3da0(void);
void sub_143ed3dd0(uint64_t a1, struct s_143ed3df0_0 *a2);
uint64_t sub_143ed3de0(uint64_t a1, struct s_143ed3230_0 *a2);
struct s_143ed3df0_0 *sub_143ed3df0(struct s_143ed3df0_0 *a1);

#ifdef __cplusplus
}
#endif
