#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144518150_0 s_1400f8e20_33
#define s_144518150_34 s_140589990_39

struct s_144518150_32 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144518150_32) == 330, "");
struct s_144518150_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144518150_33) == 26, "");

struct s_1400f8e20_33;

void sub_144518150(struct s_144518150_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
