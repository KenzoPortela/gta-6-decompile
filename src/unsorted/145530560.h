#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145530560_33 s_1400262f0_0
#define s_145530560_34 s_1400262f0_0
#define s_145530560_35 s_14224a190_32
#define s_145530560_36 s_1400699b0_34
#define s_145530560_39 s_140057970_32
#define s_145530560_40 s_140057970_32

struct s_145530560_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145530560_32) == 24, "");
struct s_145530560_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145530560_37) == 28, "");
struct s_145530560_38 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145530560_38) == 24, "");

void sub_145530560(void *a1);

#ifdef __cplusplus
}
#endif
