#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454ba260_0 {
    uint8_t _pad_0x0[6672];
    uint64_t f0x1a10_64;
    uint32_t f0x1a18_32;
    uint8_t _pad_0x1a1c[4];
    uint32_t f0x1a20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454ba260_0) == 6692, "");
struct s_1454ba260_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454ba260_32) == 64, "");
struct s_1454ba260_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454ba260_34) == 64, "");
#define s_1454ba260_33 class_14648d780

struct s_1454ba260_0;

void sub_1454ba260(struct s_1454ba260_0 *a1);
int32_t sub_1454ba460(void *a1);

#ifdef __cplusplus
}
#endif
