#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cfd3b0_0 s_14006aff0_33
#define s_142cfd3b0_32 s_140004ce0_1

struct s_142cfd3f0_0 {
    uint8_t _pad_0x0[4756];
    uint32_t f0x1294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfd3f0_0) == 4760, "");

struct s_14006aff0_33;
struct s_142cfd3f0_0;

int8_t sub_142cfd3b0(struct s_142cfd3b0_0 *a1, uint128_t a2, uint128_t a3);
int8_t sub_142cfd3f0(struct s_142cfd3f0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
