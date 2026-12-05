#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412c5670_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5670_32) == 32, "");

struct class_1462fd480;

extern uint64_t g_14693a270;
extern uint8_t g_1478f5eb8;
extern uint8_t g_1478f5ebc;
extern uint8_t g_1478f5ec0[];
extern uint32_t g_1478f5ec4;
extern uint64_t g_1478f5ec8;
extern uint64_t g_1478f5ed0;

int8_t sub_1412c5670(void *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
