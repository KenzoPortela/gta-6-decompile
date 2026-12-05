#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142407870_1 s_142407870_0

struct s_142407870_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142407870_0) == 98, "");

struct s_142407870_0;
struct s_142407870_0;

int8_t sub_142407870(struct s_142407870_0 *a1, struct s_142407870_1 *a2);

#ifdef __cplusplus
}
#endif
