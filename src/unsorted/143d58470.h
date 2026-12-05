#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d58470_32 s_1400262f0_0
#define s_143d58470_33 s_1400262f0_0
#define s_143d58470_34 s_1400262f0_0
#define s_143d58470_35 s_1400262f0_0
#define s_143d58470_36 s_1400262f0_0
#define s_143d58470_37 s_1400262f0_0
#define s_143d58470_38 s_1400262f0_0
#define s_143d58470_39 s_1400262f0_0

struct s_143d58470_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[104];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[104];
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[104];
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[104];
    uint32_t f0x244_32;
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[104];
    uint32_t f0x2b4_32;
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[104];
    uint32_t f0x324_32;
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[104];
    uint32_t f0x394_32;
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d58470_0) == 924, "");

struct s_143d58470_0;

void sub_143d58470(struct s_143d58470_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
