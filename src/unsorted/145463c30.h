#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145463c30_32 s_140a9ffa0_0
#define s_145463c30_33 s_140a9ffa0_0
#define s_145463c30_34 s_140001440_34
#define s_145463c30_35 s_140118cb0_49
#define s_145463c30_36 s_14038f2e0_39
#define s_145463c30_37 s_140001440_34
#define s_145463c30_38 s_140118cb0_49
#define s_145463c30_39 s_14038f2e0_39

struct s_145463c30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1624];
    uint8_t f0x668_8;
    uint8_t _pad_0x669[5];
    uint8_t f0x66e_8;
    uint8_t _pad_0x66f[301];
    uint32_t f0x79c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145463c30_0) == 1952, "");

struct s_145463c30_0;

void sub_145463c30(struct s_145463c30_0 *a1);

#ifdef __cplusplus
}
#endif
