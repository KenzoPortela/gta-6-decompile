#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439ab860_0 {
    uint8_t _pad_0x0[197992];
    union { uint32_t f0x30568_32; float f0x30568_f32; };
    uint8_t _pad_0x3056c[100];
    union { uint32_t f0x305d0_32; float f0x305d0_f32; };
    uint8_t _pad_0x305d4[20018];
    uint16_t f0x35406_16;
    uint64_t f0x35408_64;
    uint8_t _pad_0x35410[16];
    uint64_t f0x35420_64;
    uint8_t _pad_0x35428[238];
    uint16_t f0x35516_16;
    uint64_t f0x35518_64;
    uint8_t _pad_0x35520[16];
    uint64_t f0x35530_64;
    uint8_t _pad_0x35538[238];
    uint16_t f0x35626_16;
    uint64_t f0x35628_64;
    uint8_t _pad_0x35630[16];
    uint64_t f0x35640_64;
    uint8_t _pad_0x35648[840];
    uint64_t f0x35990_64;
    uint8_t _pad_0x35998[16];
    uint16_t f0x359a8_16;
    uint8_t _pad_0x359aa[6];
    uint64_t f0x359b0_64;
    uint8_t f0x359b8_8;
    uint8_t _pad_0x359b9[547];
    uint8_t f0x35bdc_8;
    uint8_t f0x35bdd_8;
    uint8_t _pad_0x35bde[54];
    uint8_t f0x35c14_8;
    uint8_t f0x35c15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ab860_0) == 220182, "");

struct s_1439ab860_0;

void sub_1439ab860(struct s_1439ab860_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
