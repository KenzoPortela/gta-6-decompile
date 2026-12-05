#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a0360_32 s_140001550_32
#define s_1451a0360_33 s_140003a10_33
#define s_1451a0360_34 s_14001a000_35
#define s_1451a0360_35 s_140003a10_33
#define s_1451a0360_36 s_14005d3e0_42
#define s_1451a0360_37 s_140003ab0_36

struct s_1451a0b40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a0b40_0) == 48, "");

struct s_1451a0b40_0;

extern uint32_t g_147c8615c;
extern uint32_t g_14a91d398;
extern uint32_t g_14a91d3a0;

void sub_1451a0360(void);
uint128_t sub_1451a0b40(struct s_1451a0b40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
