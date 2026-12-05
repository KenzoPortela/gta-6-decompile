#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c5a720_32 s_140001440_32
#define s_144c5a720_33 s_140081150_36
#define s_144c5a720_35 s_14148cb80_34
#define s_144c5a720_36 s_14148cb80_34

struct s_144c5a720_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5a720_0) == 16, "");
struct s_144c5a720_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[82];
    uint8_t f0xa2_8;
    uint8_t _pad_0xa3[189];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5a720_34) == 356, "");

struct s_144c5a720_0;

void sub_144c5a720(struct s_144c5a720_0 *a1);

#ifdef __cplusplus
}
#endif
