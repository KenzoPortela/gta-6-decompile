#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449373c0_32 s_1418440b0_0
#define s_1449373c0_33 s_1418440b0_32
#define s_1449373c0_34 s_1418440b0_33

struct s_1449373c0_0 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[29];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449373c0_0) == 48, "");

struct s_1449373c0_0;

int8_t sub_1449373c0(struct s_1449373c0_0 *a1);

#ifdef __cplusplus
}
#endif
