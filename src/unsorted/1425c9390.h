#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425c93a0_0 {
    uint8_t _pad_0x0[2416];
    uint64_t f0x970_64;
    uint8_t _pad_0x978[2];
    uint16_t f0x97a_16;
    uint8_t _pad_0x97c[2044];
    uint64_t f0x1178_64;
    uint8_t _pad_0x1180[16];
    uint64_t f0x1190_64;
    uint8_t _pad_0x1198[16];
    uint64_t f0x11a8_64;
    uint8_t _pad_0x11b0[16];
    uint64_t f0x11c0_64;
    uint8_t _pad_0x11c8[16];
    uint64_t f0x11d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c93a0_0) == 4576, "");

struct s_1425c93a0_0;

void sub_1425c9390(uint64_t a1, struct s_1425c93a0_0 *a2);
void sub_1425c93a0(struct s_1425c93a0_0 *a1);

#ifdef __cplusplus
}
#endif
