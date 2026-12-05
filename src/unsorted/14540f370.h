#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14540f370_1 s_14002cb00_35

struct s_14540f370_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[37];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540f370_0) == 65, "");

struct s_14540f370_0;
struct s_14002cb00_35;

int8_t sub_14540f370(struct s_14540f370_0 *a1, struct s_14540f370_1 *a2);

#ifdef __cplusplus
}
#endif
