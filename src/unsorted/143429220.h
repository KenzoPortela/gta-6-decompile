#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143429220_32 s_1403303f0_43

struct s_143429220_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[26608];
    uint32_t f0x6808_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143429220_0) == 26636, "");

struct s_143429220_0;

int8_t sub_143429220(struct s_143429220_0 *a1);

#ifdef __cplusplus
}
#endif
