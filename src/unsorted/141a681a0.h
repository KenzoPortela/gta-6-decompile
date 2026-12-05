#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a681a0_0 s_1403c5e10_32
#define s_141a681a0_32 s_14024ba00_35
#define s_141a681a0_33 s_140068c00_35

struct s_141a68270_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[88];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a68270_0) == 116, "");

struct s_1403c5e10_32;
struct s_141a68270_0;

int32_t sub_141a681a0(struct s_141a681a0_0 *a1, uint8_t a2);
int8_t sub_141a68270(struct s_141a68270_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
