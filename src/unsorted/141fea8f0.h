#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fea8f0_0 s_141d7af70_35
#define s_141fea8f0_32 s_140001550_32
#define s_141fea8f0_34 s_1401ee7c0_32
#define s_141fea8f0_35 s_140007210_32
#define s_141fea8f0_36 s_140001440_32
#define s_141fea8f0_38 s_140003a10_33

struct s_141fea8f0_33 {
    uint8_t _pad_0x0[8528];
    uint32_t f0x2150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fea8f0_33) == 8532, "");
struct s_141fea8f0_37 {
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fea8f0_37) == 676, "");

struct s_141d7af70_35;

uint64_t sub_141fea8f0(struct s_141fea8f0_0 *a1);

#ifdef __cplusplus
}
#endif
