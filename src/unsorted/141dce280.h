#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dce280_3 s_14080e220_1

struct s_141dce280_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dce280_32) == 25, "");

struct s_14080e220_1;

uint64_t sub_141dce280(void *a1, uint32_t a2, uint64_t a3, struct s_141dce280_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
