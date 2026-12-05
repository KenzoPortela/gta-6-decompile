#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ed450_33 s_140115030_32
#define s_1432ed450_35 s_140057c80_38

struct s_1432ed450_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ed450_32) == 48, "");
struct s_1432ed450_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ed450_34) == 24, "");

int32_t sub_1432ed450(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
