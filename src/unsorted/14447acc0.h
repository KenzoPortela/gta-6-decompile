#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14447acc0_33 s_1406b19e0_16
#define s_14447acc0_0 s_140001440_32
#define s_14447acc0_34 s_140001440_34

struct s_14447acc0_32 {
    uint8_t _pad_0x0[2872];
    uint8_t f0xb38_8;
    uint8_t _pad_0xb39[23];
    uint32_t f0xb50_32;
    uint32_t f0xb54_32;
    uint64_t f0xb58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447acc0_32) == 2912, "");

struct s_140001440_32;

extern uint32_t g_14a9451f4;

int32_t sub_14447acc0(struct s_14447acc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
