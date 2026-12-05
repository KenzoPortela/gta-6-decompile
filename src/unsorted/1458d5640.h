#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458d5650_0 s_1430b9530_0
#define s_1458d5650_32 s_1430b9530_32

struct s_1458d5650_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1];
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d5650_1) == 60, "");

struct s_1430b9530_0;
struct s_1458d5650_1;

void sub_1458d5640(void *a1, struct s_1458d5650_1 *a2);
void sub_1458d5650(struct s_1458d5650_0 *a1, struct s_1458d5650_1 *a2);

#ifdef __cplusplus
}
#endif
