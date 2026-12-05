#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141246db0_0 s_1400016d0_33
#define s_141247150_0 s_141246db0_1
#define s_141246db0_32 s_140001440_34
#define s_141246db0_33 s_1400019e0_34
#define s_141247150_32 s_140002320_36
#define s_141247150_33 s_140d10620_32
#define s_141247150_34 s_14003d350_38
#define s_141247150_35 s_1400019e0_34

struct s_141246db0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint8_t _pad_0x74[1];
    uint8_t f0x75_8;
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    uint8_t f0x78_8;
    uint8_t f0x79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246db0_1) == 122, "");

struct s_1400016d0_33;
struct s_141246db0_1;
struct s_141246db0_1;

uint128_t sub_141246db0(struct s_141246db0_0 *a1, struct s_141246db0_1 *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_1412470e0(void *a1, void *a2, void *a3, void *a4);
void sub_141247150(struct s_141247150_0 *a1);

#ifdef __cplusplus
}
#endif
