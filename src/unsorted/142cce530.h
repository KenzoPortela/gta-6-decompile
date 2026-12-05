#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cce530_34 s_1404ecfe0_3

struct s_142cce530_0 {
    uint8_t _pad_0x0[4848];
    uint64_t f0x12f0_64;
    uint32_t f0x12f8_32;
    uint8_t _pad_0x12fc[4];
    uint32_t f0x1300_32;
    uint8_t _pad_0x1304[3];
    uint8_t f0x1307_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cce530_0) == 4872, "");
struct s_142cce530_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cce530_32) == 24, "");
struct s_142cce530_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cce530_33) == 24, "");

struct s_142cce530_0;

uint64_t sub_142cce530(struct s_142cce530_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
