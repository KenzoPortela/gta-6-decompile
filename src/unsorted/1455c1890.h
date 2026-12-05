#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c1890_33 s_140063cc0_0

struct s_1455c1890_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[102];
    uint8_t f0x9e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c1890_32) == 159, "");

int8_t sub_1455c1890(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
