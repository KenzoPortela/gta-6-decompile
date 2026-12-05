#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cf9020_0 {
    uint8_t _pad_0x0[97];
    uint8_t f0x61_8;
    uint8_t _pad_0x62[22];
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf9020_0) == 122, "");

struct class_146397b60;

int32_t sub_141cf9020(struct class_146397b60 *a1, void *a2);

#ifdef __cplusplus
}
#endif
