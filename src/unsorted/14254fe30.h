#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14254fe30_33 s_1400856c0_33
#define s_14254fe60_0 s_1400856c0_33

struct s_14254fe30_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254fe30_0) == 48, "");
struct s_14254fe30_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254fe30_1) == 16, "");
struct s_14254fe30_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254fe30_32) == 128, "");

struct s_14254fe30_0;
struct s_14254fe30_1;
struct s_1400856c0_33;

uint64_t sub_14254fe30(struct s_14254fe30_0 *a1, struct s_14254fe30_1 *a2, uint32_t a3);
uint64_t sub_14254fe60(struct s_14254fe60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
