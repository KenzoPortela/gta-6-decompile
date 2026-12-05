#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14161c070_0 s_14049e000_0

struct s_14161bf80_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[95];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[8];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161bf80_0) == 152, "");

struct s_14161bf80_0;
struct s_14049e000_0;

int8_t sub_14161bf80(struct s_14161bf80_0 *a1, uint64_t a2, uint64_t a3);
void sub_14161bff0(uint32_t a1);
void sub_14161c070(struct s_14161c070_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
