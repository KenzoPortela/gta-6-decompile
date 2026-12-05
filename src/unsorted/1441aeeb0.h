#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441aeeb0_1 s_14111ba00_44

struct s_1441aeeb0_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441aeeb0_0) == 48, "");

struct s_1441aeeb0_0;
struct s_14111ba00_44;

int8_t sub_1441aeeb0(struct s_1441aeeb0_0 *a1, struct s_1441aeeb0_1 *a2);

#ifdef __cplusplus
}
#endif
