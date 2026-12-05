#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145512340_32 s_1412cec70_32
#define s_145512340_33 s_1412cec70_33
#define s_145512340_34 s_140482500_33
#define s_145512340_35 s_140e64e60_43
#define s_145512340_36 s_1412cec70_33
#define s_145512340_37 s_1412cec70_33
#define s_145512340_38 s_14258be00_36

struct s_145512340_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5056];
    uint32_t f0x13d0_32;
    uint8_t _pad_0x13d4[12];
    uint64_t f0x13e0_64;
    uint8_t _pad_0x13e8[552];
    uint32_t f0x1610_32;
    uint8_t _pad_0x1614[12];
    uint64_t f0x1620_64;
    uint8_t _pad_0x1628[552];
    uint32_t f0x1850_32;
    uint8_t _pad_0x1854[12];
    uint64_t f0x1860_64;
    uint8_t _pad_0x1868[3336];
    uint32_t f0x2570_32;
    uint8_t _pad_0x2574[12];
    uint64_t f0x2580_64;
    uint8_t _pad_0x2588[4360];
    uint32_t f0x3690_32;
    uint8_t _pad_0x3694[12];
    uint64_t f0x36a0_64;
    uint8_t _pad_0x36a8[408];
    uint32_t f0x3840_32;
    uint8_t _pad_0x3844[12];
    uint64_t f0x3850_64;
    uint8_t _pad_0x3858[1576];
    uint32_t f0x3e80_32;
    uint8_t _pad_0x3e84[12];
    uint64_t f0x3e90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145512340_0) == 16024, "");

struct s_145512340_0;

void sub_145512340(struct s_145512340_0 *a1);

#ifdef __cplusplus
}
#endif
