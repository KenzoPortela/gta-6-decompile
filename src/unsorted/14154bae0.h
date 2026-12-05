#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154bae0_0 s_140073c90_0
#define s_14154bb10_32 s_140003fc0_36

struct s_14154bb10_0 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154bb10_0) == 416, "");

struct s_140073c90_0;
struct s_14154bb10_0;

uint64_t sub_14154bae0(struct s_14154bae0_0 *a1);
uint128_t sub_14154bb10(struct s_14154bb10_0 *a1);

#ifdef __cplusplus
}
#endif
