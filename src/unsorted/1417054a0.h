#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417054a0_35 s_1404dfaa0_0
#define s_1417054a0_37 s_1404dfaa0_0
#define s_1417054a0_36 s_14127c760_39
#define s_1417054a0_38 s_14127c760_39
#define s_1417054a0_32 s_140001440_34
#define s_1417054a0_33 s_1402d18b0_33
#define s_1417054a0_34 s_14006d100_32

struct s_1417054a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417054a0_0) == 60, "");

struct s_1417054a0_0;

void sub_1417054a0(struct s_1417054a0_0 *a1);

#ifdef __cplusplus
}
#endif
