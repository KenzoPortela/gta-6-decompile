#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145036370_0 s_14256fe80_0
#define s_145036370_34 s_1400152e0_32
#define s_145036370_35 s_1400095e0_35
#define s_145036370_37 s_140001550_33
#define s_145036370_38 s_14006a390_32

struct s_145036370_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[206];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145036370_32) == 248, "");
struct s_145036370_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145036370_33) == 136, "");
#define s_145036370_36 class_146628a10

struct s_14256fe80_0;

void sub_145036370(struct s_145036370_0 *a1, uint32_t a2, int32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
