#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd5900_32 s_140b5adc0_32

struct s_145cd5900_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd5900_0) == 24, "");

struct s_145cd5900_0;

uint64_t sub_145cd5900(struct s_145cd5900_0 *a1);

#ifdef __cplusplus
}
#endif
