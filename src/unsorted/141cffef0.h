#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cffef0_32 s_140323ec0_32

struct s_141cffef0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cffef0_0) == 42, "");
struct s_141cffef0_33 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cffef0_33) == 330, "");
struct s_141cffef0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cffef0_34) == 42, "");

struct s_141cffef0_0;

void sub_141cffef0(struct s_141cffef0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
