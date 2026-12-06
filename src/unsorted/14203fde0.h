#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203fde0_32 s_140002320_36

struct s_14203fde0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203fde0_1) == 50, "");
#define s_14203fde0_0 class_1464a6520

struct class_1464a6520;
struct s_14203fde0_1;

int32_t sub_14203fde0(struct class_1464a6520 *a1, struct s_14203fde0_1 *a2);

#ifdef __cplusplus
}
#endif
