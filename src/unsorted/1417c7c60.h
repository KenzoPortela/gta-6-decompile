#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417c7c70_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c7c70_0) == 24, "");

struct s_1417c7c70_0;

extern const uint8_t g_1463a85d0[];

void sub_1417c7c60(uint64_t a1, struct s_1417c7c70_0 *a2);
struct s_1417c7c70_0 *sub_1417c7c70(struct s_1417c7c70_0 *a1);

#ifdef __cplusplus
}
#endif
