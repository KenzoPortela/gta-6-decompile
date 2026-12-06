#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141672c50_32 s_140001550_32
#define s_141672c50_33 s_140003a10_33
#define s_141672c50_34 s_140003fc0_33
#define s_141672c50_35 s_140003a10_33

struct s_141672c50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141672c50_0) == 100, "");

struct s_141672c50_0;

struct s_141672c50_0 *sub_141672c20(void);
struct s_141672c50_0 *sub_141672c50(struct s_141672c50_0 *a1);

#ifdef __cplusplus
}
#endif
