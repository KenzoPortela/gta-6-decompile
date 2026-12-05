#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1441e5580_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[7500];
    uint32_t f0x1dc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441e5580_0) == 7624, "");

struct s_1441e5580_0;

int32_t sub_1441e5580(struct s_1441e5580_0 *a1);

#ifdef __cplusplus
}
#endif
