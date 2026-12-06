#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418fa8a0_16 s_140001440_32
#define s_1418fa8d0_32 s_14055a1d0_32

struct s_1418fa9b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fa9b0_0) == 88, "");

struct s_14004dc20_0;
struct s_140001440_32;
struct s_1418fa9b0_0;

struct s_1418fa8a0_16 *class_1465d5580__vf1(uint64_t a1, struct s_14004dc20_0 *a2);
uint64_t sub_1418fa8d0(uint32_t a1);
int32_t sub_1418fa9b0(struct s_1418fa9b0_0 *a1);

#ifdef __cplusplus
}
#endif
