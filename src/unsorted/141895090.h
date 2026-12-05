#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418950b0_0 s_1405054d0_0
#define s_141895090_1 s_1401aded0_32
#define s_1418950b0_33 s_140494140_0
#define s_140b62870_0 s_1401013c0_1

struct s_1418950b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418950b0_32) == 64, "");
struct s_1418950b0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418950b0_34) == 64, "");

struct s_1401013c0_1;
struct s_1401aded0_32;
struct s_1405054d0_0;

uint64_t sub_141895090(struct s_1418950b0_0 *a1, struct s_141895090_1 *a2);
uint64_t sub_1418950b0(struct s_1418950b0_0 *a1, uint32_t a2, struct s_140b62870_0 *a3);

#ifdef __cplusplus
}
#endif
