#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d45560_16 s_14003d350_38
#define s_143d45560_33 s_141f65f30_34

struct s_143d45560_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[816];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d45560_0) == 848, "");
struct s_143d45560_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d45560_32) == 1096, "");

struct s_143d45560_0;

void sub_143d45560(struct s_143d45560_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
