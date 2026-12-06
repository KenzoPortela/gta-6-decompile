#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425c9e90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[35];
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[43];
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[43];
    uint32_t f0xac_32;
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[43];
    uint32_t f0xdc_32;
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[15];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c9e90_0) == 244, "");

struct s_1425c9e90_0;

struct s_1425c9e90_0 *sub_1425c9e50(void);
void sub_1425c9e80(uint64_t a1, struct s_1425c9e90_0 *a2);
struct s_1425c9e90_0 *sub_1425c9e90(struct s_1425c9e90_0 *a1);

#ifdef __cplusplus
}
#endif
