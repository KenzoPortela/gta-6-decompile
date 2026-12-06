#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426a0d50_32 s_140001550_32
#define s_1426a0d50_33 s_140003a10_33
#define s_1426a0d50_34 s_140003fc0_33

struct s_1426a0d50_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[108];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[80];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a0d50_0) == 288, "");

struct s_141f981b0_0;
struct s_1426a0d50_0;

struct s_1426a0d50_0 *sub_1426a0d00(void);
void sub_1426a0d30(uint64_t a1, struct s_1426a0d50_0 *a2);
void sub_1426a0d40(uint64_t a1, struct s_141f981b0_0 *a2);
struct s_1426a0d50_0 *sub_1426a0d50(struct s_1426a0d50_0 *a1);

#ifdef __cplusplus
}
#endif
