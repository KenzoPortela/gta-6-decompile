#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14226e3b0_0 s_14003aff0_32
#define s_14226e3b0_32 s_14001a900_38
#define s_140c9dc90_0 s_140101200_32

struct s_14226e3b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14226e3b0_33) == 52, "");

struct s_140101200_32;
struct s_14003aff0_32;

void sub_14226e3b0(struct s_14226e3b0_0 *a1, struct s_140c9dc90_0 *a2);

#ifdef __cplusplus
}
#endif
