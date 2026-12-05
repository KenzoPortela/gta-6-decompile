#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab4890_32 s_140049890_33
#define s_144ab4890_33 s_1404be590_34
#define s_144ab4890_34 s_140115030_32
#define s_144ab4890_35 s_14014bac0_33
#define s_144ab4890_37 s_14003aff0_32

struct s_144ab4890_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab4890_36) == 48, "");

int8_t sub_144ab4890(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
