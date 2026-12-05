#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142837580_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[20];
    uint8_t f0x21_8;
    uint8_t _pad_0x22[1];
    uint8_t f0x23_8;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142837580_0) == 37, "");
struct s_142837580_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142837580_1) == 40, "");

struct s_142837580_0;
struct s_142837580_1;

int8_t sub_142837580(struct s_142837580_0 *a1, struct s_142837580_1 *a2);

#ifdef __cplusplus
}
#endif
