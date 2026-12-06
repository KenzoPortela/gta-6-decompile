#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14224a860_0 s_140308c10_34

struct s_14224a820_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224a820_1) == 64, "");

struct s_14224a820_1;
struct s_140308c10_34;

struct s_14224a860_0 *sub_14224a7e0(void);
void sub_14224a810(uint64_t a1, struct s_14224a860_0 *a2);
void sub_14224a820(uint64_t a1, struct s_14224a820_1 *a2);
struct s_14224a860_0 *sub_14224a860(struct s_14224a860_0 *a1);

#ifdef __cplusplus
}
#endif
