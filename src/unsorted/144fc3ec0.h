#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc41f0_0 s_140014c20_0
#define s_144fc41f0_32 s_140001550_32
#define s_144fc41f0_33 s_140003a10_33
#define s_144fc41f0_35 s_141f78090_53
#define s_144fc41f0_36 s_141fd7010_1
#define s_144fc41f0_38 s_140003a10_33
#define s_144fc41f0_39 s_144fc41f0_37
#define s_144fc41f0_40 s_140003a10_33
#define s_144fc41f0_41 s_144fc41f0_37
#define s_144fc41f0_42 s_140003a10_33

struct s_144fc41f0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc41f0_34) == 4784, "");
struct s_144fc41f0_37 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc41f0_37) == 48, "");

struct s_140014c20_0;

extern uint32_t g_149164088;

int8_t sub_144fc3ec0(int32_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6);
void sub_144fc41f0(struct s_144fc41f0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
