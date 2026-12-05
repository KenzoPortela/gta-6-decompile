#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430a5720_0 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[1176];
    union { uint32_t f0x720_32; float f0x720_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a5720_0) == 1828, "");

struct s_1430a5720_0;

int8_t sub_1430a5720(struct s_1430a5720_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
