#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143558670_32 s_14046d820_33

struct s_143558670_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143558670_0) == 16, "");
struct s_143558670_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143558670_33) == 40, "");

struct s_143558670_0;

uint64_t sub_143558670(struct s_143558670_0 *a1);

#ifdef __cplusplus
}
#endif
