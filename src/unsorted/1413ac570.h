#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413ac570_0 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[88];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[8];
    uint64_t f0x114_64;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac570_0) == 288, "");

struct class_1461d8910;
struct s_1413ac570_0;

int32_t sub_1413ac570(struct s_1413ac570_0 *a1);

#ifdef __cplusplus
}
#endif
