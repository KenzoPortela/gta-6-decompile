#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446cfd40_33 s_1405aa050_34
#define s_1446cfd40_35 s_14003d350_38

struct s_1446cfd40_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446cfd40_32) == 2208, "");
struct s_1446cfd40_34 {
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[20];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[132];
    uint64_t f0x180_64;
    union { uint32_t f0x188_32; float f0x188_f32; };
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446cfd40_34) == 400, "");

void sub_1446cfd40(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
