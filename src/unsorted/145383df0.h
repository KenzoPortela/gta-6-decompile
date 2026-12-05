#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145383df0_32 s_1406e2350_1
#define s_145383df0_33 s_1420f6b80_33
#define s_145383df0_0 s_1420f6b80_0
#define s_145383df0_34 s_14003d350_38
#define s_145383df0_35 s_140003ab0_36
#define s_145383df0_38 s_14008eee0_36

struct s_145383df0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145383df0_36) == 24, "");
struct s_145383df0_37 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145383df0_37) == 72, "");

struct s_1420f6b80_0;

int32_t sub_145383df0(struct s_145383df0_0 *a1);

#ifdef __cplusplus
}
#endif
