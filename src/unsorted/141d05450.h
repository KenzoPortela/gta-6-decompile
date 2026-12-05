#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145072400_1 s_1404e9720_34

struct s_141d05450_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d05450_0) == 95, "");

struct s_141d05450_0;
struct s_1404e9720_34;

extern const uint8_t g_1462fa5d8[];
extern const uint8_t g_1462fa5ec[];

struct s_141d05450_0 *sub_141d05450(struct s_141d05450_0 *a1, struct s_145072400_1 *a2, uint32_t a3, float a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
