#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f1610_1 s_14140b970_1
#define s_1420f1610_32 s_14193c5d0_37

struct s_1420f1610_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f1610_0) == 35, "");

struct s_1420f1610_0;
struct s_14140b970_1;

int8_t sub_1420f1610(struct s_1420f1610_0 *a1, struct s_1420f1610_1 *a2);

#ifdef __cplusplus
}
#endif
