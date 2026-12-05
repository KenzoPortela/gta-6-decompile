#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422ad380_3 s_14034b360_35
#define s_14034b360_35 s_140123730_33

struct s_1422ad380_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ad380_32) == 18, "");

struct s_140123730_33;

int8_t sub_1422ad380(uint64_t a1, uint32_t a2, uint32_t a3, struct s_1422ad380_3 *a4);

#ifdef __cplusplus
}
#endif
