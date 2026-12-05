#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14517db20_32 s_1402cd330_0
#define s_14517db20_33 s_143b2dd90_0

struct s_14517db20_34 {
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[20];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[144];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517db20_34) == 385, "");
struct s_14517dcf0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[80];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[249];
    uint8_t f0x161_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517dcf0_0) == 354, "");

struct s_14517dcf0_0;

void sub_14517db20(void);
int32_t sub_14517dcf0(struct s_14517dcf0_0 *a1);
int8_t sub_14517dd70(uint8_t a1);

#ifdef __cplusplus
}
#endif
