#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14557b900_1 s_140703c50_36

struct s_14557b900_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14557b900_0) == 56, "");

struct s_14557b900_0;
struct s_140703c50_36;

int8_t sub_14557b900(struct s_14557b900_0 *a1, struct s_14557b900_1 *a2);

#ifdef __cplusplus
}
#endif
