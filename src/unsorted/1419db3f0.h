#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419db3f0_32 s_140001440_32
#define s_1419db420_33 s_140080e00_33
#define s_1419db420_34 s_14003aff0_32
#define s_1419db420_35 s_140001440_34
#define s_1419db420_36 s_140093430_1

struct s_1419db420_32 {
    uint8_t _pad_0x0[4320];
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419db420_32) == 4328, "");

int32_t sub_1419db3f0(uint8_t a1);
int32_t sub_1419db420(uint32_t a1);

#ifdef __cplusplus
}
#endif
