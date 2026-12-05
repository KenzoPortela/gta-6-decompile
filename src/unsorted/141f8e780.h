#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f8e780_35 s_140004430_0
#define s_141f8e780_0 s_1412b8cf0_0
#define s_141f8e780_32 s_140001550_32
#define s_141f8e780_33 s_14002eb40_36
#define s_141f8e780_34 s_1400313f0_36
#define s_141f8e780_37 s_140003a10_33

struct s_141f8e780_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8e780_1) == 168, "");
struct s_141f8e780_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8e780_36) == 63, "");

struct s_1412b8cf0_0;
struct s_141f8e780_1;

void sub_141f8e780(struct s_141f8e780_0 *a1, struct s_141f8e780_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
