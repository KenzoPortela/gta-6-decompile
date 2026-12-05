#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452a8eb0_32 s_1410f5470_33
#define s_1452a8eb0_33 s_14004d0b0_0

struct s_1452a8ff0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a8ff0_32) == 72, "");
struct s_1452a8ff0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a8ff0_33) == 26, "");
#define s_1452a8df0_0 class_1465fb480

#define s_1452a8df0_0 class_1465fb480
struct class_1465fb480;

int32_t sub_1452a8df0(struct s_1452a8df0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4);
int8_t sub_1452a8eb0(void *a1, uint32_t a2, uint32_t a3, uint128_t a4);
void sub_1452a8ff0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
