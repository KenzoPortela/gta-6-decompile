#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453bc570_32 s_14005c700_36
#define s_1453bc570_36 s_14005d3e0_45
#define s_1453bc570_37 s_14005d3e0_47
#define s_1453bc570_2 s_1402a1900_1
#define s_1453bc570_33 s_1420717d0_42
#define s_1453bc570_0 s_14001b020_1
#define s_1453bc570_3 s_1410e79b0_0
#define s_1453bc570_35 s_1400065c0_32
#define s_1453bc570_38 s_140005030_32
#define s_1453bc570_40 s_1400739a0_32
#define s_1453bc570_41 s_1453bc570_39
#define s_1453bc570_43 s_14001c6c0_32

struct s_1453bc570_34 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[36];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bc570_34) == 200, "");
struct s_1453bc570_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bc570_39) == 48, "");
struct s_1453bc570_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bc570_42) == 52, "");

struct s_14001b020_1;
struct s_1402a1900_1;
struct s_1410e79b0_0;

extern uint8_t g_1491d0ff0[];
extern uint8_t g_1491f8ff0[];

void *sub_1453bc570(struct s_1453bc570_0 *a1, void *a2, struct s_1453bc570_2 *a3, struct s_1453bc570_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
