#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441a07f0_33 s_140f31930_1
#define s_1441a0650_33 s_1400027a0_34
#define s_1441a0760_32 s_140051d40_34
#define s_1441a0760_33 s_140093430_1

struct s_1441a0650_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a0650_32) == 49, "");
struct s_1441a07f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a07f0_32) == 136, "");
#define s_1441a07f0_0 class_1465b1580

struct class_1465b1580;

int32_t sub_1441a07f0(struct class_1465b1580 *a1);

#ifdef __cplusplus
}
#endif
