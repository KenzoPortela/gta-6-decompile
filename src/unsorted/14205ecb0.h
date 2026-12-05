#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205ecb0_0 s_1400016d0_33
#define s_14205ecb0_1 s_1400016d0_33
#define s_14205ecb0_33 s_140006c10_32
#define s_14205ecb0_35 s_140081150_36

struct s_14205ecb0_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205ecb0_32) == 232, "");
struct s_14205ecb0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[235];
    uint8_t f0xf3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205ecb0_34) == 244, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_14205ecb0(struct s_14205ecb0_0 *a1, struct s_14205ecb0_1 *a2);

#ifdef __cplusplus
}
#endif
