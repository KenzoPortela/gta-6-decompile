#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446101e0_32 s_140001440_32
#define s_1446101e0_33 s_1442661b0_33
#define s_1446101e0_35 s_140001440_34

struct s_1446101e0_34 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[56];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[520];
    uint32_t f0x3a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446101e0_34) == 936, "");
struct s_1446101e0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[688];
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446101e0_36) == 700, "");

int8_t class_14664b130__vf4(void);

#ifdef __cplusplus
}
#endif
