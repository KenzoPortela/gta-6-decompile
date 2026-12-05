#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142115730_32 s_140001440_32
#define s_142115730_33 s_140061300_0

struct s_142115730_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142115730_0) == 32, "");

struct s_142115730_0;

int8_t sub_142115730(struct s_142115730_0 *a1);

#ifdef __cplusplus
}
#endif
