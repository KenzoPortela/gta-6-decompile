#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab2ec0_33 s_140115030_32
#define s_144ab2ec0_35 s_14003aff0_32
#define s_144ab2ec0_36 s_14003aff0_32

struct s_144ab2ec0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab2ec0_32) == 48, "");
struct s_144ab2ec0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab2ec0_34) == 48, "");

int32_t sub_144ab2ec0(uint32_t a1);

#ifdef __cplusplus
}
#endif
