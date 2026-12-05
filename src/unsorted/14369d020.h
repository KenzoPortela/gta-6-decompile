#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14369d020_32 s_1400016d0_33
#define s_14369d020_34 s_140bc37f0_33
#define s_14369d020_36 s_140001550_33

struct s_14369d020_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369d020_33) == 24, "");
struct s_14369d020_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369d020_35) == 200, "");

int32_t class_1464ead50__vf50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
