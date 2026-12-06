#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d3b670_0 s_140a980c0_2

struct s_143d3b670_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[860];
    uint16_t f0x3c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3b670_32) == 970, "");

struct s_140a980c0_2;

int32_t sub_143d3b650(struct s_143d3b670_0 *a1);
int32_t sub_143d3b670(struct s_143d3b670_0 *a1);

#ifdef __cplusplus
}
#endif
