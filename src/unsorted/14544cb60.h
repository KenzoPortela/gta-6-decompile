#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14544cb60_32 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544cb60_32) == 32, "");
struct s_14544cb60_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[192];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544cb60_33) == 233, "");
struct s_14544cb60_34 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[112];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544cb60_34) == 161, "");

extern uint8_t g_14940bff1[];

void sub_14544cb60(void);

#ifdef __cplusplus
}
#endif
