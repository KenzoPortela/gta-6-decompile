#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141332950_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[10];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141332950_1) == 96, "");

struct class_1462b07f0;
struct s_141332950_1;

void sub_141332950(struct class_1462b07f0 *a1, struct s_141332950_1 *a2);

#ifdef __cplusplus
}
#endif
