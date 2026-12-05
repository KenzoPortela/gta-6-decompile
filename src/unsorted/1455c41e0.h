#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c41e0_0 s_14005c4d0_0
#define s_1455c41e0_32 s_14005c4d0_32

struct s_1455c41e0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[28];
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c41e0_1) == 68, "");

struct s_14005c4d0_0;
struct s_1455c41e0_1;

int8_t sub_1455c41e0(struct s_1455c41e0_0 *a1, struct s_1455c41e0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
